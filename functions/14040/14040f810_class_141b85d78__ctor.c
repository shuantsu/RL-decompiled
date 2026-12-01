/* class_141b85d78::class_141b85d78 @ 0x14040f810
 * name: class_141b85d78::class_141b85d78 (vtable); C name class_141b85d78__ctor
 * 618 bytes, 3 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040f831 class_141ba3ad8::class_141ba3ad8
 *   0x14040f8be sub_140a8bda0
 *   0x14040f8e0 sub_1405674f0
 *   0x14040f902 sub_1405674f0
 *   0x14040f91f sub_140567530
 *   0x14040f93c sub_140567530
 *   0x14040f959 sub_1405674f0
 *   0x14040f976 sub_1405674f0
 *   0x14040f993 sub_1405674f0
 *   0x14040f9b0 sub_1405674f0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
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
 *   0x141b85d78 g_141b85d78 stored
 *   0x141b85de8 g_141b85de8 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5ec0 g_1422b5ec0 addr
 * constructor candidate of class_141b85d78 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b85d78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040f810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f810_1) == 32, "");

struct class_141b85d78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x25c_16, f0x262_16, f0x268_16, f0x26c_64, f0x274_64, f0x27c_16, f0x280_16, f0x284_32, f0x288_16, f0x28a_32, f0x28e_16, f0x292_16, f0x298_16, f0x29c_64, f0x2a4_64, … (19 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14040f810 class_141b85d78__ctor (618 bytes)
// likely: the result (heuristic)
struct class_141b85d78 *class_141b85d78__ctor(struct class_141b85d78 *this, struct s_14040f810_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b85d78;
    this->f0x28_64 = (uint64_t)&g_141b85de8;
    this->f0x25c_16 = 0;
    this->f0x262_16 = 0;
    this->f0x268_16 = 0;
    this->f0x26c_64 = 0;
    this->f0x274_64 = 0;
    this->f0x27c_16 = 0;
    this->f0x280_16 = 0;
    this->f0x284_32 = 0;
    this->f0x288_16 = 0;
    this->f0x28a_32 = 0;
    this->f0x28e_16 = 0;
    this->f0x292_16 = 0;
    this->f0x298_16 = 0;
    this->f0x29c_64 = 0;
    this->f0x2a4_64 = 0;
    this->f0x2ac_64 = 0;
    this->f0x2b4_32 = 0;
    this->f0x2b8_16 = 0;
    sub_140a8bda0((void *)this + 602, a2->f0x18_64);
    sub_1405674f0((void *)this + 650, a2->f0x18_64, u"ScreenToShadowMatrix");
    sub_1405674f0((void *)this + 680, a2->f0x18_64, u"InvRandomAngleTextureSize");
    sub_140567530((void *)this + 656, a2->f0x18_64, u"ShadowDepthTexture");
    sub_140567530((void *)this + 662, a2->f0x18_64, u"RandomAngleTexture");
    sub_1405674f0((void *)this + 668, a2->f0x18_64, u"RefiningSampleOffsets");
    sub_1405674f0((void *)this + 674, a2->f0x18_64, u"EdgeSampleOffsets");
    sub_1405674f0((void *)this + 686, a2->f0x18_64, u"ShadowBufferSize");
    sub_1405674f0((void *)this + 692, a2->f0x18_64, u"ShadowFadeFraction");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b5d30;
    v1 = (void *)&g_1422b5ec0;
    v2 = (void *)this + 344;
    v3 = 2;
    do {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v1 = v1 + 128;
        v2 = v2 + 128;
        v3 = v3 - 1;
    } while (v3 != 0);
    return this;
}
