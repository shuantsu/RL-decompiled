/* class_141b7b120::vf2 @ 0x1403dfad0
 * name: class_141b7b120::vf2 (vtable); C name class_141b7b120__vf2
 * 301 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dfaf5 TryEnterCriticalSection (import)
 *   0x1403dfb02 EnterCriticalSection (import)
 *   0x1403dfb2b (indirect)
 *   0x1403dfb58 sub_140324c10
 *   0x1403dfb83 (indirect)
 *   0x1403dfbb0 sub_140324c10
 *   0x1403dfbd8 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b120 (slot 2, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 2 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: void class_141b7b120__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7b1e0::vf1 at 0x1403df4c6, through class_141b7b1e0::vf2 (vf2__purecall)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32 */

// 0x1403dfad0 class_141b7b120__vf2 (301 bytes)
// likely: that there is no result (heuristic)
void class_141b7b120__vf2(struct class_141b7b120 *this)
{
    uint64_t v1, v2, v6, v7, v11, v12;
    int32_t v3, v5, v8, v10;
    void *v4, *v9;

    v1 = this->f0x38_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    this->f0x40_32 = 1;
    if ((int32_t)this->f0x10_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x8_64);
            VCALL(v4, 2)(v4) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x10_32);
    }
    this->f0x10_32 = 0;
    if (this->f0x14_32 != 0) {
        this->f0x14_32 = 0;
        v6 = this->f0x8_64;
        if (v6 != 0) {
            this->f0x8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x20_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + this->f0x18_64);
            VCALL(v9, 2)(v9, 1, 1) /* likely */;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)this->f0x20_32);
    }
    this->f0x20_32 = 0;
    if (this->f0x24_32 != 0) {
        this->f0x24_32 = 0;
        v11 = this->f0x18_64;
        if (v11 != 0) {
            this->f0x18_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    this->f0x30_32 = 0;
    if (this->f0x34_32 != 0) {
        this->f0x34_32 = 0;
        v12 = this->f0x28_64;
        if (v12 != 0) {
            this->f0x28_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
