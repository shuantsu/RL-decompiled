/* sub_1410312a0 @ 0x1410312a0
 * 76 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410312b7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410312d9 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ce40 (slot 3, overrides _purecall) [likely]
 * class: class_141f1ce40 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1ce40 vtable_141f1ce40 [code]
 *   slot 7 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: void sub_1410312a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64 */

// 0x1410312a0 sub_1410312a0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_1410312a0(struct class_141f1ce40 *this)
{
    if (this->f0x8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    }
    if (this->f0x20_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x20_64 = 0;
    }
    return;
}
