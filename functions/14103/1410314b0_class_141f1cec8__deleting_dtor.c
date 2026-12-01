/* class_141f1cec8::~class_141f1cec8 (deleting) @ 0x1410314b0
 * name: class_141f1cec8::~class_141f1cec8 (deleting) (vtable); C name class_141f1cec8__deleting_dtor
 * 212 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410314d6 sub_141032110
 *   0x1410314ed void AK::MemoryMgr::Free(int, void*)
 *   0x14103152b void AK::MemoryMgr::Free(int, void*)
 *   0x141031547 void AK::MemoryMgr::Free(int, void*)
 *   0x141031576 sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cec8 g_141f1cec8 arg|stored
 * destructor of class_141f1cec8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141f1cec8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x3c_32 */

// 0x1410314b0 class_141f1cec8__deleting_dtor (212 bytes)
// likely: the result (heuristic)
struct class_141f1cec8 *class_141f1cec8__deleting_dtor(struct class_141f1cec8 *this, uint8_t a2)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141f1cec8;
    sub_141032110(this);
    if (this->f0x30_64 != 0) {
        this->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x30_64 = 0;
        this->f0x3c_32 = 0;
    }
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1 + (uint64_t)this->f0x28_32 * 24;
        while (v1 != v2) {
            v3 = v1 + 8;
            if (*(uint64_u *)v3 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            v1 = v1 + 24;
        }
        this->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
