/* class_1420a1978::vf13 @ 0x1418f6c80
 * name: class_1420a1978::vf13 (vtable); C name class_1420a1978__vf13
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1978 (slot 13, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x142093ef8 vtable_142093ef8 [code]
 *   slot 13 of 0x1420a1978 vtable_1420a1978 [code]
 * interface:
 *   signature: void class_1420a1978__vf13(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1978; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x1418f6c80 class_1420a1978__vf13 (15 bytes)
// likely: that there is no result (heuristic)
void class_1420a1978__vf13(struct class_1420a1978 *this)
{
    this->vt->vf14__purecall(this, this->f0x48_64, this->f0x50_64) /* likely */; return;
}
