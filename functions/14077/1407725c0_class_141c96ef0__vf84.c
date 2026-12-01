/* class_141c96ef0::vf84 @ 0x1407725c0
 * name: class_141c96ef0::vf84 (vtable); C name class_141c96ef0__vf84
 * 19 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1407775a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c96ef0 (slot 84, overrides class_141c96930::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141c96ef0 vtable_141c96ef0 [code]
 * interface:
 *   signature: void class_141c96ef0__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96ef0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa8_64 */

// 0x1407725c0 class_141c96ef0__vf84 (19 bytes)
// likely: that there is no result (heuristic)
void class_141c96ef0__vf84(struct class_141c96ef0 *this, uint64_t a2)
{
    this->f0x88_64 = a2;
    sub_1407775a0(this, this->f0xa8_64); return;
}
