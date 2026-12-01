/* class_141f23bc0::~class_141f23bc0 @ 0x1410a55d0
 * name: class_141f23bc0::~class_141f23bc0 (vtable); C name class_141f23bc0__dtor
 * 57 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a55ea class_141f24368::class_141f24368 (2)
 *   0x1410a55f6 DeleteCriticalSection (import)
 * tail calls:
 *   DeleteCriticalSection
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23bc0 g_141f23bc0 stored
 * destructor of class_141f23bc0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f23bc0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h */

// 0x1410a55d0 class_141f23bc0__dtor (57 bytes)
// likely: that there is no result (heuristic)
void class_141f23bc0__dtor(struct class_141f23bc0 *this)
{
    this->vt = (void *)&g_141f23bc0;
    class_141f24368__ctor_2((struct class_141f24368 *)((uint64_t)this + 192));
    DeleteCriticalSection((void *)this + 152) /* likely */;
    DeleteCriticalSection((struct class_141f24338 *)this) /* likely */; return;
}
