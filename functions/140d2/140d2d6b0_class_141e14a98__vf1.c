/* class_141e14a98::vf1 @ 0x140d2d6b0
 * name: class_141e14a98::vf1 (vtable); C name class_141e14a98__vf1
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403943e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e14a98 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141e14a98 vtable_141e14a98 [code]
 * interface:
 *   signature: void class_141e14a98__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403943e0_2; /* likely: accessed elsewhere (types.h) */

struct class_141e14a98; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

// 0x140d2d6b0 class_141e14a98__vf1 (22 bytes)
// likely: that there is no result (heuristic)
void class_141e14a98__vf1(struct class_141e14a98 *this, struct s_1403943e0_2 *a2)
{
    sub_1403943e0(this->f0x20_64 + 20, this->f0x28_32 - 20, a2); return;
}
