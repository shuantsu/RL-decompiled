/* class_14200eab0::vf7 @ 0x141448200
 * name: class_14200eab0::vf7 (vtable); C name class_14200eab0__vf7
 * 224 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141448221 (indirect)
 *   0x14144822d (indirect)
 *   0x14144825f (indirect)
 *   0x141448290 (indirect)
 *   0x1414482b3 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200eab0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200eab0 vtable_14200eab0 [code]
 * interface:
 *   signature: void class_14200eab0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_141448200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448200_2) == 24, "");

struct s_141448200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448200_1) == 16, "");

struct s_141448200_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448200_32) == 8, "");

// 0x141448200 class_14200eab0__vf7 (224 bytes)
// likely: that there is no result (heuristic)
void class_14200eab0__vf7(struct class_14200eab0 *this, struct s_141448200_1 *a2, struct s_141448200_2 *a3)
{
    void *v1, *v2, *v3, *v6, *v8;
    uint32_t v4, v5, v7, v9, v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint128_t local_18;

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_30 = 0;
    local_38 = (uint64_t)v3;
    local_28 = (uint64_t)a3;
    local_20 = 0;
    local_18 = 0;
    VCALL(v3, 1)(v3, &local_38) /* likely */;
    v4 = this->f0x10_32;
    if (*(uint32_u *)(a3->f0x10_64 + 4) == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)local_38;
        VCALL(v6, 2)(v6, &local_38, v5) /* likely */;
        if (*(uint32_u *)a3->f0x10_64 == 0) goto continue_b5;
        v7 = 0;
        do {
            v8 = (void *)local_38;
            VCALL(v8, 3)(v8, &local_38, v7, v4) /* likely */;
            v9 = v7 + 1;
            v7 = v9;
        } while (v7 < *(uint32_u *)a3->f0x10_64);
    continue_b5:
        v10 = v5 + 1;
        v5 = v10;
    } while (v5 < *(uint32_u *)(a3->f0x10_64 + 4));
    return;
}
