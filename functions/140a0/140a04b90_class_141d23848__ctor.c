/* class_141d23848::class_141d23848 @ 0x140a04b90
 * name: class_141d23848::class_141d23848 (vtable); C name class_141d23848__ctor
 * 434 bytes, 1 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a04bb4 class_141ba3ad8::class_141ba3ad8
 *   0x140a04be1 sub_140944700
 *   0x140a04c19 sub_140437af0
 *   0x140a04c78 sub_1405674f0
 *   0x140a04c91 sub_1405674f0
 *   0x140a04caa sub_1405674f0
 *   0x140a04cbf sub_1409af180
 *   0x140a04ccb sub_140a137e0
 *   0x140a04ce8 sub_1405674f0
 *   0x140a04d05 sub_1405674f0
 *   0x140a04d22 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b90f78 u"LightmapCoordinateScaleBias"
 *   0x141be2758 u"LightPositionAndInvRadius"
 *   0x141d22db0 u"ShadowmapCoordinateScaleBias"
 *   0x141d24b10 u"PrevViewProjectionMatrix"
 *   0x141d24b48 u"PreViewTranslationDelta"
 *   0x141d24b78 u"PreviousLocalToWorld"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d23848 g_141d23848 stored
 *   0x141d238b0 g_141d238b0 stored
 * constructor candidate of class_141d23848 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23848__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a04b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04b90_1) == 48, "");

struct class_141d23848; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_64, f0x148_64, f0x150_16, f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_16, f0x342_64, f0x34a_64, f0x352_16 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a04b90 class_141d23848__ctor (434 bytes)
// likely: the result (heuristic)
struct class_141d23848 *class_141d23848__ctor(struct class_141d23848 *this, struct s_140a04b90_1 *a2)
{
    void *v1;
    struct s_140572440_0 *v2;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 0) /* likely */;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_16 = 0;
    this->vt = (void *)&g_141d23848;
    this->f0x28_64 = (uint64_t)&g_141d238b0;
    v1 = (void *)this + 344;
    sub_140437af0(v1);
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_16 = 0;
    this->f0x342_64 = 0;
    this->f0x34a_64 = 0;
    this->f0x352_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_1405674f0((void *)this + 320, v2, u"LightmapCoordinateScaleBias");
    sub_1405674f0((void *)this + 332, v2, u"ShadowmapCoordinateScaleBias");
    sub_1405674f0((void *)this + 326, v2, u"LightPositionAndInvRadius");
    sub_1409af180(v1, a2->f0x18_64);
    sub_140a137e0((void *)this + 768, a2->f0x18_64);
    sub_1405674f0((void *)this + 834, a2->f0x18_64, u"PrevViewProjectionMatrix");
    sub_1405674f0((void *)this + 840, a2->f0x18_64, u"PreViewTranslationDelta");
    sub_1405674f0((void *)this + 846, a2->f0x18_64, u"PreviousLocalToWorld");
    return this;
}
