#include "Vsinegen.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

#include "vbuddy.cpp"
#define MAX_SIM_CYC 1000000
#define ADDRESS_WIDTH 8
#define ROM_SZ 256

int main(int argc, char **argv, char **env){
  int simcyc; //simulation clock count
  int tick; //each clk cycle has two ticks for 

  Verilated::commandArgs(argc, argv);
  //initializing top verilog instance
  Vsinegen* top = new Vsinegen; //instanciate the counter module as Vcounter
  //intialise the trace dump
  Verilated::traceEverOn(true); //turn on signal tracing and tell the verilateor to dump the waveform data to counter.vcd
  VerilatedVcdC* tfp = new VerilatedVcdC;

  top -> trace (tfp, 99);
  tfp -> open ("sinegen.vcd");

  // initialize Vbuddy
  if (vbdOpen() != 1) return(-1);
  vbdHeader("L2T1:SigGen");
  vbdSetMode(1); // Flag mode set to one-shot

  //initialize simulation inputs

  top ->clk = 1;
  top ->rst = 0;
  top -> en = 1;
  top ->incr = 1;

  int last_knob = -1;          // track last knob value
  const double CLK_FREQ = 50e6;  // 50 MHz for example

  for (simcyc = 0; simcyc<MAX_SIM_CYC; simcyc++){
    // dump the variables into the VCD file and toggle the clock
    for (tick=0; tick<2; tick++){
      tfp->dump (2*simcyc+tick);
      top->clk = !top->clk;
      top->eval ();
    }

    //top->incr = vbdValue();
    int knob = vbdValue();
    if (knob <= 0) knob = 1;   // clamp
    top->incr = knob;
    // plot ROM output and print cycle count
    vbdPlot(int (top->dout), 0, 255);
    vbdCycle(simcyc);

    int key = vbdGetkey();
    if (Verilated::gotFinish()) break;
    if (key == 'q')            break;
  }
  vbdClose();
  tfp->close();
  exit(0);
}