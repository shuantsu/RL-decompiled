/* sub_1414ed310 @ 0x1414ed310
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7550
 *   sub_1414c4f10
 *   sub_1414c6180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201d4b0 slot 0, class_14201fdc0 slot 0
 * vtable slots:
 *   slot 0 of 0x14201d4b0 vtable_14201d4b0 [code]
 *   slot 0 of 0x14201fdc0 vtable_14201fdc0 [code]
 * interface:
 *   signature: void sub_1414ed310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c4f10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c4f10_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed310 sub_1414ed310 (33 bytes)
void sub_1414ed310(struct s_1414c4f10_0 *a1, struct s_1414c4f10_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c6180(a1, a2); return;
    }
    if (a3 == 1) {
        sub_1414c4f10(a1, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7550(a1, a2); return;
}
