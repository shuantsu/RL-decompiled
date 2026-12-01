/* class_141b85fe8::class_141b85fe8 @ 0x1404100b0
 * name: class_141b85fe8::class_141b85fe8 (vtable); C name class_141b85fe8__ctor
 * 531 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404100d1 class_141ba3ad8::class_141ba3ad8
 *   0x14041015e sub_140a8bda0
 *   0x140410180 sub_1405674f0
 *   0x1404101a2 sub_1405674f0
 *   0x1404101bf sub_140567530
 *   0x1404101dc sub_140567530
 *   0x1404101f9 sub_1405674f0
 *   0x140410216 sub_1405674f0
 *   0x140410233 sub_1405674f0
 *   0x140410250 sub_1405674f0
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
 *   0x141b85ee8 g_141b85ee8 stored
 *   0x141b85fe8 g_141b85fe8 stored
 *   0x1422b5ce0 g_1422b5ce0 read 16
 *   0x1422b5cf0 g_1422b5cf0 read 16
 *   0x1422b5d60 g_1422b5d60 read 16
 *   0x1422b5d70 g_1422b5d70 read 16
 *   0x1422b5d80 g_1422b5d80 read 16
 *   0x1422b5d90 g_1422b5d90 read 16
 * constructor candidate of class_141b85fe8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b85fe8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404100b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404100b0_1) == 32, "");

struct class_141b85fe8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x17c_16, f0x182_16, f0x188_16, f0x18c_64, f0x194_64, f0x19c_16, f0x1a0_16, f0x1a4_32, f0x1a8_16, f0x1aa_32, f0x1ae_16, f0x1b2_16, f0x1b8_16, f0x1bc_64, f0x1c4_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404100b0 class_141b85fe8__ctor (531 bytes)
// likely: the result (heuristic)
struct class_141b85fe8 *class_141b85fe8__ctor(struct class_141b85fe8 *this, struct s_1404100b0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b85fe8;
    this->f0x28_64 = (uint64_t)&g_141b85ee8;
    this->f0x17c_16 = 0;
    this->f0x182_16 = 0;
    this->f0x188_16 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0;
    this->f0x19c_16 = 0;
    this->f0x1a0_16 = 0;
    this->f0x1a4_32 = 0;
    this->f0x1a8_16 = 0;
    this->f0x1aa_32 = 0;
    this->f0x1ae_16 = 0;
    this->f0x1b2_16 = 0;
    this->f0x1b8_16 = 0;
    this->f0x1bc_64 = 0;
    this->f0x1c4_64 = 0;
    this->f0x1cc_64 = 0;
    this->f0x1d4_32 = 0;
    this->f0x1d8_16 = 0;
    sub_140a8bda0((void *)this + 378, a2->f0x18_64);
    sub_1405674f0((void *)this + 426, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 456, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 432, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 438, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 444, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 450, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 462, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 468, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5ce0;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5cf0;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5d60;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5d70;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b5d80;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b5d90;
    return this;
}
