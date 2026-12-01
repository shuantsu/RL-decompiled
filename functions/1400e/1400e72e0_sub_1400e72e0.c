/* sub_1400e72e0 @ 0x1400e72e0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1400e60d0, this-adjust +0x18
 * tail calls:
 *   sub_1400e60d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142002550 (slot 3, introduced; also inherited by 4 classes)
 * class: class_142002550 (slot 7, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 3 of 0x142002550 vtable_142002550 [code]
 *   slot 7 of 0x142002550 vtable_142002550 [code]
 *   slot 3 of 0x142006020 vtable_142006020 [code]
 *   slot 7 of 0x142006020 vtable_142006020 [code]
 *   slot 3 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 7 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 3 of 0x142006df0 vtable_142006df0 [code]
 *   slot 7 of 0x142006df0 vtable_142006df0 [code]
 *   slot 3 of 0x142006ec0 vtable_142006ec0 [code]
 *   slot 7 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void sub_1400e72e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_140139bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140139bb0_2; /* likely: accessed elsewhere (types.h) */

// 0x1400e72e0 sub_1400e72e0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1400e72e0(struct class_142002550 *this, struct s_140139bb0_0 *a2, struct s_140139bb0_2 *a3)
{
    sub_1400e60d0((struct class_142002480 *)((uint64_t)this + 24), a2, a3); return;
}
