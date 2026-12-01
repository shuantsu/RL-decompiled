/* class_14204a330::class_14204a330 @ 0x1415f63f0
 * name: class_14204a330::class_14204a330 (vtable); C name class_14204a330__ctor
 * 3017 bytes, 1 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f63f9 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142049f54 "F1"
 *   0x142049f58 "F10"
 *   0x142049f5c "F11"
 *   0x142049f60 "F12"
 *   0x142049f64 "F13"
 *   0x142049f68 "F14"
 *   0x142049f6c "F15"
 *   0x142049f70 "F2"
 *   0x142049f74 "F3"
 *   0x142049f80 "F4"
 *   0x142049f94 "F5"
 *   0x142049f98 "F6"
 *   0x142049fbc "F7"
 *   0x142049fc0 "F8"
 *   0x142049fc4 "F9"
 *   0x14204a3f8 "Begin"
 *   (56 more)
 * globals:
 *   0x14204a330 g_14204a330 stored
 *   0x14204a570 g_14204a570 stored
 *   0x14204a574 g_14204a574 stored
 *   0x14204a578 g_14204a578 stored
 *   0x14204a57c g_14204a57c stored
 *   0x14204a580 g_14204a580 stored
 *   0x14204a584 g_14204a584 stored
 *   0x14204a588 g_14204a588 stored
 *   0x14204a58c g_14204a58c stored
 *   0x14204a590 g_14204a590 stored
 *   0x14204a594 g_14204a594 stored
 *   0x14204a598 g_14204a598 stored
 *   0x14204a59c g_14204a59c stored
 *   0x14204a5a0 g_14204a5a0 stored
 *   0x14204a5a4 g_14204a5a4 stored
 *   0x14204a5a8 g_14204a5a8 stored
 *   (57 more)
 * constructor candidate of class_14204a330 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14204a330__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204a330; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_64, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, … (244 in all) */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1415f63f0 class_14204a330__ctor (3017 bytes)
