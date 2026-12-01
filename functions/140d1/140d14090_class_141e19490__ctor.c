/* class_141e19490::class_141e19490 @ 0x140d14090
 * name: class_141e19490::class_141e19490 (vtable); C name class_141e19490__ctor
 * 1736 bytes, 1 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1409d class_141d8c6b8::class_141d8c6b8
 *   0x140d14104 SteamAPI_RegisterCallback (import)
 *   0x140d14136 SteamAPI_RegisterCallback (import)
 *   0x140d14168 SteamAPI_RegisterCallback (import)
 *   0x140d1419a SteamAPI_RegisterCallback (import)
 *   0x140d141cc SteamAPI_RegisterCallback (import)
 *   0x140d141fe SteamAPI_RegisterCallback (import)
 *   0x140d14230 SteamAPI_RegisterCallback (import)
 *   0x140d14262 SteamAPI_RegisterCallback (import)
 *   0x140d14294 SteamAPI_RegisterCallback (import)
 *   0x140d142c6 SteamAPI_RegisterCallback (import)
 *   0x140d142f8 SteamAPI_RegisterCallback (import)
 *   0x140d1432a SteamAPI_RegisterCallback (import)
 *   0x140d1435c SteamAPI_RegisterCallback (import)
 *   0x140d1438e SteamAPI_RegisterCallback (import)
 *   0x140d143c0 SteamAPI_RegisterCallback (import)
 *   0x140d143f2 SteamAPI_RegisterCallback (import)
 *   0x140d14424 SteamAPI_RegisterCallback (import)
 *   0x140d14456 SteamAPI_RegisterCallback (import)
 *   0x140d14488 SteamAPI_RegisterCallback (import)
 *   0x140d144ba SteamAPI_RegisterCallback (import)
 *   0x140d144ec SteamAPI_RegisterCallback (import)
 *   0x140d1451e SteamAPI_RegisterCallback (import)
 *   0x140d14550 SteamAPI_RegisterCallback (import)
 *   0x140d14582 SteamAPI_RegisterCallback (import)
 *   0x140d145b4 SteamAPI_RegisterCallback (import)
 *   0x140d145e6 SteamAPI_RegisterCallback (import)
 *   0x140d14618 SteamAPI_RegisterCallback (import)
 *   0x140d1464a SteamAPI_RegisterCallback (import)
 *   0x140d1467c SteamAPI_RegisterCallback (import)
 *   0x140d146ae SteamAPI_RegisterCallback (import)
 *   0x140d146e0 SteamAPI_RegisterCallback (import)
 *   0x140d14712 SteamAPI_RegisterCallback (import)
 *   0x140d14744 SteamAPI_RegisterCallback (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e19298 g_141e19298 stored
 *   0x141e192c8 g_141e192c8 stored
 *   0x141e192f8 g_141e192f8 stored
 *   0x141e19328 g_141e19328 stored
 *   0x141e19358 g_141e19358 stored
 *   0x141e19388 g_141e19388 stored
 *   0x141e193b8 g_141e193b8 stored
 *   0x141e193e8 g_141e193e8 stored
 *   0x141e19418 g_141e19418 stored
 *   0x141e19448 g_141e19448 stored
 *   0x141e19478 g_141e19478 stored
 *   0x141e19490 g_141e19490 stored
 * constructor candidate of class_141e19490 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e19490__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, f0x100_8, f0x104_32, f0x108_64, f0x110_64, f0x118_64, f0x120_8, f0x124_32, f0x128_64, f0x130_64, … (171 in all) */

