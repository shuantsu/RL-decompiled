/* class_141b86058::class_141b86058 @ 0x14040f370
 * name: class_141b86058::class_141b86058 (vtable); C name class_141b86058__ctor
 * 587 bytes, 1 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040f391 class_141ba3ad8::class_141ba3ad8
 *   0x14040f41e sub_140a8bda0
 *   0x14040f440 sub_1405674f0
 *   0x14040f462 sub_1405674f0
 *   0x14040f47f sub_140567530
 *   0x14040f49c sub_140567530
 *   0x14040f4b9 sub_1405674f0
 *   0x14040f4d6 sub_1405674f0
 *   0x14040f4f3 sub_1405674f0
 *   0x14040f510 sub_1405674f0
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
 *   0x141b85f68 g_141b85f68 stored
 *   0x141b86058 g_141b86058 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5da0 g_1422b5da0 read 16
 *   0x1422b5db0 g_1422b5db0 read 16
 *   0x1422b5dc0 g_1422b5dc0 read 16
 *   0x1422b5dd0 g_1422b5dd0 read 16
 *   0x1422b5de0 g_1422b5de0 read 16
 *   0x1422b5df0 g_1422b5df0 read 16
 * constructor candidate of class_141b86058 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b86058__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040f370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f370_1) == 32, "");

struct class_141b86058; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1bc_16, f0x1c2_16, f0x1c8_16, f0x1cc_64, f0x1d4_64, f0x1dc_16, f0x1e0_16, f0x1e4_32, f0x1e8_16, f0x1ea_32, f0x1ee_16, f0x1f2_16, f0x1f8_16, f0x1fc_64, f0x204_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14040f370 class_141b86058__ctor (587 bytes)
// likely: the result (heuristic)
struct class_141b86058 *class_141b86058__ctor(struct class_141b86058 *this, struct s_14040f370_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b86058;
    this->f0x28_64 = (uint64_t)&g_141b85f68;
    this->f0x1bc_16 = 0;
    this->f0x1c2_16 = 0;
    this->f0x1c8_16 = 0;
    this->f0x1cc_64 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1dc_16 = 0;
    this->f0x1e0_16 = 0;
    this->f0x1e4_32 = 0;
    this->f0x1e8_16 = 0;
    this->f0x1ea_32 = 0;
    this->f0x1ee_16 = 0;
    this->f0x1f2_16 = 0;
    this->f0x1f8_16 = 0;
    this->f0x1fc_64 = 0;
    this->f0x204_64 = 0;
    this->f0x20c_64 = 0;
    this->f0x214_32 = 0;
    this->f0x218_16 = 0;
    sub_140a8bda0((void *)this + 442, a2->f0x18_64);
    sub_1405674f0((void *)this + 490, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 520, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 496, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 502, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 508, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 514, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 526, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 532, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5d30;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b5da0;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b5db0;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b5dc0;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b5dd0;
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)&g_1422b5de0;
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)&g_1422b5df0;
    return this;
}