// likely: the result (heuristic)
struct class_14204a330 *class_14204a330__ctor(struct class_14204a330 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->f0x50_32 = 65;
    this->vt = (void *)&g_14204a330;
    this->f0x54_32 = 18;
    this->f0x58_32 = 66;
    this->f0x5c_32 = 192;
    this->f0x60_32 = 220;
    this->f0x64_32 = 8;
    this->f0x68_32 = 67;
    this->f0x6c_32 = 20;
    this->f0x70_64 = 0;
    this->f0x100_64 = (uint64_t)"Begin";
    this->f0x108_64 = (uint64_t)"Break";
    this->f0x110_64 = (uint64_t)"ClrDsp";
    this->f0x118_64 = (uint64_t)"ClrLn";
    this->f0x120_64 = (uint64_t)"Delete";
    this->f0x128_64 = (uint64_t)"DelChr";
    this->f0x130_64 = (uint64_t)"DelLn";
    this->f0x138_64 = (uint64_t)"Down";
    this->f0x140_64 = (uint64_t)"End";
    this->f0x148_64 = (uint64_t)"Exec";
    this->f0x150_64 = (uint64_t)"F1";
    this->f0x158_64 = (uint64_t)"F10";
    this->f0x160_64 = (uint64_t)"F11";
    this->f0x168_64 = (uint64_t)"F12";
    this->f0x170_64 = (uint64_t)"F13";
    this->f0x178_64 = (uint64_t)"F14";
    this->f0x180_64 = (uint64_t)"F15";
    this->f0x78_32 = 188;
    this->f0x7c_32 = 15;
    this->f0x80_32 = 17;
    this->f0x84_32 = 68;
    this->f0x88_32 = 46;
    this->f0x8c_32 = 40;
    this->f0x90_32 = 69;
    this->f0x94_32 = 35;
    this->f0x98_32 = 13;
    this->f0x9c_32 = 187;
    this->f0xa0_32 = 27;
    this->f0xa4_32 = 70;
    this->f0xa8_32 = 112;
    this->f0xac_32 = 121;
    this->f0xb0_32 = 122;
    this->f0xb4_32 = 123;
    this->f0xb8_32 = 124;
    this->f0xbc_32 = 125;
    this->f0xc0_32 = 126;
    this->f0xc4_32 = 113;
    this->f0xc8_32 = 114;
    this->f0xcc_32 = 115;
    this->f0xd0_32 = 116;
    this->f0xd4_32 = 117;
    this->f0xd8_32 = 118;
    this->f0xdc_32 = 119;
    this->f0xe0_32 = 120;
    this->f0xe4_32 = 71;
    this->f0xe8_32 = 72;
    this->f0xec_32 = 36;
    this->f0xf0_32 = 73;
    this->f0xf4_32 = 45;
    this->f0xf8_32 = 74;
    this->f0xfc_32 = 75;
    this->f0x188_64 = (uint64_t)"F16";
    this->f0x190_64 = (uint64_t)"F17";
    this->f0x198_64 = (uint64_t)"F18";
    this->f0x1a0_64 = (uint64_t)"F19";
    this->f0x1a8_64 = (uint64_t)"F2";
    this->f0x1b0_64 = (uint64_t)"F20";
    this->f0x1b8_64 = (uint64_t)"F21";
    this->f0x1c0_64 = (uint64_t)"F22";
    this->f0x1c8_64 = (uint64_t)"F23";
    this->f0x1d0_64 = (uint64_t)"F24";
    this->f0x1d8_64 = (uint64_t)"F25";
    this->f0x1e0_64 = (uint64_t)"F26";
    this->f0x1e8_64 = (uint64_t)"F27";
    this->f0x1f0_64 = (uint64_t)"F28";
    this->f0x1f8_64 = (uint64_t)"F29";
    this->f0x200_64 = (uint64_t)"F3";
    this->f0x208_64 = (uint64_t)"F30";
    this->f0x210_64 = (uint64_t)"F31";
    this->f0x218_64 = (uint64_t)"F32";
    this->f0x220_64 = (uint64_t)"F33";
    this->f0x228_64 = (uint64_t)"F34";
    this->f0x230_64 = (uint64_t)"F35";
    this->f0x238_64 = (uint64_t)"F4";
    this->f0x240_64 = (uint64_t)"F5";
    this->f0x248_64 = (uint64_t)"F6";
    this->f0x250_64 = (uint64_t)"F7";
    this->f0x258_64 = (uint64_t)"F8";
    this->f0x260_64 = (uint64_t)"F9";
    this->f0x268_64 = (uint64_t)"Find";
    this->f0x270_64 = (uint64_t)"Help";
    this->f0x278_64 = (uint64_t)"Home";
    this->f0x280_64 = (uint64_t)"Insert";
    this->f0x288_64 = (uint64_t)"InsChr";
    this->f0x290_64 = (uint64_t)"InsLn";
    this->f0x298_64 = (uint64_t)"Left";
    this->f0x2a0_64 = (uint64_t)"Menu";
    this->f0x2a8_64 = (uint64_t)"ModeSw";
    this->f0x2b0_64 = (uint64_t)"Next";
    this->f0x2b8_64 = (uint64_t)"PgDn";
    this->f0x2c0_64 = (uint64_t)"PgUp";
    this->f0x2c8_64 = (uint64_t)"Pause";
    this->f0x2d0_64 = (uint64_t)"Prev";
    this->f0x2d8_64 = (uint64_t)"Print";
    this->f0x2e0_64 = (uint64_t)"PrntScrn";
    this->f0x2e8_64 = (uint64_t)"Redo";
    this->f0x2f0_64 = (uint64_t)"Reset";
    this->f0x2f8_64 = (uint64_t)"Right";
    this->f0x300_64 = (uint64_t)"ScrlLck";
    this->f0x308_64 = (uint64_t)"Select";
    this->f0x310_64 = (uint64_t)"Stop";
    this->f0x318_64 = (uint64_t)"SysReq";
    this->f0x320_64 = (uint64_t)"Sys";
    this->f0x328_64 = (uint64_t)"Undo";
    this->f0x330_64 = (uint64_t)"Up";
    this->f0x338_64 = (uint64_t)"User";
    this->f0x340_32 = 76;
    this->f0x344_32 = 37;
    this->f0x348_32 = 219;
    this->f0x34c_32 = 77;
    this->f0x350_32 = 189;
    this->f0x354_32 = 78;
    this->f0x358_32 = 48;
    this->f0x35c_32 = 49;
    this->f0x360_32 = 50;
    this->f0x364_32 = 51;
    this->f0x368_32 = 52;
    this->f0x36c_32 = 53;
    this->f0x370_32 = 54;
    this->f0x374_32 = 55;
    this->f0x378_32 = 56;
    this->f0x37c_32 = 57;
    this->f0x380_32 = 21;
    this->f0x384_32 = 96;
    this->f0x388_32 = 97;
    this->f0x38c_32 = 98;
    this->f0x390_32 = 99;
    this->f0x394_32 = 100;
    this->f0x398_32 = 101;
    this->f0x39c_32 = 102;
    this->f0x3a0_32 = 103;
    this->f0x3a4_32 = 104;
    this->f0x3a8_32 = 105;
    this->f0x3ac_32 = 107;
    this->f0x3b0_32 = 110;
    this->f0x3b4_32 = 111;
    this->f0x3b8_32 = 108;
    this->f0x3bc_32 = 106;
    this->f0x3c0_32 = 109;
    this->f0x3c4_32 = 79;
    this->f0x3c8_32 = 80;
    this->f0x3cc_32 = 34;
    this->f0x3d0_32 = 33;
    this->f0x3d4_32 = 190;
    this->f0x3d8_32 = 81;
    this->f0x3dc_32 = 222;
    this->f0x3e0_32 = 82;
    this->f0x3e4_32 = 39;
    this->f0x3e8_32 = 221;
    this->f0x3ec_32 = 83;
    this->f0x3f0_32 = 186;
    this->f0x3f4_32 = 16;
    this->f0x3f8_32 = 191;
    this->f0x3fc_32 = 32;
    this->f0x400_64 = (uint64_t)&g_14204a570;
    this->f0x408_64 = (uint64_t)&g_14204a574;
    this->f0x410_64 = (uint64_t)&g_14204a578;
    this->f0x418_64 = (uint64_t)&g_14204a57c;
    this->f0x420_64 = (uint64_t)&g_14204a580;
    this->f0x428_64 = (uint64_t)&g_14204a584;
    this->f0x430_64 = (uint64_t)&g_14204a588;
    this->f0x438_64 = (uint64_t)&g_14204a58c;
    this->f0x440_64 = (uint64_t)&g_14204a590;
    this->f0x448_64 = (uint64_t)&g_14204a594;
    this->f0x450_64 = (uint64_t)&g_14204a598;
    this->f0x458_64 = (uint64_t)&g_14204a59c;
    this->f0x460_64 = (uint64_t)&g_14204a5a0;
    this->f0x468_64 = (uint64_t)&g_14204a5a4;
    this->f0x470_64 = (uint64_t)&g_14204a5a8;
    this->f0x478_64 = (uint64_t)&g_14204a5ac;
    this->f0x480_64 = (uint64_t)&g_14204a5b0;
    this->f0x488_64 = (uint64_t)&g_14204a5b4;
    this->f0x490_64 = (uint64_t)&g_14204a5b8;
    this->f0x498_64 = (uint64_t)&g_14204a5bc;
    this->f0x4a0_64 = (uint64_t)&g_14204a5c0;
    this->f0x4a8_64 = (uint64_t)&g_14204a5c4;
    this->f0x4b0_64 = (uint64_t)&g_14204a5c8;
    this->f0x4b8_64 = (uint64_t)&g_14204a5cc;
    this->f0x4c0_64 = (uint64_t)&g_14204a5d0;
    this->f0x4c8_64 = (uint64_t)&g_14204a5d4;
    this->f0x4d0_64 = (uint64_t)&g_14204a5d8;
    this->f0x4d8_64 = (uint64_t)&g_14204a5dc;
    this->f0x4e0_64 = (uint64_t)&g_14204a5e0;
    this->f0x4e8_64 = (uint64_t)&g_14204a5e4;
    this->f0x4f0_64 = (uint64_t)&g_14204a5e8;
    this->f0x4f8_64 = (uint64_t)&g_14204a5ec;
    this->f0x500_64 = (uint64_t)&g_14204a5f0;
    this->f0x508_64 = (uint64_t)&g_14204a5f4;
    this->f0x510_64 = (uint64_t)&g_14204a5f8;
    this->f0x518_64 = (uint64_t)&g_14204a5fc;
    this->f0x520_64 = (uint64_t)&g_14204a600;
    this->f0x528_64 = (uint64_t)&g_14204a604;
    this->f0x530_64 = (uint64_t)&g_14204a608;
    this->f0x538_64 = (uint64_t)&g_14204a60c;
    this->f0x540_64 = (uint64_t)&g_14204a610;
    this->f0x548_64 = (uint64_t)&g_14204a614;
    this->f0x550_64 = (uint64_t)&g_14204a618;
    this->f0x558_64 = (uint64_t)&g_14204a61c;
    this->f0x560_64 = (uint64_t)&g_14204a620;
    this->f0x568_64 = (uint64_t)&g_14204a624;
    this->f0x570_64 = (uint64_t)&g_14204a628;
    this->f0x578_64 = (uint64_t)&g_14204a62c;
    this->f0x580_64 = (uint64_t)&g_14204a630;
    this->f0x588_64 = (uint64_t)&g_14204a634;
    this->f0x590_64 = (uint64_t)&g_14204a638;
    this->f0x598_64 = (uint64_t)&g_14204a63c;
    this->f0x5a0_64 = (uint64_t)&g_14204a640;
    this->f0x5a8_64 = (uint64_t)&g_14204a644;
    this->f0x5b0_64 = (uint64_t)&g_14204a648;
    this->f0x5b8_64 = (uint64_t)&g_14204a64c;
    this->f0x5c0_64 = (uint64_t)&g_14204a650;
    this->f0x5c8_64 = (uint64_t)&g_14204a654;
    this->f0x5d0_64 = (uint64_t)&g_14204a658;
    this->f0x5d8_64 = (uint64_t)&g_14204a65c;
    this->f0x5e0_64 = (uint64_t)&g_14204a660;
    this->f0x5e8_64 = (uint64_t)&g_14204a664;
    this->f0x5f0_64 = (uint64_t)&g_14204a668;
    this->f0x5f8_64 = (uint64_t)&g_14204a66c;
    this->f0x600_64 = (uint64_t)&g_14204a670;
    this->f0x608_64 = (uint64_t)&g_14204a674;
    this->f0x610_64 = (uint64_t)&g_14204a678;
    this->f0x618_64 = (uint64_t)&g_14204a67c;
    this->f0x620_64 = (uint64_t)&g_14204a680;
    this->f0x628_64 = (uint64_t)&g_14204a684;
    this->f0x630_64 = (uint64_t)&g_14204a688;
    this->f0x638_64 = (uint64_t)&g_14204a68c;
    this->f0x640_32 = 84;
    this->f0x644_32 = 9;
    this->f0x648_32 = 85;
    this->f0x64c_32 = 38;
    this->f0x650_32 = 86;
    this->f0x654_32 = 87;
    this->f0x658_32 = 88;
    this->f0x65c_32 = 89;
    this->f0x660_32 = 90;
    return this;
}
