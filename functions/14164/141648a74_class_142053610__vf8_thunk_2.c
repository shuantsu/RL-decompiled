/* class_142053610__vf8_thunk @ 0x141648a74
 * name: class_142053610__vf8_thunk (vtable); C name class_142053610__vf8_thunk_2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142053610::vf8, this-adjust -0x48
 * tail calls:
 *   class_142053610::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 8 of the table of class_142053610 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then class_142053610::vf8
 * class: thunk in slot 8 of the table of class_142053880 for its subobject at +0x158: adds 0xffffffffffffffb8 to this, then class_142053610::vf8
 * vtable slots:
 *   slot 8 of 0x142053790 vtable_142053790 [code]
 *   slot 8 of 0x142053e30 vtable_142053e30 [code]
 * interface:
 *   signature: void class_142053610__vf8_thunk_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648d50_1; /* likely: accessed elsewhere (types.h) */

// 0x141648a74 class_142053610__vf8_thunk_2 (9 bytes)
// likely: that there is no result (heuristic)
void class_142053610__vf8_thunk_2(void *a1, struct s_141648d50_1 *a2)
{
    class_142052750__vf8((struct class_142051fa8 *)((uint64_t)a1 - 72), a2); return;
}
