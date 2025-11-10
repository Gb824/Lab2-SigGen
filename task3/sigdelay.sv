module sigdelay #(
parameter ADDRESS_WIDTH = 9,
DATA_WIDTH = 8
)(
input logic clk,
input logic rst,
input logic wr,
input logic rd,
input logic [ADDRESS_WIDTH-1:0] offset,
input logic [DATA_WIDTH-1:0] mic_signal,
output logic [DATA_WIDTH-1:0] delayed_signal
);

logic [ADDRESS_WIDTH-1:0] wr_addr;
logic [ADDRESS_WIDTH-1:0] rd_addr;

// Write address counter (increments automatically)
counter #(.WIDTH(ADDRESS_WIDTH)) addrCounter (
.clk (clk),
.rst (rst),
.count (wr_addr)
);

// Read address = write address - offset (for delay)
assign rd_addr = wr_addr - offset;

// Dual-port RAM to store and read delayed signal
ram2ports #(.ADDRESS_WIDTH(ADDRESS_WIDTH), .DATA_WIDTH(DATA_WIDTH)) delayRAM (
.clk (clk),
.wr_en (wr),
.rd_en (rd),
.wr_addr (wr_addr),
.rd_addr (rd_addr),
.din (mic_signal),
.dout (delayed_signal)
);

endmodule
