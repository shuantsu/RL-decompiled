/* sub_1414ddbc0 @ 0x1414ddbc0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1414ddbf0, this-adjust +0x58
 * tail calls:
 *   sub_1414ddbf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 17 of the table of class_14201b758 for its subobject at +0x20: adds 0x58 to this, then sub_1414ddbf0
 * class: thunk in slot 17 of the table of class_14201bc88 for its subobject at +0x20: adds 0x58 to this, then sub_1414ddbf0
 * class: thunk in slot 17 of the table of class_14201e778 for its subobject at +0x20: adds 0x58 to this, then sub_1414ddbf0
 * class: thunk in slot 17 of the table of class_14201f9e0 for its subobject at +0x20: adds 0x58 to this, then sub_1414ddbf0
 * class: (1 more roles)
 * vtable slots:
 *   slot 17 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 17 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 17 of 0x14201e7c0 vtable_14201e7c0 [code]
 *   slot 17 of 0x14201fa28 vtable_14201fa28 [code]
 *   slot 17 of 0x142023f90 vtable_142023f90 [code]
 * interface:
 *   signature: void sub_1414ddbc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414ddbf0_3; /* likely: accessed elsewhere (types.h) */

// 0x1414ddbc0 sub_1414ddbc0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414ddbc0(struct class_14201a6b0 *this, void *a2, int32_t a3, struct s_1414ddbf0_3 *a4)
{
    sub_1414ddbf0((void *)this + 88, a2, (uint32_t)a3, a4); return;
}
