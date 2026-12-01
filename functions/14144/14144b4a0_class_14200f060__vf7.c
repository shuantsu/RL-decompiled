/* class_14200f060::vf7 @ 0x14144b4a0
 * name: class_14200f060::vf7 (vtable); C name class_14200f060__vf7
 * 188 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144b4b7 (indirect)
 *   0x14144b4c3 (indirect)
 *   0x14144b4ef (indirect)
 *   0x14144b504 (indirect)
 *   0x14144b52c (indirect)
 *   0x14144b54e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f060 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200f060 vtable_14200f060 [code]
 * interface:
 *   signature: void class_14200f060__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f060; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_8 */

struct s_14144b4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b4a0_1) == 16, "");

// 0x14144b4a0 class_14200f060__vf7 (188 bytes)
// likely: that there is no result (heuristic)
void class_14200f060__vf7(struct class_14200f060 *this, struct s_14144b4a0_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v8, *v9;
    uint8_t v5;
    uint32_t v6;
    uint64_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint128_t local_18;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[3]; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_28 = a3;
    local_30 = 0;
    local_20 = 0;
    local_38 = (uint64_t)v3;
    local_18 = 0;
    VCALL(v3, 1)(v3, &local_38) /* likely */;
    v4 = (void *)local_38;
    VCALL(v4, 2)(v4, &local_38, this->f0x14_32) /* likely */;
    v5 = this->f0x1c_8;
    v6 = this->f0x18_32;
    *(uint32_u *)shadow_0 = v6;
    if (v5 != 0) {
        v7 = v6;
    } else {
        v8 = (void *)local_38;
        VCALL(v8, 5)(v8, shadow_1, &local_38, this->f0x10_32) /* likely */;
        *(uint8_t *)&shadow_0[3] = shadow_1_3;
        v7 = *(uint32_u *)shadow_0;
    }
    v9 = (void *)local_38;
    VCALL(v9, 3)(v9, &local_38, this->f0x10_32, v7) /* likely */;
    return;
}
