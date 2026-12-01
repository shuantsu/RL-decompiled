/* class_141f21100::~class_141f21100 @ 0x141086010
 * name: class_141f21100::~class_141f21100 (vtable); C name class_141f21100__dtor
 * 88 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086037 void AK::MemoryMgr::Free(int, void*)
 *   0x141086048 (indirect)
 *   0x141086056 class_141f20fe0::vf14
 * tail calls:
 *   class_141f20fe0::~class_141f20fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21100 g_141f21100 stored
 * destructor of class_141f21100 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f21100__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x7e_8 */

// 0x141086010 class_141f21100__dtor (88 bytes)
// likely: that there is no result (heuristic)
void class_141f21100__dtor(struct class_141f21100 *this)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_141f21100;
    if (v1 != 0 && (this->f0x7e_8 & 0x10) == 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
        this->f0x58_64 = 0;
        class_141f20fe0__vf14((struct class_141f20fe0 *)this);
    }
    class_141f20fe0__dtor((struct class_141f20fe0 *)this); return;
}
