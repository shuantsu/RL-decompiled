/* class_1420543e0__vf18_off56_thunk @ 0x141649efc
 * name: class_1420543e0__vf18_off56_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_1420543e0::vf18_off56, this-adjust -0x10
 * tail calls:
 *   class_1420543e0::vf18_off56
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 18 of the table of class_1420543e0 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then class_1420543e0::vf18_off56
 * vtable slots:
 *   slot 18 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void class_1420543e0__vf18_off56_thunk(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b0e40_1; /* likely: accessed elsewhere (types.h) */

// 0x141649efc class_1420543e0__vf18_off56_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_1420543e0__vf18_off56_thunk(void *a1, struct s_1415b0e40_1 *a2)
{
    class_1420543e0__vf18_off56(a1 - 16, a2); return;
}
