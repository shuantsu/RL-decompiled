/* sub_1414ed250 @ 0x1414ed250
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7130
 *   sub_1414c4c10
 *   sub_1414c5d10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b090 slot 0, class_14201b188 slot 0, class_14201d240 slot 0, class_14201d6d8 slot 0, class_14201dd58 slot 0, class_14201df80 slot 0, class_14201ec58 slot 0, class_14201f0f0 slot 0, … (9 in all)
 * vtable slots:
 *   slot 0 of 0x14201b090 vtable_14201b090 [code]
 *   slot 0 of 0x14201b188 vtable_14201b188 [code]
 *   slot 0 of 0x14201d240 vtable_14201d240 [code]
 *   slot 0 of 0x14201d6d8 vtable_14201d6d8 [code]
 *   slot 0 of 0x14201dd58 vtable_14201dd58 [code]
 *   slot 0 of 0x14201df80 vtable_14201df80 [code]
 *   slot 0 of 0x14201ec58 vtable_14201ec58 [code]
 *   slot 0 of 0x14201f0f0 vtable_14201f0f0 [code]
 *   slot 0 of 0x142023870 vtable_142023870 [code]
 * interface:
 *   signature: void sub_1414ed250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c4c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c4c10_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed250 sub_1414ed250 (33 bytes)
void sub_1414ed250(struct s_1414c4c10_0 *a1, struct s_1414c4c10_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c5d10(a1, a2); return;
    }
    if (a3 == 1) {
        sub_1414c4c10(a1, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7130(a1, a2); return;
}
