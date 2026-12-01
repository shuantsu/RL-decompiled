/* class_14200cf98::vf32 @ 0x14138ecd0
 * name: class_14200cf98::vf32 (vtable); C name class_14200cf98__vf32
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14138ecf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf32(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x1260_32 */

// 0x14138ecd0 class_14200cf98__vf32 (23 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf32(struct class_14200cf98 *this, void *a2)
{
    this->f0x1260_32 = *(uint32_u *)a2;
    sub_14138ecf0(this->f0x88_64, (void *)this + 4704); return;
}
