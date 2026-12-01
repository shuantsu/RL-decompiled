/* class_141b7b398::class_141b7b398 @ 0x1413aa490
 * name: class_141b7b398::class_141b7b398 (vtable); C name class_141b7b398__ctor
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa4a0 DeleteCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b398 g_141b7b398 addr|stored
 * constructor candidate of class_141b7b398 [likely: installs]
 * interface:
 *   signature: void class_141b7b398__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b398; /* likely: a class, its layout is in types.h */

// 0x1413aa490 class_141b7b398__ctor (41 bytes)
// likely: that there is no result (heuristic)
void class_141b7b398__ctor(struct class_141b7b398 *this)
{
    DeleteCriticalSection((void *)this + 2184) /* likely */;
    *(ptr_u *)((void *)this + 8) = (void *)&g_141b7b398;
    this->vt = (void *)&g_141b7b398;
    return;
}
