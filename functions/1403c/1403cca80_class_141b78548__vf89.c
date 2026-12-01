/* class_141b78548::vf89 @ 0x1403cca80
 * name: class_141b78548::vf89 (vtable); C name class_141b78548__vf89
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403dd620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78548 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403dd620_1; /* likely: accessed elsewhere (types.h) */

struct s_1403dd620_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cca80 class_141b78548__vf89 (12 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf89(struct class_141b78548 *this, struct s_1403dd620_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_1403dd620(this->f0xc8_64, a2, a3, a4, a5, a6, a7); return;
}
