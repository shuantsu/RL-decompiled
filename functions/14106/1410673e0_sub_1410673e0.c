/* sub_1410673e0 @ 0x1410673e0
 * 65 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067401 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20220 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410673e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32, f0x104_32 */

// 0x1410673e0 sub_1410673e0 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1410673e0(struct class_141f20220 *this)
{
    if (this->f0xf8_64 != 0) {
        this->f0x100_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xf8_64 = 0;
        this->f0x104_32 = 0;
    }
    return;
}
