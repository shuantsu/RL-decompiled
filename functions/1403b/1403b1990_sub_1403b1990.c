/* sub_1403b1990 @ 0x1403b1990
 * 26 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403b19b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 52, class_141a68688 slot 52, class_141a8a730 slot 52, class_141a8a9a8 slot 52, class_141a8acf0 slot 52, class_141a8afa0 slot 52, class_141a8b210 slot 52, class_141a8b488 slot 52, … (1631 in all)
 * vtable slots:
 *   slot 52 of 0x141a68418 vtable_141a68418 [code]
 *   slot 52 of 0x141a68688 vtable_141a68688 [code]
 *   slot 52 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 52 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 52 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 52 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 52 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 52 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 52 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 52 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 52 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 52 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 52 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 52 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 52 of 0x141b51718 vtable_141b51718 [code]
 *   slot 52 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b1990(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b19b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1403b1990 sub_1403b1990 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1403b1990(struct class_141b7eaa0 *a1, uint64_t a2, struct s_1403b19b0_1 *a3)
{
    if (a3 == NULL) {
        return;
    }
    sub_1403b19b0(a1, a3, 0xffffffff); return;
}
