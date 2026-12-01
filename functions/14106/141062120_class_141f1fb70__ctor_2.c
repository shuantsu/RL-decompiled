/* class_141f1fb70::class_141f1fb70 (2) @ 0x141062120
 * name: class_141f1fb70::class_141f1fb70 (2) (vtable); C name class_141f1fb70__ctor_2
 * 86 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062141 void AK::MemoryMgr::Free(int, void*)
 *   0x14106215c void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1cea8::~class_141f1cea8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1fb70 g_141f1fb70 stored
 * constructor candidate of class_141f1fb70 [likely: installs]
 * interface:
 *   signature: void class_141f1fb70__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fb70; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x141062120 class_141f1fb70__ctor_2 (86 bytes)
// likely: that there is no result (heuristic)
void class_141f1fb70__ctor_2(struct class_141f1fb70 *this)
{
    this->vt = (void *)&g_141f1fb70;
    if (this->f0x28_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x28_64 = 0;
    if (this->f0x20_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x20_64 = 0;
    class_141f1cea8__dtor((struct class_141f1cea8 *)this); return;
}
