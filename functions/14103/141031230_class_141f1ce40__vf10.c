/* class_141f1ce40::vf10 @ 0x141031230
 * name: class_141f1ce40::vf10 (vtable); C name class_141f1ce40__vf10
 * 101 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141031258 void AK::MemoryMgr::Free(int, void*)
 *   0x141031272 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ce40 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: i64@rax class_141f1ce40__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_64 */

// 0x141031230 class_141f1ce40__vf10 (101 bytes)
// likely: the result (heuristic)
void *class_141f1ce40__vf10(struct class_141f1ce40 *this, void *a2)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    this->f0x14_32 = 0;
    if (v1 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    }
    if (this->f0x20_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x20_64 = 0;
    }
    *(uint64_u *)a2 = 1;
    return a2;
}
