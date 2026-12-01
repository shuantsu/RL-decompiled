/* class_141d23488::class_141d23488 @ 0x140a03d50
 * name: class_141d23488::class_141d23488 (vtable); C name class_141d23488__ctor
 * 428 bytes, 1 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2bc0
 * calls:
 *   0x140a03d77 class_141ba3ad8::class_141ba3ad8
 *   0x140a03da4 sub_140944700
 *   0x140a03ddc sub_140437af0
 *   0x140a03e65 sub_1405674f0
 *   0x140a03e71 sub_1409af180
 *   0x140a03e7d sub_140a137e0
 *   0x140a03e89 sub_140a54330
 *   0x140a03ea2 sub_1405674f0
 *   0x140a03ebb sub_1405674f0
 *   0x140a03ed4 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be2758 u"LightPositionAndInvRadius"
 *   0x141d24b10 u"PrevViewProjectionMatrix"
 *   0x141d24b48 u"PreViewTranslationDelta"
 *   0x141d24b78 u"PreviousLocalToWorld"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d23488 g_141d23488 stored
 *   0x141d234f0 g_141d234f0 stored
 * constructor candidate of class_141d23488 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23488__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23488; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_32, f0x144_16, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x330_16, f0x332_32, f0x336_16, f0x338_32, f0x33c_16, … (23 in all) */

struct s_140a03d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a03d50_1) == 48, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a03d50 class_141d23488__ctor (428 bytes)
// likely: the result (heuristic)
struct class_141d23488 *class_141d23488__ctor(struct class_141d23488 *this, struct s_140a03d50_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 0) /* likely */;
    this->f0x140_32 = 0;
    this->f0x144_16 = 0;
    this->vt = (void *)&g_141d23488;
    this->f0x28_64 = (uint64_t)&g_141d234f0;
    v1 = (void *)this + 328;
    sub_140437af0(v1);
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_16 = 0;
    this->f0x332_32 = 0;
    this->f0x336_16 = 0;
    this->f0x338_32 = 0;
    this->f0x33c_16 = 0;
    this->f0x33e_32 = 0;
    this->f0x342_16 = 0;
    this->f0x344_64 = 0;
    this->f0x34c_64 = 0;
    this->f0x354_64 = 0;
    this->f0x35c_64 = 0;
    this->f0x364_32 = 0;
    sub_1405674f0((void *)this + 320, a2->f0x18_64, u"LightPositionAndInvRadius");
    sub_1409af180(v1, a2->f0x18_64);
    sub_140a137e0((void *)this + 752, a2->f0x18_64);
    sub_140a54330((void *)this + 836, a2->f0x18_64);
    sub_1405674f0((void *)this + 818, a2->f0x18_64, u"PrevViewProjectionMatrix");
    sub_1405674f0((void *)this + 824, a2->f0x18_64, u"PreViewTranslationDelta");
    sub_1405674f0((void *)this + 830, a2->f0x18_64, u"PreviousLocalToWorld");
    return this;
}
