/* class_141a68378::class_141a68378 @ 0x1402d3d90
 * name: class_141a68378::class_141a68378 (vtable); C name class_141a68378__ctor
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d3da7 DeleteCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 * constructor candidate of class_141a68378 [likely: installs]
 * interface:
 *   signature: void class_141a68378__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68378; /* likely: a class, its layout is in types.h */

// 0x1402d3d90 class_141a68378__ctor (45 bytes)
// likely: that there is no result (heuristic)
void class_141a68378__ctor(struct class_141a68378 *this)
{
    this->vt = (void *)&g_141a68380;
    DeleteCriticalSection((void *)this + 8) /* likely */;
    this->vt = (void *)&g_141a68378;
    return;
}
