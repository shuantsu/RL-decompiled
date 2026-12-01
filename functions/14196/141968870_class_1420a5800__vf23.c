/* class_1420a5800::vf23 @ 0x141968870
 * name: class_1420a5800::vf23 (vtable); C name class_1420a5800__vf23
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14195df70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5800 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: void class_1420a5800__vf23(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14195df70_0; /* likely: accessed elsewhere (types.h) */

// 0x141968870 class_1420a5800__vf23 (12 bytes)
// likely: that there is no result (heuristic)
void class_1420a5800__vf23(struct class_1420a5800 *this)
{
    sub_14195df70(this->f0x8_64, this); return;
}
