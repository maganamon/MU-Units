`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Design: MCU Un-Signed Booth's
// Engineer: Rodolfo Magana
//////////////////////////////////////////////////////////////////////////////////

module MU_Booth(
    input  logic [31:0] data_a,
    input logic [31:0] data_b,
    input logic start,
    output logic [31:0] out_data
    //output logic finished
);
    logic [64:0] Result;
    logic [31:0] Q;
    logic [4:0] count;
    //logic finished_inter = 1'b0;

    always_comb begin
            Q = data_b;
            Result = {32'd0, data_a, 1'b0}; // Append 0. (Makes it 65 bit)
            // The adder will still be an n-bit adder though. (32 bit)
            if (start) begin
                // Booth different because an Add or Sub means a +1 shift
                //So we keep track of shift rather than a count
            for(count = 0; count < 5'd31; count = count + 1) begin
                //
                if ({Result[1], Result[0]} == 2'b01) begin
                    Result[64:33] = Result[64:33] + Q;
                end
                else if ({Result[1], Result[0]} == 2'b10) begin
                    Result[64:33] = Result[64:33] - Q;
                end
                Result = Result >>> 1;
            end
            Result = Result >>> 1;
        end
    end
    
  //  assign finished = finished_inter;
    assign out_data = Result[32:1];

endmodule
