/* class_141f23e70::vf7 @ 0x1410a8ab0
 * name: class_141f23e70::vf7 (vtable); C name class_141f23e70__vf7
 * 136 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8ace void AK::MemoryMgr::Free(int, void*)
 *   0x1410a8ae0 wcslen (import)
 *   0x1410a8af2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a8b1e sub_140da41a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23e70 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: i32@rax class_141f23e70__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23e70; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1410a8ab0 class_141f23e70__vf7 (136 bytes)
// likely: the result (heuristic)
int32_t class_141f23e70__vf7(struct class_141f23e70 *this, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x40_64 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
    }
    if (a2 != 0) {
        v1 = wcslen(a2) /* likely */ + 1;
        v2 = (void *)AK__MemoryMgr__Malloc(7, v1 << 1) /* likely */;
        this->f0x40_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 52;
        }
        sub_140da41a0(v2, a2, v1);
    }
    return 1;
}
