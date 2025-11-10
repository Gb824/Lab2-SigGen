module sinegen (
  input logic clk,
  input logic rst,
  input logic en,
  input logic [7:0] incr,
  output logic [7:0] dout
);
logic [7:0] addr; // address into the ROM

// Phase accumulator
counter #(.WIDTH(8)) u_counter (
  .clk (clk),
  .rst (rst),
  .en (en),
  .incr (incr),
  .count (addr)
);

// Synchronous ROM with 256x8 contents from sinerom.mem
rom #(.ADDRESS_WIDTH(8), .DATA_WIDTH(8)) u_rom (
  .clk (clk),
  .addr (addr),
  .dout (dout)
);
endmodule
