module sinegen2 (
  input logic clk,
  input logic rst,
  input logic en,
  input logic [7:0] incr,
  input logic [7:0] phase_offset, 
  output logic [7:0] data1,
  output logic [7:0] data2
);
logic [7:0] addr1; // address into the ROM
logic [7:0] addr2;

// Phase accumulator
counter #(.WIDTH(8)) u_counter (
  .clk (clk),
  .rst (rst),
  .en (en),
  .incr (incr),
  .count (addr1)
);

assign addr2 = addr1 + phase_offset;

// Synchronous ROM with 256x8 contents from sinerom.mem
rom2 #(.ADDRESS_WIDTH(8), .DATA_WIDTH(8)) u_rom2 (
  .clk (clk),
  .addr1 (addr1),
  .addr2 (addr2),
  .dout1 (data1),
  .dout2 (data2)
);
endmodule
