module rom2 #(
  parameter ADDRESS_WIDTH = 8,
            DATA_WIDTH = 8
)(
  input logic      clk,
  input logic [ADDRESS_WIDTH-1:0] addr1, 
  input logic [ADDRESS_WIDTH-1:0] addr2,
  output logic [DATA_WIDTH-1:0] dout1,
  output logic [DATA_WIDTH-1:0]  dout2
);

logic [DATA_WIDTH-1:0] mem [0:(1<<ADDRESS_WIDTH)-1];

initial begin
  $display("Loading rom.");
  $readmemh("sinerom.mem", mem);
end;

always_ff @(posedge clk) begin
  //output is synchronous
  dout1 <= mem[addr1];
  dout2 <= mem[addr2];
end
// the asynchronous version would be: assign dout = rom_array[addr];
endmodule
