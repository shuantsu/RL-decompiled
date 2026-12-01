/* class_1420a4788::vf11 @ 0x141956b40
 * name: class_1420a4788::vf11 (vtable); C name class_1420a4788__vf11
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141957a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4788 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x1420a4788 vtable_1420a4788 [code]
 * interface:
 *   signature: void class_1420a4788__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4788; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141957a90_0; /* likely: accessed elsewhere (types.h) */

// 0x141956b40 class_1420a4788__vf11 (12 bytes)
// likely: that there is no result (heuristic)
void class_1420a4788__vf11(struct class_1420a4788 *this)
{
    sub_141957a90(this->f0x8_64, this); return;
}
