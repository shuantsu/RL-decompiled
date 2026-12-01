/* class_141b85cf8::class_141b85cf8 @ 0x1404104f0
 * name: class_141b85cf8::class_141b85cf8 (vtable); C name class_141b85cf8__ctor
 * 638 bytes, 1 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140410511 class_141ba3ad8::class_141ba3ad8
 *   0x14041059e sub_140a8bda0
 *   0x1404105c0 sub_1405674f0
 *   0x1404105e2 sub_1405674f0
 *   0x1404105ff sub_140567530
 *   0x14041061c sub_140567530
 *   0x140410639 sub_1405674f0
 *   0x140410656 sub_1405674f0
 *   0x140410673 sub_1405674f0
 *   0x140410690 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b859d0 u"ScreenToShadowMatrix"
 *   0x141b85a00 u"ShadowDepthTexture"
 *   0x141b85a28 u"ShadowFadeFraction"
 *   0x141b87570 u"InvRandomAngleTextureSize"
 *   0x141b875a8 u"RandomAngleTexture"
 *   0x141b875d0 u"RefiningSampleOffsets"
 *   0x141b87600 u"EdgeSampleOffsets"
 *   0x141b87628 u"ShadowBufferSize"
 * globals:
 *   0x141b85cf8 g_141b85cf8 stored
 *   0x141b85d68 g_141b85d68 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5e00 g_1422b5e00 read 16
 *   0x1422b5e10 g_1422b5e10 read 16
 *   0x1422b5e20 g_1422b5e20 read 16
 *   0x1422b5e30 g_1422b5e30 read 16
 *   0x1422b5e40 g_1422b5e40 read 16
 *   0x1422b5e50 g_1422b5e50 read 16
 *   0x1422b5e60 g_1422b5e60 read 16
 *   0x1422b5e70 g_1422b5e70 read 16
 *   0x1422b5e80 g_1422b5e80 read 16
 *   0x1422b5e90 g_1422b5e90 read 16
 *   (2 more)
 * constructor candidate of class_141b85cf8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b85cf8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404104f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404104f0_1) == 32, "");

struct class_141b85cf8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x21c_16, f0x222_16, f0x228_16, f0x22c_64, f0x234_64, f0x23c_16, f0x240_16, f0x244_32, f0x248_16, f0x24a_32, f0x24e_16, f0x252_16, f0x258_16, f0x25c_64, f0x264_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404104f0 class_141b85cf8__ctor (638 bytes)
// likely: the result (heuristic)
struct class_141b85cf8 *class_141b85cf8__ctor(struct class_141b85cf8 *this, struct s_1404104f0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b85cf8;
    this->f0x28_64 = (uint64_t)&g_141b85d68;
    this->f0x21c_16 = 0;
    this->f0x222_16 = 0;
    this->f0x228_16 = 0;
    this->f0x22c_64 = 0;
    this->f0x234_64 = 0;
    this->f0x23c_16 = 0;
    this->f0x240_16 = 0;
    this->f0x244_32 = 0;
    this->f0x248_16 = 0;
    this->f0x24a_32 = 0;
    this->f0x24e_16 = 0;
    this->f0x252_16 = 0;
    this->f0x258_16 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_64 = 0;
    this->f0x26c_64 = 0;
    this->f0x274_32 = 0;
    this->f0x278_16 = 0;
    sub_140a8bda0((void *)this + 538, a2->f0x18_64);
    sub_1405674f0((void *)this + 586, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 616, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 592, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 598, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 604, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 610, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 622, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 628, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5d30;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b5e00;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b5e10;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b5e20;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b5e30;
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)&g_1422b5e40;
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)&g_1422b5e50;
    *(uint128_u *)((void *)this + 440) = *(uint128_u *)&g_1422b5e60;
    *(uint128_u *)((void *)this + 456) = *(uint128_u *)&g_1422b5e70;
    *(uint128_u *)((void *)this + 472) = *(uint128_u *)&g_1422b5e80;
    *(uint128_u *)((void *)this + 488) = *(uint128_u *)&g_1422b5e90;
    *(uint128_u *)((void *)this + 504) = *(uint128_u *)&g_1422b5ea0;
    *(uint128_u *)((void *)this + 520) = *(uint128_u *)&g_1422b5eb0;
    return this;
}
