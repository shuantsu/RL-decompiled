/* class_142053880__vf22_off344_thunk_thunk @ 0x14160da38
 * name: class_142053880__vf22_off344_thunk_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142053880__vf22_off344_thunk, this-adjust -0x8
 * tail calls:
 *   class_142053880__vf22_off344_thunk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 22 of the table of class_142051230 for its subobject at +0x50: adds 0xfffffffffffffff8 to this, then class_142053880__vf22_off344_thunk
 * vtable slots:
 *   slot 22 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void class_142053880__vf22_off344_thunk_thunk(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634850_1; /* likely: accessed elsewhere (types.h) */

// 0x14160da38 class_142053880__vf22_off344_thunk_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142053880__vf22_off344_thunk_thunk(void *a1, struct s_141634850_1 *a2)
{
    class_142053880__vf22_off344(a1 - 8, a2); return;
}
