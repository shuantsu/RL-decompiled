/* sub_1404a64b0 @ 0x1404a64b0
 * 385 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a655f sub_1404a6c20
 *   0x1404a65da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a65f1 sub_140324820
 *   0x1404a6607 sub_140324820
 *   0x1404a6615 sub_1417096b8
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404a64b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a52f0_2 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1404a64b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a64b0_1) == 16, "");

struct s_1404a64b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a64b0_0) == 84, "");

// 0x1404a64b0 sub_1404a64b0 (385 bytes)
// likely: the result (heuristic)
struct s_1404a64b0_0 *sub_1404a64b0(struct s_1404a64b0_0 *a1, struct s_1404a64b0_1 *a2)
{
    uint64_t v1, v10;
    void *v2, *v4, *v5, *v7, *v8, *v9;
    uint8_t v3, v6;
    uint8_t local_88[16];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x20_64;
    local_68 = v1 != 0 ? v1 : 0;
    local_60 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = u128(0x100, 0x0);
    local_28 = 2;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    shadow_1 = (uint64_t)&local_68;
    *(uint128_u *)local_88 = *(uint128_u *)a2;
    v2 = *(ptr_u *)local_88;
    for (;;) {
        v3 = *(uint8_t *)v2;
        if (v3 == 32) goto continue_1404a6534;
        if (((v3 - 9) & 0xfa) == 0 && v3 != 14) goto continue_1404a6534;
        *(ptr_u *)local_88 = v2;
        *(uint128_u *)a2 = *(uint128_u *)local_88;
        v4 = (void *)a2->f0x0_64;
        if (*(uint8_t *)v4 != 0) {
            sub_1404a6c20(&local_68, a2, a1);
            if (*(uint32_u *)local_38 == 0) {
                *(uint128_u *)local_88 = *(uint128_u *)a2;
                v5 = *(ptr_u *)local_88;
                for (;;) {
                    v6 = *(uint8_t *)v5;
                    if (v6 != 32 && (((v6 - 9) & 0xfa) != 0 || v6 == 14)) break;
                    v5 = v5 + 1;
                }
                *(ptr_u *)local_88 = v5;
                *(uint128_u *)a2 = *(uint128_u *)local_88;
                v7 = (void *)a2->f0x0_64;
                if (*(uint8_t *)v7 != 0) {
                    *(uint32_u *)local_38 = 2;
                    *(ptr_u *)&local_38[8] = v7 - a2->f0x8_64;
                }
            }
        } else {
            *(uint32_u *)local_38 = 1;
            *(ptr_u *)&local_38[8] = v4 - a2->f0x8_64;
        }
        *(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
        *(uint128_u *)&a1->f0x50_32 = *(uint128_u *)local_38;
        if (a1->f0x50_32 == 0) {
            v8 = (void *)a1->f0x38_64;
            v9 = v8 - 16;
            a1->f0x38_64 = (uint64_t)v9;
            if (a1 != v9) {
                AK__TempAlloc__DumpTempAllocsToFile();
                *(uint128_u *)a1 = *(uint128_u *)v9;
                *(uint16_u *)(v8 - 2) = 0;
            }
        }
        v10 = a1->f0x30_64;
        a1->f0x38_64 = v10;
        sub_140324820(v10) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        sub_140324820(*(uint64_u *)local_58) /* likely */;
        sub_14038f780();
        return a1;
    continue_1404a6534:
        v2 = v2 + 1;
    }
}
