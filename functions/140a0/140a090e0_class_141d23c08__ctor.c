/* class_141d23c08::class_141d23c08 @ 0x140a090e0
 * name: class_141d23c08::class_141d23c08 (vtable); C name class_141d23c08__ctor
 * 413 bytes, 1 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09101 class_141d23b80::class_141d23b80
 *   0x140a0916b sub_1405674f0
 *   0x140a0918d sub_1405674f0
 *   0x140a091af sub_1405674f0
 *   0x140a091cc sub_1405674f0
 *   0x140a091e9 sub_1405674f0
 *   0x140a09206 sub_1405674f0
 *   0x140a09223 sub_1405674f0
 *   0x140a09240 sub_1405674f0
 *   0x140a0925d sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d23c70 u"SmoothWidth"
 *   0x141d23c88 u"EnableShadow"
 *   0x141d23ca8 u"ShadowDirection"
 *   0x141d23cc8 u"ShadowColor"
 *   0x141d23ce0 u"ShadowSmoothWidth"
 *   0x141d23d08 u"EnableGlow"
 *   0x141d23d20 u"GlowColor"
 *   0x141d23d38 u"GlowOuterRadius"
 *   0x141d23d58 u"GlowInnerRadius"
 * globals:
 *   0x141b94318 g_141b94318 stored
 *   0x141d23c08 g_141d23c08 stored
 * constructor candidate of class_141d23c08 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23c08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a090e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a090e0_1) == 32, "");

struct class_141d23c08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_32, f0x144_16, f0x146_64, f0x14e_64, f0x156_64, f0x15e_64, f0x166_64, f0x16e_64 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a090e0 class_141d23c08__ctor (413 bytes)
// likely: the result (heuristic)
struct class_141d23c08 *class_141d23c08__ctor(struct class_141d23c08 *this, struct s_140a090e0_1 *a2)
{
    class_141d23b80__ctor((struct class_141d23b80 *)this, a2);
    this->vt = (void *)&g_141d23c08;
    this->f0x28_64 = (uint64_t)&g_141b94318;
    this->f0x140_32 = 0;
    this->f0x144_16 = 0;
    this->f0x146_64 = 0;
    this->f0x14e_64 = 0;
    this->f0x156_64 = 0;
    this->f0x15e_64 = 0;
    this->f0x166_64 = 0;
    this->f0x16e_64 = 0;
    sub_1405674f0((void *)this + 320, a2->f0x18_64, u"SmoothWidth");
    sub_1405674f0((void *)this + 326, a2->f0x18_64, u"EnableShadow");
    sub_1405674f0((void *)this + 332, a2->f0x18_64, u"ShadowDirection");
    sub_1405674f0((void *)this + 338, a2->f0x18_64, u"ShadowColor");
    sub_1405674f0((void *)this + 344, a2->f0x18_64, u"ShadowSmoothWidth");
    sub_1405674f0((void *)this + 350, a2->f0x18_64, u"EnableGlow");
    sub_1405674f0((void *)this + 356, a2->f0x18_64, u"GlowColor");
    sub_1405674f0((void *)this + 362, a2->f0x18_64, u"GlowOuterRadius");
    sub_1405674f0((void *)this + 368, a2->f0x18_64, u"GlowInnerRadius");
    return this;
}
