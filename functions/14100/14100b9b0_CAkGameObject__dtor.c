/* virtual CAkGameObject::~CAkGameObject(void) @ 0x14100b9b0
 * name: ??1CAkGameObject@@UEAA@XZ (symbol); C name CAkGameObject__dtor
 * 113 bytes, 5 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x14100b9f0 (indirect)
 *   0x14100b9fa void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bd08 g_141f1bd08 addr|stored
 * destructor of class_141f1bd08 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax CAkGameObject__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd08; /* likely: a class, its layout is in types.h */

// 0x14100b9b0 CAkGameObject__dtor (113 bytes)
// likely: the result (heuristic)
uint64_t CAkGameObject__dtor(struct class_141f1bd08 *this)
{
    void *v1, *v4;
    uint64_t v2, v3;

    this->vt = (void *)&g_141f1bd08;
    v1 = (void *)this + 8;
    v2 = 10;
    v3 = (uint64_t)&g_141f1bd08;
    do {
        v4 = *(ptr_u *)v1;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            v3 = AK__MemoryMgr__Free(4) /* likely */;
            *(uint64_u *)v1 = 0;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v3;
}
