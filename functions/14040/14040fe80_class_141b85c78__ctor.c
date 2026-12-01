/* class_141b85c78::class_141b85c78 @ 0x14040fe80
 * name: class_141b85c78::class_141b85c78 (vtable); C name class_141b85c78__ctor
 * 559 bytes, 1 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040fea1 class_141ba3ad8::class_141ba3ad8
 *   0x14040ff2e sub_140a8bda0
 *   0x14040ff50 sub_1405674f0
 *   0x14040ff72 sub_1405674f0
 *   0x14040ff8f sub_140567530
 *   0x14040ffac sub_140567530
 *   0x14040ffc9 sub_1405674f0
 *   0x14040ffe6 sub_1405674f0
 *   0x140410003 sub_1405674f0
 *   0x140410020 sub_1405674f0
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
 *   0x141b85c78 g_141b85c78 stored
 *   0x141b85ce8 g_141b85ce8 stored
 *   0x1422b5ce0 g_1422b5ce0 read 16
 *   0x1422b5cf0 g_1422b5cf0 read 16
 *   0x1422b5da0 g_1422b5da0 read 16
 *   0x1422b5db0 g_1422b5db0 read 16
 *   0x1422b5dc0 g_1422b5dc0 read 16
 *   0x1422b5dd0 g_1422b5dd0 read 16
 *   0x1422b5de0 g_1422b5de0 read 16
 *   0x1422b5df0 g_1422b5df0 read 16
 * constructor candidate of class_141b85c78 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b85c78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040fe80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040fe80_1) == 32, "");

struct class_141b85c78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x19c_16, f0x1a2_16, f0x1a8_16, f0x1ac_64, f0x1b4_64, f0x1bc_16, f0x1c0_16, f0x1c4_32, f0x1c8_16, f0x1ca_32, f0x1ce_16, f0x1d2_16, f0x1d8_16, f0x1dc_64, f0x1e4_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14040fe80 class_141b85c78__ctor (559 bytes)
// likely: the result (heuristic)
struct class_141b85c78 *class_141b85c78__ctor(struct class_141b85c78 *this, struct s_14040fe80_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b85c78;
    this->f0x28_64 = (uint64_t)&g_141b85ce8;
    this->f0x19c_16 = 0;
    this->f0x1a2_16 = 0;
    this->f0x1a8_16 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_64 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c0_16 = 0;
    this->f0x1c4_32 = 0;
    this->f0x1c8_16 = 0;
    this->f0x1ca_32 = 0;
    this->f0x1ce_16 = 0;
    this->f0x1d2_16 = 0;
    this->f0x1d8_16 = 0;
    this->f0x1dc_64 = 0;
    this->f0x1e4_64 = 0;
    this->f0x1ec_64 = 0;
    this->f0x1f4_32 = 0;
    this->f0x1f8_16 = 0;
    sub_140a8bda0((void *)this + 410, a2->f0x18_64);
    sub_1405674f0((void *)this + 458, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 488, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 464, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 470, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 476, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 482, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 494, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 500, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5ce0;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5cf0;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5da0;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5db0;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b5dc0;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b5dd0;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b5de0;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b5df0;
    return this;
}
