/* class_142053610::vf8 @ 0x141648a60
 * name: class_142053610::vf8 (vtable); C name class_142053610__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_142052750::vf8
 * tail calls:
 *   class_142052750::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142053610 (slot 8, overrides class_142051fa8::vf8) [likely]
 * class: thunk in slot 8 of the table of class_142053880 for its subobject at +0x110: adds 0x0 to this, then class_142052750::vf8
 * vtable slots:
 *   slot 8 of 0x142053610 vtable_142053610 [code]
 *   slot 8 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: void class_142053610__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

struct s_141648d50_1; /* likely: accessed elsewhere (types.h) */

// 0x141648a60 class_142053610__vf8 (5 bytes)
// likely: that there is no result (heuristic)
void class_142053610__vf8(struct class_142051fa8 *this, struct s_141648d50_1 *a2)
{
    class_142052750__vf8((struct class_142052750 *)this, a2); return;
}
