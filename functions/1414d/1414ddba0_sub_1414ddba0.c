/* sub_1414ddba0 @ 0x1414ddba0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1414ddbf0, this-adjust +0x78
 * tail calls:
 *   sub_1414ddbf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 17 of the table of class_14201bf30 for its subobject at +0x20: adds 0x78 to this, then sub_1414ddbf0
 * class: thunk in slot 17 of the table of class_14201e508 for its subobject at +0x20: adds 0x78 to this, then sub_1414ddbf0
 * class: thunk in slot 17 of the table of class_14201eec8 for its subobject at +0x20: adds 0x78 to this, then sub_1414ddbf0
 * vtable slots:
 *   slot 17 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 17 of 0x14201e550 vtable_14201e550 [code]
 *   slot 17 of 0x14201ef10 vtable_14201ef10 [code]
 * interface:
 *   signature: void sub_1414ddba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414ddbf0_3; /* likely: accessed elsewhere (types.h) */

// 0x1414ddba0 sub_1414ddba0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414ddba0(struct class_14201a6b0 *this, void *a2, int32_t a3, struct s_1414ddbf0_3 *a4)
{
    sub_1414ddbf0((void *)this + 120, a2, (uint32_t)a3, a4); return;
}
