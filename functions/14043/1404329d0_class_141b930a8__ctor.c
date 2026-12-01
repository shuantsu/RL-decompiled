/* class_141b930a8::class_141b930a8 @ 0x1404329d0
 * name: class_141b930a8::class_141b930a8 (vtable); C name class_141b930a8__ctor
 * 393 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf100
 * calls:
 *   0x1404329f4 class_141ba3ad8::class_141ba3ad8
 *   0x140432a24 sub_140944700
 *   0x140432a64 sub_140437a00
 *   0x140432aa8 sub_1405674f0
 *   0x140432ac1 sub_1405674f0
 *   0x140432ada sub_1405674f0
 *   0x140432afc sub_140567530
 *   0x140432b0c sub_1409ae9a0
 *   0x140432b29 sub_140567530
 *   0x140432b39 sub_140441580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141b91088 u"bEnableDistanceShadowFading"
 *   0x141b910c0 u"DistanceFadeParameters"
 *   0x141b910f0 u"LightAttenuationTexture"
 *   0x141b91120 u"ShadowTexture"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141b93020 g_141b93020 stored
 *   0x141b930a8 g_141b930a8 stored
 * constructor candidate of class_141b930a8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b930a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404329d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404329d0_1) == 48, "");

struct class_141b930a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_64, f0x148_64, f0x150_16, f0x154_16, f0x3d2_16, f0x3d6_64, f0x3de_64, f0x3e6_64, f0x3f0_16 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404329d0 class_141b930a8__ctor (393 bytes)
// likely: the result (heuristic)
struct class_141b930a8 *class_141b930a8__ctor(struct class_141b930a8 *this, struct s_1404329d0_1 *a2)
{
    void *v1;
    struct s_140572440_0 *v2;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 3) /* likely */;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_16 = 0;
    this->f0x154_16 = 0;
    this->vt = (void *)&g_141b930a8;
    this->f0x28_64 = (uint64_t)&g_141b93020;
    v1 = (void *)this + 344;
    sub_140437a00(v1);
    this->f0x3d2_16 = 0;
    this->f0x3d6_64 = 0;
    this->f0x3de_64 = 0;
    this->f0x3e6_64 = 0;
    this->f0x3f0_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_1405674f0((void *)this + 320, v2, u"LightColorAndFalloffExponent");
    sub_1405674f0((void *)this + 326, v2, u"bEnableDistanceShadowFading");
    sub_1405674f0((void *)this + 332, v2, u"DistanceFadeParameters");
    sub_140567530((void *)this + 338, a2->f0x18_64, u"ShadowTexture");
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_140567530((void *)this + 976, a2->f0x18_64, u"LightAttenuationTexture");
    sub_140441580((void *)this + 982, a2->f0x18_64);
    return this;
}
