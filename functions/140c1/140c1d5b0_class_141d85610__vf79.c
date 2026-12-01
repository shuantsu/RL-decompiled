/* class_141d85610::vf79 @ 0x140c1d5b0
 * name: class_141d85610::vf79 (vtable); C name class_141d85610__vf79
 * 48 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1d5d1 sub_1402d2910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85610 (slot 79, overrides class_141c73a80::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i64@rax class_141d85610__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1d5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d5b0_1) == 16, "");

struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140c1d5b0 class_141d85610__vf79 (48 bytes)
// likely: the result (heuristic)
struct s_140c1d5b0_1 *class_141d85610__vf79(struct class_141d85610 *this, struct s_140c1d5b0_1 *a2)
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    sub_1402d2910(a2, v1 + 32);
    return a2;
}
