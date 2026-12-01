/* class_141f1a728::vf2 @ 0x140fef530
 * name: class_141f1a728::vf2 (vtable); C name class_141f1a728__vf2
 * 397 bytes, 29 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef5cc void AK::MemoryMgr::Free(int, void*)
 *   0x140fef5d9 sub_140fedc50
 *   0x140fef632 void AK::MemoryMgr::Free(int, void*)
 *   0x140fef66d void AK::MemoryMgr::Free(int, void*)
 *   0x140fef68d void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1a6b8::vf2
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a728 (slot 2, overrides class_141f1a6b8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: void class_141f1a728__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rdi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32 */

// 0x140fef530 class_141f1a728__vf2 (397 bytes)
// likely: that there is no result (heuristic)
void class_141f1a728__vf2(struct class_141f1a728 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    while (this->f0x154_32 != 0) {
        v1 = this->f0x130_64;
        local_58 = *(uint128_u *)(v1 + 8);
        local_48 = *(uint128_u *)(v1 + 24);
        local_38 = *(uint128_u *)(v1 + 40);
        local_28 = *(uint128_u *)(v1 + 56);
        local_18 = *(uint128_u *)(v1 + 72);
        if (v1 == 0) goto continue_b10;
        this->f0x130_64 = *(uint64_u *)v1;
        if (v1 == this->f0x138_64) {
            this->f0x138_64 = 0;
        }
        v2 = this->f0x148_64;
        if (v1 < v2 || v1 >= (uint64_t)this->f0x150_32 * 88 + v2) {
            AK__MemoryMgr__Free(0) /* likely */;
        } else {
            *(uint64_u *)v1 = this->f0x140_64;
            this->f0x140_64 = v1;
        }
        this->f0x154_32 = this->f0x154_32 - 1;
    continue_b10:
        sub_140fedc50(&local_48);
    }
    for (;;) {
        v3 = this->f0x130_64;
        if (v3 == 0) break;
        this->f0x130_64 = *(uint64_u *)v3;
        if (v3 == this->f0x138_64) {
            this->f0x138_64 = 0;
        }
        v4 = this->f0x148_64;
        if (v3 < v4 || v3 >= (uint64_t)this->f0x150_32 * 88 + v4) {
            AK__MemoryMgr__Free(0) /* likely */;
            this->f0x154_32 = this->f0x154_32 - 1;
        } else {
            *(uint64_u *)v3 = this->f0x140_64;
            this->f0x154_32 = this->f0x154_32 - 1;
            this->f0x140_64 = v3;
        }
    }
    v5 = this->f0x140_64;
    while (v5 != 0) {
        v6 = this->f0x148_64;
        v7 = *(ptr_u *)v5;
        if (v5 < v6 || v5 >= (uint64_t)this->f0x150_32 * 88 + v6) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v5 = (uint64_t)v7;
    }
    if (this->f0x148_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x150_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    class_141f1a6b8__vf2((struct class_141f1a6b8 *)this); return;
}
