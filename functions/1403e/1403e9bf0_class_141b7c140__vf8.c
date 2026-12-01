/* class_141b7c140::vf8 @ 0x1403e9bf0
 * name: class_141b7c140::vf8 (vtable); C name class_141b7c140__vf8
 * 31 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   _wtoi (import)
 *   _wtoi (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141b7c140 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141b7c140 vtable_141b7c140 [code]
 * interface:
 *   signature: void class_141b7c140__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c140; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

// 0x1403e9bf0 class_141b7c140__vf8 (31 bytes)
// likely: that there is no result (heuristic)
void class_141b7c140__vf8(struct class_141b7c140 *this)
{
    if (this->f0x20_32 == 0) {
        _wtoi(&g_141a682c0) /* likely */; return;
    }
    _wtoi(this->f0x18_64) /* likely */; return;
}
