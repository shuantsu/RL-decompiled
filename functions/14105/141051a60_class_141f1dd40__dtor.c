/* class_141f1dd40::~class_141f1dd40 @ 0x141051a60
 * name: class_141f1dd40::~class_141f1dd40 (vtable); C name class_141f1dd40__dtor
 * 124 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051ab6 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1c5e8::~class_141f1c5e8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1dd40 g_141f1dd40 stored
 *   0x141f1dfd0 g_141f1dfd0 stored
 *   0x141f1dff8 g_141f1dff8 stored
 * destructor of class_141f1dd40 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1dd40__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dd40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe8_64, f0xf0_32, f0xf4_32 */

// 0x141051a60 class_141f1dd40__dtor (124 bytes)
// likely: that there is no result (heuristic)
void class_141f1dd40__dtor(struct class_141f1dd40 *this)
{
    void *v1;

    this->vt = (void *)&g_141f1dd40;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1dfd0;
    this->class_141f1cf80_base.vt = (void *)&g_141f1dff8;
    v1 = (void *)this->f0xe8_64;
    if (v1 != NULL) {
        this->f0xf0_32 = 0;
        if ((uint64_t)this + 224 != (uint64_t)v1) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        this->f0xe8_64 = 0;
        this->f0xf4_32 = 0;
    }
    class_141f1c5e8__dtor((struct class_141f1c5e8 *)this); return;
}
