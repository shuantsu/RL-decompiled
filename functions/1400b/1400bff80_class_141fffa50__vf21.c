/* class_141fffa50::vf21 @ 0x1400bff80
 * name: class_141fffa50::vf21 (vtable); C name class_141fffa50__vf21
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_1420000e0::vf21
 * tail calls:
 *   class_1420000e0::vf21
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141fffa50 (slot 21, overrides class_141fff970::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: void class_141fffa50__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400bff80 class_141fffa50__vf21 (5 bytes)
// likely: that there is no result (heuristic)
void class_141fffa50__vf21(struct class_141fffa50 *this, uint64_t a2, uint64_t a3, struct s_14009f190_1 *a4, uint64_t a5)
{
    class_1420000e0__vf21((struct class_1420000e0 *)this, a2, a3, a4, a5); return;
}
