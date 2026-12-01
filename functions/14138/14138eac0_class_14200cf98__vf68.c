/* class_14200cf98::vf68 @ 0x14138eac0
 * name: class_14200cf98::vf68 (vtable); C name class_14200cf98__vf68
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138eac9 sub_14138dfa0
 * tail calls:
 *   sub_1413c7e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 68, introduced)
 * vtable slots:
 *   slot 68 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf68(i64 a0@rcx)  [parameters at least these (a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1413c7e10_0; /* likely: accessed elsewhere (types.h) */

// 0x14138eac0 class_14200cf98__vf68 (38 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf68(struct class_14200cf98 *this)
{
    sub_14138dfa0(this);
    sub_1413c7e10(this->f0x88_64, (void *)this + 272); return;
}
