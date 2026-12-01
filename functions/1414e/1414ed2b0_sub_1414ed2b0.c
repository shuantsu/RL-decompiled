/* sub_1414ed2b0 @ 0x1414ed2b0
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7360
 *   sub_1414c4d90
 *   sub_1414c5f60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b9f0 slot 0, class_14201c6e8 slot 0, class_14201d018 slot 0, class_14201e298 slot 0, class_14201e9e8 slot 0, class_142020050 slot 0, class_1420201f0 slot 0, class_142020418 slot 0, … (11 in all)
 * vtable slots:
 *   slot 0 of 0x14201b9f0 vtable_14201b9f0 [code]
 *   slot 0 of 0x14201c6e8 vtable_14201c6e8 [code]
 *   slot 0 of 0x14201d018 vtable_14201d018 [code]
 *   slot 0 of 0x14201e298 vtable_14201e298 [code]
 *   slot 0 of 0x14201e9e8 vtable_14201e9e8 [code]
 *   slot 0 of 0x142020050 vtable_142020050 [code]
 *   slot 0 of 0x1420201f0 vtable_1420201f0 [code]
 *   slot 0 of 0x142020418 vtable_142020418 [code]
 *   slot 0 of 0x142020640 vtable_142020640 [code]
 *   slot 0 of 0x142020868 vtable_142020868 [code]
 *   slot 0 of 0x142020a90 vtable_142020a90 [code]
 * interface:
 *   signature: void sub_1414ed2b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c4d90_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed2b0 sub_1414ed2b0 (33 bytes)
void sub_1414ed2b0(struct s_1414c4d90_0 *a1, struct s_1414c4d90_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c5f60(a1, a2); return;
    }
    if (a3 == 1) {
        sub_1414c4d90(a1, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7360(a1, a2); return;
}
