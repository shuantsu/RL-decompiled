/* class_141b90c80::class_141b90c80 @ 0x140434300
 * name: class_141b90c80::class_141b90c80 (vtable); C name class_141b90c80__ctor
 * 160 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf230
 * calls:
 *   0x140434320 class_141ba3ad8::class_141ba3ad8
 *   0x140434342 sub_140437af0
 *   0x140434364 sub_1409ae990
 *   0x140434381 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b90cf8 u"DisplacementNonUniformScale"
 * globals:
 *   0x141b90c80 g_141b90c80 stored
 *   0x141b90ce8 g_141b90ce8 stored
 * constructor candidate of class_141b90c80 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b90c80__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90c80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2c0_32, f0x2c4_16 */

struct s_140434300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434300_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140434300 class_141b90c80__ctor (160 bytes)
// likely: the result (heuristic)
struct class_141b90c80 *class_141b90c80__ctor(struct class_141b90c80 *this, struct s_140434300_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b90c80;
    this->f0x28_64 = (uint64_t)&g_141b90ce8;
    v1 = (void *)this + 280;
    sub_140437af0(v1);
    this->f0x2c0_32 = 0;
    this->f0x2c4_16 = 0;
    sub_1409ae990(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 704, a2->f0x18_64, u"DisplacementNonUniformScale");
    return this;
}
