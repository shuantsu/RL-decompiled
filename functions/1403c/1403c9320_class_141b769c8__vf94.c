/* class_141b769c8::vf94 @ 0x1403c9320
 * name: class_141b769c8::vf94 (vtable); C name class_141b769c8__vf94
 * 37 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b769c8 (slot 94, overrides class_141a8bc00::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: void class_141b769c8__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x1403c9320 class_141b769c8__vf94 (37 bytes)
// likely: that there is no result (heuristic)
void class_141b769c8__vf94(struct class_141b769c8 *this, void *a2, void *a3)
{
    int32_t v1;

    v1 = this->f0x70_32;
    if (v1 != 1) {
        memcpy(a2, a3, (int64_t)v1) /* likely */; return;
    }
    *(uint8_t *)a2 = *(uint8_t *)a3;
    return;
}
