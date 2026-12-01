/* sub_1414ed2e0 @ 0x1414ed2e0
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7450
 *   sub_1414c4e50
 *   sub_1414c6070
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b758 slot 0, class_14201bc88 slot 0, class_14201cda8 slot 0, class_14201dbb8 slot 0, class_14201e778 slot 0, class_14201f9e0 slot 0, class_142023e50 slot 0, class_142023f48 slot 0
 * vtable slots:
 *   slot 0 of 0x14201b758 vtable_14201b758 [code]
 *   slot 0 of 0x14201bc88 vtable_14201bc88 [code]
 *   slot 0 of 0x14201cda8 vtable_14201cda8 [code]
 *   slot 0 of 0x14201dbb8 vtable_14201dbb8 [code]
 *   slot 0 of 0x14201e778 vtable_14201e778 [code]
 *   slot 0 of 0x14201f9e0 vtable_14201f9e0 [code]
 *   slot 0 of 0x142023e50 vtable_142023e50 [code]
 *   slot 0 of 0x142023f48 vtable_142023f48 [code]
 * interface:
 *   signature: void sub_1414ed2e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c4e50_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c4e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed2e0 sub_1414ed2e0 (33 bytes)
void sub_1414ed2e0(struct s_1414c4e50_0 *a1, struct s_1414c4e50_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c6070(a1, a2); return;
    }
    if (a3 == 1) {
        sub_1414c4e50(a1, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7450(a1, a2); return;
}
