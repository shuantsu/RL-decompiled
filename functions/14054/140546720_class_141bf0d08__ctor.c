/* class_141bf0d08::class_141bf0d08 @ 0x140546720
 * name: class_141bf0d08::class_141bf0d08 (vtable); C name class_141bf0d08__ctor
 * 291 bytes, 1 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4c10
 * calls:
 *   0x140546741 class_141ba3ad8::class_141ba3ad8
 *   0x1405467ab sub_140437a00
 *   0x1405467ca sub_1405674f0
 *   0x1405467e8 sub_1405674f0
 *   0x140546806 sub_1405674f0
 *   0x140546812 sub_140a8bda0
 *   0x140546823 sub_1409ae9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0d80 u"RadialBlurScale"
 *   0x141bf0da0 u"RadialBlurFalloffExp"
 *   0x141bf0dd0 u"RadialBlurOpacity"
 * globals:
 *   0x141bf0d08 g_141bf0d08 stored
 *   0x141bf0d70 g_141bf0d70 stored
 * constructor candidate of class_141bf0d08 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bf0d08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0d08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x132_16, f0x138_16, f0x13e_16, f0x142_64, f0x14a_64, f0x152_16, f0x156_16, f0x15a_32, f0x15e_16 */

struct s_140546720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546720_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140546720 class_141bf0d08__ctor (291 bytes)
// likely: the result (heuristic)
struct class_141bf0d08 *class_141bf0d08__ctor(struct class_141bf0d08 *this, struct s_140546720_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141bf0d08;
    this->f0x28_64 = (uint64_t)&g_141bf0d70;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x132_16 = 0;
    this->f0x138_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_64 = 0;
    this->f0x14a_64 = 0;
    this->f0x152_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15a_32 = 0;
    this->f0x15e_16 = 0;
    v1 = (void *)this + 352;
    sub_140437a00(v1);
    sub_1405674f0((void *)this + 280, a2->f0x18_64, u"RadialBlurScale");
    sub_1405674f0((void *)this + 286, a2->f0x18_64, u"RadialBlurFalloffExp");
    sub_1405674f0((void *)this + 292, a2->f0x18_64, u"RadialBlurOpacity");
    sub_140a8bda0((void *)this + 304, a2->f0x18_64);
    sub_1409ae9a0(v1, a2->f0x18_64);
    return this;
}
