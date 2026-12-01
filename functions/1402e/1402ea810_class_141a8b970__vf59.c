/* class_141a8b970::vf59 @ 0x1402ea810
 * name: class_141a8b970::vf59 (vtable); C name class_141a8b970__vf59
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403a8660
 * tail calls:
 *   sub_1403a8660
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8b970 (slot 59, overrides sub_1403a8660; also inherited by 26 classes) [likely]
 * vtable slots:
 *   slot 59 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 59 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 59 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 59 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 59 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 59 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 59 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 59 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 59 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 59 of 0x141b5e618 vtable_141b5e618 [code]
 *   slot 59 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 *   slot 59 of 0x141b5eb68 vtable_141b5eb68 [code]
 *   slot 59 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 59 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 59 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 59 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: void class_141a8b970__vf59(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b970; /* likely: a class, its layout is in types.h */

struct s_1403a8660_2; /* likely: accessed elsewhere (types.h) */

// 0x1402ea810 class_141a8b970__vf59 (5 bytes)
// likely: that there is no result (heuristic)
void class_141a8b970__vf59(struct class_141a8b970 *this, uint64_t a2, struct s_1403a8660_2 *a3, void *a4, uint64_t a5)
{
    sub_1403a8660(this, a2, a3, a4, a5); return;
}
