/* class_141b85f78::class_141b85f78 @ 0x14040fa80
 * name: class_141b85f78::class_141b85f78 (vtable); C name class_141b85f78__ctor
 * 503 bytes, 1 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040faa1 class_141ba3ad8::class_141ba3ad8
 *   0x14040fb2e sub_140a8bda0
 *   0x14040fb50 sub_1405674f0
 *   0x14040fb72 sub_1405674f0
 *   0x14040fb8f sub_140567530
 *   0x14040fbac sub_140567530
 *   0x14040fbc9 sub_1405674f0
 *   0x14040fbe6 sub_1405674f0
 *   0x14040fc03 sub_1405674f0
 *   0x14040fc20 sub_1405674f0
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
 *   0x141b85e68 g_141b85e68 stored
 *   0x141b85f78 g_141b85f78 stored
 *   0x1422b5ce0 g_1422b5ce0 read 16
 *   0x1422b5cf0 g_1422b5cf0 read 16
 *   0x1422b5d40 g_1422b5d40 read 16
 *   0x1422b5d50 g_1422b5d50 read 16
 * constructor candidate of class_141b85f78 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b85f78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040fa80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040fa80_1) == 32, "");

struct class_141b85f78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x15c_16, f0x162_16, f0x168_16, f0x16c_64, f0x174_64, f0x17c_16, f0x180_16, f0x184_32, f0x188_16, f0x18a_32, f0x18e_16, f0x192_16, f0x198_16, f0x19c_64, f0x1a4_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14040fa80 class_141b85f78__ctor (503 bytes)
// likely: the result (heuristic)
struct class_141b85f78 *class_141b85f78__ctor(struct class_141b85f78 *this, struct s_14040fa80_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b85f78;
    this->f0x28_64 = (uint64_t)&g_141b85e68;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_64 = 0;
    this->f0x17c_16 = 0;
    this->f0x180_16 = 0;
    this->f0x184_32 = 0;
    this->f0x188_16 = 0;
    this->f0x18a_32 = 0;
    this->f0x18e_16 = 0;
    this->f0x192_16 = 0;
    this->f0x198_16 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_32 = 0;
    this->f0x1b8_16 = 0;
    sub_140a8bda0((void *)this + 346, a2->f0x18_64);
    sub_1405674f0((void *)this + 394, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 424, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 400, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 406, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 412, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 418, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 430, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 436, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5ce0;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5cf0;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5d40;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5d50;
    return this;
}
