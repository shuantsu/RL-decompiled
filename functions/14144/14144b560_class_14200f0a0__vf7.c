/* class_14200f0a0::vf7 @ 0x14144b560
 * name: class_14200f0a0::vf7 (vtable); C name class_14200f0a0__vf7
 * 257 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144b581 (indirect)
 *   0x14144b58d (indirect)
 *   0x14144b5b9 (indirect)
 *   0x14144b5e0 (indirect)
 *   0x14144b5f7 (indirect)
 *   0x14144b608 (indirect)
 *   0x14144b61e (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f0a0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200f0a0 vtable_14200f0a0 [code]
 * interface:
 *   signature: void class_14200f0a0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f0a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

struct s_14144b560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b560_1) == 16, "");

// 0x14144b560 class_14200f0a0__vf7 (257 bytes)
// likely: that there is no result (heuristic)
void class_14200f0a0__vf7(struct class_14200f0a0 *this, struct s_14144b560_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v7, *v10, *v11, *v12, *v14, *v17;
    int32_t v4, v8, v15, v16;
    uint32_t v5, v6, v9;
    uint64_t v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint128_t local_18;

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_28 = a3;
    local_38 = (uint64_t)v3;
    local_30 = 0;
    local_20 = 0;
    local_18 = 0;
    VCALL(v3, 1)(v3, &local_38) /* likely */;
    v4 = this->f0x14_32;
    v5 = v4;
    v6 = 0;
    while ((int32_t)v5 < (int32_t)this->f0x1c_32) {
        v7 = (void *)local_38;
        VCALL(v7, 2)(v7, &local_38, v5) /* likely */;
        v8 = this->f0x10_32;
        if (v8 >= (int32_t)this->f0x18_32) goto continue_b6;
        v9 = v8;
        do {
            v10 = (void *)this->f0x20_64;
            if (v6 < VCALL(v10, 1)(v10) /* likely */) goto continue_14144b601;
            v11 = (void *)this->f0x28_64;
            if (v11 == NULL) {
                return;
            }
            *(uint8_t *)v11 = 0;
            return;
        continue_14144b601:
            v12 = (void *)this->f0x20_64;
            v13 = VCALL(v12, 2)(v12) /* likely */;
            v14 = (void *)local_38;
            VCALL(v14, 3)(v14, &local_38, v9, (uint32_t)v13) /* likely */;
            v15 = v9 + 1;
            v6 = v6 + 1;
            v9 = v15;
        } while ((int32_t)v9 < (int32_t)this->f0x18_32);
    continue_b6:
        v16 = v5 + 1;
        v5 = v16;
    }
    v17 = (void *)this->f0x28_64;
    if (v17 == NULL) {
        return;
    }
    *(uint8_t *)v17 = 1;
    return;
}
