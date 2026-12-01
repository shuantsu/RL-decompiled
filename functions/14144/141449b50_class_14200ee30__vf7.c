/* class_14200ee30::vf7 @ 0x141449b50
 * name: class_14200ee30::vf7 (vtable); C name class_14200ee30__vf7
 * 196 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449b6c (indirect)
 *   0x141449b78 (indirect)
 *   0x141449ba4 (indirect)
 *   0x141449bc0 (indirect)
 *   0x141449be5 (indirect)
 *   0x141449bf3 (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ee30 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ee30 vtable_14200ee30 [code]
 * interface:
 *   signature: void class_14200ee30__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ee30; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64 */

struct s_141449b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449b50_1) == 16, "");

// 0x141449b50 class_14200ee30__vf7 (196 bytes)
// likely: that there is no result (heuristic)
void class_14200ee30__vf7(struct class_14200ee30 *this, struct s_141449b50_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v6, *v9, *v10;
    int32_t v4, v7, v11;
    uint32_t v5, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_28 = a3;
    local_30 = 0;
    local_20 = 0;
    local_38 = (uint64_t)v3;
    local_18 = 0;
    VCALL(v3, 1)(v3, &local_38) /* likely */;
    v4 = this->f0x14_32;
    for (v5 = v4; v4 < (int32_t)this->f0x1c_32; v4 = v5 + 1, v5 = v4) {
        v6 = (void *)local_38;
        VCALL(v6, 2)(v6, &local_38, v5) /* likely */;
        v7 = this->f0x10_32;
        if (v7 >= (int32_t)this->f0x18_32) continue;
        v8 = v7;
        do {
            v9 = (void *)local_38;
            VCALL(v9, 5)(v9, &shadow_0, &local_38, v8) /* likely */;
            v10 = (void *)this->f0x20_64;
            VCALL(v10, 3)(v10, shadow_0) /* likely */;
            v11 = v8 + 1;
            v8 = v11;
        } while ((int32_t)v8 < (int32_t)this->f0x18_32);
    }
    return;
}
