`timescale 1ns / 1ps

//////////////////////////////////////////////////////////////////
// Verilog ROM file auto-generated from linked.out
//
// Using as09, see https://github.com/mseminatore/as09
//////////////////////////////////////////////////////////////////
module rom
(
	input logic clk,
	input logic [15 : 0] addr,
	output logic [7 : 0] data
);

	// internal address register
	logic [15 : 0] addr_reg;

	//--------------------
	// Sequential logic
	//--------------------
	always_ff @(posedge clk)
		addr_reg <= addr;

	//--------------------
	// Combinational logic
	//--------------------
	always_comb
		case (addr_reg)
			16'd0: data = 8'h8E;	// decimal: 142
			16'd1: data = 8'h10;	// decimal: 16
			16'd2: data = 8'h44;	// decimal: 68
			16'd3: data = 8'h10;	// decimal: 16
			16'd4: data = 8'h8E;	// decimal: 142
			16'd5: data = 8'h10;	// decimal: 16
			16'd6: data = 8'h45;	// decimal: 69
			16'd7: data = 8'hBD;	// decimal: 189
			16'd8: data = 8'h10;	// decimal: 16
			16'd9: data = 8'h5A;	// decimal: 90
			16'd10: data = 8'h17;	// decimal: 23
			16'd11: data = 8'h0;	// decimal: 0
			16'd12: data = 8'h4D;	// decimal: 77
			16'd13: data = 8'h10;	// decimal: 16
			16'd14: data = 8'h27;	// decimal: 39
			16'd15: data = 8'h0;	// decimal: 0
			16'd16: data = 8'h49;	// decimal: 73
			16'd17: data = 8'h86;	// decimal: 134
			16'd18: data = 8'h20;	// decimal: 32
			16'd19: data = 8'h81;	// decimal: 129
			16'd20: data = 8'h1F;	// decimal: 31
			16'd21: data = 8'hF6;	// decimal: 246
			16'd22: data = 8'h10;	// decimal: 16
			16'd23: data = 8'h57;	// decimal: 87
			16'd24: data = 8'h10;	// decimal: 16
			16'd25: data = 8'hBF;	// decimal: 191
			16'd26: data = 8'h10;	// decimal: 16
			16'd27: data = 8'h58;	// decimal: 88
			16'd28: data = 8'hAD;	// decimal: 173
			16'd29: data = 8'h9F;	// decimal: 159
			16'd30: data = 8'hA0;	// decimal: 160
			16'd31: data = 8'h2;	// decimal: 2
			16'd32: data = 8'hAD;	// decimal: 173
			16'd33: data = 8'h9F;	// decimal: 159
			16'd34: data = 8'h10;	// decimal: 16
			16'd35: data = 8'h46;	// decimal: 70
			16'd36: data = 8'hEE;	// decimal: 238
			16'd37: data = 8'h9F;	// decimal: 159
			16'd38: data = 8'h10;	// decimal: 16
			16'd39: data = 8'h48;	// decimal: 72
			16'd40: data = 8'hA6;	// decimal: 166
			16'd41: data = 8'h89;	// decimal: 137
			16'd42: data = 8'h10;	// decimal: 16
			16'd43: data = 8'h44;	// decimal: 68
			16'd44: data = 8'h10;	// decimal: 16
			16'd45: data = 8'hAE;	// decimal: 174
			16'd46: data = 8'h99;	// decimal: 153
			16'd47: data = 8'h10;	// decimal: 16
			16'd48: data = 8'h57;	// decimal: 87
			16'd49: data = 8'h30;	// decimal: 48
			16'd50: data = 8'h8D;	// decimal: 141
			16'd51: data = 8'h0;	// decimal: 0
			16'd52: data = 8'hF;	// decimal: 15
			16'd53: data = 8'h10;	// decimal: 16
			16'd54: data = 8'hAE;	// decimal: 174
			16'd55: data = 8'h8D;	// decimal: 141
			16'd56: data = 8'h0;	// decimal: 0
			16'd57: data = 8'h21;	// decimal: 33
			16'd58: data = 8'h8E;	// decimal: 142
			16'd59: data = 8'h10;	// decimal: 16
			16'd60: data = 8'h0;	// decimal: 0
			16'd61: data = 8'h8E;	// decimal: 142
			16'd62: data = 8'h10;	// decimal: 16
			16'd63: data = 8'h3D;	// decimal: 61
			16'd64: data = 8'h26;	// decimal: 38
			16'd65: data = 8'hBE;	// decimal: 190
			16'd66: data = 8'h20;	// decimal: 32
			16'd67: data = 8'hF;	// decimal: 15
			16'd68: data = 8'h48;	// decimal: 72
			16'd69: data = 8'h49;	// decimal: 73
			16'd70: data = 8'h10;	// decimal: 16
			16'd71: data = 8'h5A;	// decimal: 90
			16'd72: data = 8'h10;	// decimal: 16
			16'd73: data = 8'h0;	// decimal: 0
			16'd74: data = 8'h10;	// decimal: 16
			16'd75: data = 8'h45;	// decimal: 69
			16'd76: data = 8'h12;	// decimal: 18
			16'd77: data = 8'h34;	// decimal: 52
			16'd78: data = 8'h10;	// decimal: 16
			16'd79: data = 8'h56;	// decimal: 86
			16'd80: data = 8'h20;	// decimal: 32
			16'd81: data = 8'h1;	// decimal: 1
			16'd82: data = 8'h21;	// decimal: 33
			16'd83: data = 8'hCC;	// decimal: 204
			16'd84: data = 8'h0;	// decimal: 0
			16'd85: data = 8'h2;	// decimal: 2
			16'd86: data = 8'h39;	// decimal: 57
			16'd87: data = 8'h0;	// decimal: 0
			16'd88: data = 8'h0;	// decimal: 0
			16'd89: data = 8'h0;	// decimal: 0
			16'd90: data = 8'h8E;	// decimal: 142
			16'd91: data = 8'h10;	// decimal: 16
			16'd92: data = 8'h44;	// decimal: 68
			16'd93: data = 8'hB6;	// decimal: 182
			16'd94: data = 8'h10;	// decimal: 16
			16'd95: data = 8'h57;	// decimal: 87
			16'd96: data = 8'h27;	// decimal: 39
			16'd97: data = 8'h9;	// decimal: 9
			16'd98: data = 8'hBD;	// decimal: 189
			16'd99: data = 8'h10;	// decimal: 16
			16'd100: data = 8'h68;	// decimal: 104
			16'd101: data = 8'h16;	// decimal: 22
			16'd102: data = 8'hFF;	// decimal: 255
			16'd103: data = 8'h98;	// decimal: 152
			16'd104: data = 8'h8E;	// decimal: 142
			16'd105: data = 8'h10;	// decimal: 16
			16'd106: data = 8'h69;	// decimal: 105
			16'd107: data = 8'h39;	// decimal: 57
			default: data = 8'd0;
		endcase
endmodule
