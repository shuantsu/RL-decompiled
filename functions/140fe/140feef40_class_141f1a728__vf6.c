/* class_141f1a728::vf6 @ 0x140feef40
 * name: class_141f1a728::vf6 (vtable); C name class_141f1a728__vf6
 * 310 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feef54 EnterCriticalSection (import)
 *   0x140fef006 void AK::MemoryMgr::Free(int, void*)
 *   0x140fef018 LeaveCriticalSection (import)
 *   0x140fef026 sub_140fe8810
 *   0x140fef030 sub_140fedc50
 *   0x140fef03c EnterCriticalSection (import)
 *   0x140fef05d LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a728 (slot 6, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32 */

// 0x140feef40 class_141f1a728__vf6 (310 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf6(struct class_141f1a728 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)this + 264;
    EnterCriticalSection(v1) /* likely */;
    if (this->f0x154_32 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return 1;
    }
    do {
        v2 = this->f0x130_64;
        local_58 = *(uint128_u *)(v2 + 8);
        local_48 = *(uint128_u *)(v2 + 24);
        local_38 = *(uint128_u *)(v2 + 40);
        local_28 = *(uint128_u *)(v2 + 56);
        local_18 = *(uint128_u *)(v2 + 72);
        if (v2 == 0) goto continue_b10;
        this->f0x130_64 = *(uint64_u *)v2;
        if (v2 == this->f0x138_64) {
            this->f0x138_64 = 0;
        }
        v3 = this->f0x148_64;
        if (v2 < v3 || v2 >= (uint64_t)this->f0x150_32 * 88 + v3) {
            AK__MemoryMgr__Free(0) /* likely */;
        } else {
            *(uint64_u *)v2 = this->f0x140_64;
            this->f0x140_64 = v2;
        }
        this->f0x154_32 = this->f0x154_32 - 1;
    continue_b10:
        LeaveCriticalSection(v1) /* likely */;
        sub_140fe8810(this, &local_58);
        sub_140fedc50(&local_48);
        EnterCriticalSection(v1) /* likely */;
    } while (this->f0x154_32 != 0);
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
