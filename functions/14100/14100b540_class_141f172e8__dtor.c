/* class_141f172e8::~class_141f172e8 @ 0x14100b540
 * name: class_141f172e8::~class_141f172e8 (vtable); C name class_141f172e8__dtor
 * 142 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b57d sub_140fb06d0
 *   0x14100b5aa void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f172e8 g_141f172e8 stored
 *   0x142517c08 g_pGameSyncMgr read 8
 * destructor of class_141f172e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f172e8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f172e8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32 */

// 0x14100b540 class_141f172e8__dtor (142 bytes)
// likely: that there is no result (heuristic)
void class_141f172e8__dtor(struct class_141f172e8 *this)
{
    void *v1, *v2;

    this->vt = (void *)&g_141f172e8;
    v1 = (void *)this->f0x38_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)this->f0x40_32 << 3)) {
        do {
            sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v1, this);
            v2 = (void *)this->f0x38_64;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v2 + ((uint64_t)this->f0x40_32 << 3));
        v1 = v2;
    }
    if (v1 != NULL) {
        this->f0x40_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x38_64 = 0;
        this->f0x44_32 = 0;
    }
    return;
}
