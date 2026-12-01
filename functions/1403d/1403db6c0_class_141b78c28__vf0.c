/* class_141b78c28::vf0 @ 0x1403db6c0
 * name: class_141b78c28::vf0 (vtable); C name class_141b78c28__vf0
 * 355 bytes, 22 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403db6eb TryEnterCriticalSection (import)
 *   0x1403db6f8 EnterCriticalSection (import)
 *   0x1403db71c sub_1402d7bd0
 *   0x1403db73d sub_140324c10
 *   0x1403db75d sub_1403c5b00
 *   0x1403db762 GetCurrentThreadId (import)
 *   0x1403db776 sub_1403ddcb0
 *   0x1403db79c (indirect)
 *   0x1403db7c0 sub_1402d7bd0
 *   0x1403db7e1 sub_140324c10
 *   0x1403db801 sub_1403c5b00
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x48_32, f0x4c_32 */

// 0x1403db6c0 class_141b78c28__vf0 (355 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf0(struct class_141b78c28 *this, void *a2, uint32_t a3)
{
    void *v1, *v7, *v9, *v10, *v11, *v17;
    int32_t v2, v3, v4, v12, v13, v14;
    uint64_t v5, v6, v8, v15, v16;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (this->f0x4c_32 != 0) {
        v2 = this->f0x30_32;
        v3 = v2 + 1;
        this->f0x30_32 = v3;
        v4 = this->f0x34_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 24);
            this->f0x34_32 = v5;
            v6 = this->f0x28_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                this->f0x28_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)(this->f0x28_64 + (int64_t)v2 * 24);
        if (v7 != NULL) {
            sub_1403c5b00(v7, a2, a3);
        }
    }
    v8 = GetCurrentThreadId() /* likely */;
    if ((uint32_t)v8 == this->f0x48_32) {
        if (this->f0x40_32 != 0) {
            sub_1403ddcb0(this);
            v9 = (void *)this->f0x38_64;
            v10 = v9 + ((int64_t)(int32_t)this->f0x40_32 << 3);
            if (v9 == v10) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
            do {
                v11 = *(ptr_u *)v9;
                VCALL(v11, 0)(v11, a2, a3) /* likely */;
                v9 = v9 + 8;
            } while (v9 != v10);
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    v12 = this->f0x20_32;
    v13 = v12 + 1;
    this->f0x20_32 = v13;
    v14 = this->f0x24_32;
    if (v13 > v14) {
        v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 24);
        this->f0x24_32 = v15;
        v16 = this->f0x18_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            this->f0x18_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
        }
    }
    v17 = (void *)(this->f0x18_64 + (int64_t)v12 * 24);
    if (v17 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    sub_1403c5b00(v17, a2, a3);
    LeaveCriticalSection(v1) /* likely */; return;
}