// 0x140d14090 class_141e19490__ctor (1736 bytes)
// likely: the result (heuristic)
struct class_141e19490 *class_141e19490__ctor(struct class_141e19490 *this)
{
    class_141d8c6b8__ctor((struct class_141d8c6b8 *)this);
    this->f0xc0_64 = 0;
    this->vt = (void *)&g_141e19490;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = (uint64_t)&g_141e19298;
    this->f0x110_64 = (uint64_t)sub_140d25310;
    this->f0x100_8 = 0;
    this->f0x104_32 = 0;
    this->f0x108_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 248, 1101) /* likely */;
    this->f0x120_8 = 0;
    this->f0x118_64 = (uint64_t)&g_141e192c8;
    this->f0x130_64 = (uint64_t)sub_140d25400;
    this->f0x124_32 = 0;
    this->f0x128_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 280, 1102) /* likely */;
    this->f0x140_8 = 0;
    this->f0x138_64 = (uint64_t)&g_141e192f8;
    this->f0x150_64 = (uint64_t)sub_140d23ee0;
    this->f0x144_32 = 0;
    this->f0x148_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 312, 331) /* likely */;
    this->f0x160_8 = 0;
    this->f0x158_64 = (uint64_t)&g_141e192f8;
    this->f0x170_64 = (uint64_t)sub_140d25140;
    this->f0x164_32 = 0;
    this->f0x168_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 344, 704) /* likely */;
    this->f0x180_8 = 0;
    this->f0x178_64 = (uint64_t)&g_141e19328;
    this->f0x190_64 = (uint64_t)sub_140d249c0;
    this->f0x184_32 = 0;
    this->f0x188_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 376, 332) /* likely */;
    this->f0x1a0_8 = 0;
    this->f0x198_64 = (uint64_t)&g_141e19358;
    this->f0x1b0_64 = (uint64_t)sub_140d248c0;
    this->f0x1a4_32 = 0;
    this->f0x1a8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 408, 337) /* likely */;
    this->f0x1c0_8 = 0;
    this->f0x1b8_64 = (uint64_t)&g_141e192f8;
    this->f0x1d0_64 = (uint64_t)sub_140d24d90;
    this->f0x1c4_32 = 0;
    this->f0x1c8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 440, 101) /* likely */;
    this->f0x1e0_8 = 0;
    this->f0x1d8_64 = (uint64_t)&g_141e19388;
    this->f0x1f0_64 = (uint64_t)sub_140d24f60;
    this->f0x1e4_32 = 0;
    this->f0x1e8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 472, 103) /* likely */;
    this->f0x200_8 = 0;
    this->f0x1f8_64 = (uint64_t)&g_141e193b8;
    this->f0x210_64 = (uint64_t)sub_140d23880;
    this->f0x204_32 = 0;
    this->f0x208_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 504, 334) /* likely */;
    this->f0x224_32 = 0;
    this->f0x218_64 = (uint64_t)&g_141e192f8;
    this->f0x230_64 = (uint64_t)sub_140d23790;
    this->f0x220_8 = 2;
    this->f0x228_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 536, 115) /* likely */;
    this->f0x244_32 = 0;
    this->f0x238_64 = (uint64_t)&g_141e192f8;
    this->f0x250_64 = (uint64_t)sub_140d24e70;
    this->f0x240_8 = 2;
    this->f0x248_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 568, 101) /* likely */;
    this->f0x264_32 = 0;
    this->f0x258_64 = (uint64_t)&g_141e19388;
    this->f0x270_64 = (uint64_t)sub_140d25050;
    this->f0x260_8 = 2;
    this->f0x268_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 600, 103) /* likely */;
    this->f0x280_8 = 0;
    this->f0x278_64 = (uint64_t)&g_141e192c8;
    this->f0x290_64 = (uint64_t)sub_140d23cf0;
    this->f0x284_32 = 0;
    this->f0x288_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 632, 113) /* likely */;
    this->f0x2a0_8 = 0;
    this->f0x298_64 = (uint64_t)&g_141e193b8;
    this->f0x2b0_64 = (uint64_t)sub_140d23de0;
    this->f0x2a4_32 = 0;
    this->f0x2a8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 664, 143) /* likely */;
    this->f0x2c4_32 = 0;
    this->f0x2b8_64 = (uint64_t)&g_141e193b8;
    this->f0x2d0_64 = (uint64_t)sub_140d24ab0;
    this->f0x2c0_8 = 2;
    this->f0x2c8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 696, 143) /* likely */;
    this->f0x2e0_8 = 0;
    this->f0x2d8_64 = (uint64_t)&g_141e193e8;
    this->f0x2e4_32 = 0;
    this->f0x2f0_64 = (uint64_t)sub_140d25220;
    this->f0x2e8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 728, 1203) /* likely */;
    this->f0x304_32 = 0;
    this->f0x2f8_64 = (uint64_t)&g_141e19418;
    this->f0x310_64 = (uint64_t)sub_140d24ca0;
    this->f0x300_8 = 2;
    this->f0x308_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 760, 1202) /* likely */;
    this->f0x324_32 = 0;
    this->f0x318_64 = (uint64_t)&g_141e193e8;
    this->f0x330_64 = (uint64_t)sub_140d24bb0;
    this->f0x320_8 = 2;
    this->f0x328_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 792, 1203) /* likely */;
    this->f0x340_8 = 0;
    this->f0x338_64 = (uint64_t)&g_141e192c8;
    this->f0x350_64 = (uint64_t)sub_140d240d0;
    this->f0x344_32 = 0;
    this->f0x348_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 824, 513) /* likely */;
    this->f0x360_8 = 0;
    this->f0x358_64 = (uint64_t)&g_141e19298;
    this->f0x370_64 = (uint64_t)sub_140d242d0;
    this->f0x364_32 = 0;
    this->f0x368_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 856, 504) /* likely */;
    this->f0x380_8 = 0;
    this->f0x378_64 = (uint64_t)&g_141e19298;
    this->f0x390_64 = (uint64_t)sub_140d241d0;
    this->f0x384_32 = 0;
    this->f0x388_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 888, 505) /* likely */;
    this->f0x3a0_8 = 0;
    this->f0x398_64 = (uint64_t)&g_141e19448;
    this->f0x3b0_64 = (uint64_t)sub_140d247b0;
    this->f0x3a4_32 = 0;
    this->f0x3a8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 920, 506) /* likely */;
    this->f0x3c0_8 = 0;
    this->f0x3b8_64 = (uint64_t)&g_141e19298;
    this->f0x3d0_64 = (uint64_t)sub_140d243e0;
    this->f0x3c4_32 = 0;
    this->f0x3c8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 952, 509) /* likely */;
    this->f0x3e0_8 = 0;
    this->f0x3e4_32 = 0;
    this->f0x3d8_64 = (uint64_t)&g_141e19298;
    this->f0x3e8_64 = (uint64_t)this;
    this->f0x3f0_64 = (uint64_t)sub_140d23fd0;
    SteamAPI_RegisterCallback((void *)this + 984, 507) /* likely */;
    this->f0x400_8 = 0;
    this->f0x3f8_64 = (uint64_t)&g_141e19388;
    this->f0x410_64 = (uint64_t)sub_140d246c0;
    this->f0x404_32 = 0;
    this->f0x408_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1016, 510) /* likely */;
    this->f0x420_8 = 0;
    this->f0x418_64 = (uint64_t)&g_141e19298;
    this->f0x430_64 = (uint64_t)sub_140d245d0;
    this->f0x424_32 = 0;
    this->f0x428_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1048, 503) /* likely */;
    this->f0x440_8 = 0;
    this->f0x438_64 = (uint64_t)&g_141e192c8;
    this->f0x450_64 = (uint64_t)sub_140d244e0;
    this->f0x444_32 = 0;
    this->f0x448_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1080, 333) /* likely */;
    this->f0x460_8 = 0;
    this->f0x458_64 = (uint64_t)&g_141e192c8;
    this->f0x470_64 = (uint64_t)sub_140d23bc0;
    this->f0x464_32 = 0;
    this->f0x468_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1112, 304) /* likely */;
    this->f0x480_8 = 0;
    this->f0x478_64 = (uint64_t)&g_141e19478;
    this->f0x490_64 = (uint64_t)sub_140d23990;
    this->f0x484_32 = 0;
    this->f0x488_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1144, 336) /* likely */;
    this->f0x4a0_8 = 0;
    this->f0x498_64 = (uint64_t)&g_141e19298;
    this->f0x4b0_64 = (uint64_t)sub_140d23ac0;
    this->f0x4a4_32 = 0;
    this->f0x4a8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1176, 152) /* likely */;
    this->f0x4c0_8 = 0;
    this->f0x4b8_64 = (uint64_t)&g_141e19418;
    this->f0x4d0_64 = (uint64_t)sub_140d235b0;
    this->f0x4c4_32 = 0;
    this->f0x4c8_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1208, 163) /* likely */;
    this->f0x4e0_8 = 0;
    this->f0x4e4_32 = 0;
    this->f0x4e8_64 = (uint64_t)this;
    this->f0x4d8_64 = (uint64_t)&g_141e19298;
    this->f0x4f0_64 = (uint64_t)sub_140d254f0;
    SteamAPI_RegisterCallback((void *)this + 1240, 3401) /* likely */;
    this->f0x500_8 = 0;
    this->f0x4f8_64 = (uint64_t)&g_141e19418;
    this->f0x510_64 = (uint64_t)sub_140d236a0;
    this->f0x504_32 = 0;
    this->f0x508_64 = (uint64_t)this;
    SteamAPI_RegisterCallback((void *)this + 1272, 714) /* likely */;
    return this;
}
