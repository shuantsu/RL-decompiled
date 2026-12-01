/* class_141f22c28::~class_141f22c28 @ 0x14109d0e0
 * name: class_141f22c28::~class_141f22c28 (vtable); C name class_141f22c28__dtor
 * 163 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d122 (indirect)
 *   0x14109d12c void AK::MemoryMgr::Free(int, void*)
 *   0x14109d157 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22c18 g_141f22c18 addr|stored
 *   0x141f22c28 g_141f22c28 stored
 * destructor of class_141f22c28 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f22c28__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c28; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

// 0x14109d0e0 class_141f22c28__dtor (163 bytes)
// likely: that there is no result (heuristic)
void class_141f22c28__dtor(struct class_141f22c28 *this)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141f22c28;
    v1 = (void *)this->f0x20_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)this->f0x28_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                VCALL(v2, 0)(v2, 0) /* likely */;
                AK__MemoryMgr__Free(2) /* likely */;
            }
            v3 = (void *)this->f0x20_64;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)this->f0x28_32 << 3));
        v1 = v3;
    }
    if (v1 != NULL) {
        this->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    this->vt = (void *)&g_141f22c18;
    return;
}
