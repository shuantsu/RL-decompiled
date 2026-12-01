/* sub_140d2a280 @ 0x140d2a280
 * 287 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a33a sub_140d188a0
 *   0x140d2a34d sub_140324820
 *   0x140d2a363 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d2a280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140d2a280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a280_0) == 76, "");

// 0x140d2a280 sub_140d2a280 (287 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140d2a280(struct s_140d2a280_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v9, v10;
    int32_t v2, v6;
    uint32_t v4, v8;
    void *v5;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint16_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint16_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + (((int32_t)((uint32_t)(v1 >> 32) * 23 + (uint32_t)v1) & ((int64_t)v2 - 1)) << 2));
        v5 = (void *)a1->f0x0_64;
        v6 = v4;
        while (v6 != -1) {
            v7 = ((int64_t)v6 << 6) + (uint64_t)v5;
            if (*(uint64_u *)v7 != v1) goto continue_140d2a2f2;
            if (v7 == 0) break;
            return (void *)(v7 + 8);
        continue_140d2a2f2:
            v8 = *(uint32_u *)(v7 + 56);
            v6 = v8;
        }
    }
    local_88 = 0;
    local_70 = 0;
    local_58 = v1;
    local_50 = 0;
    local_48 = 0;
    local_80 = 0;
    local_40 = 0;
    local_78 = 0;
    local_38 = 0;
    local_30 = 0;
    local_68 = 0;
    local_28 = 0;
    local_60 = 0;
    sub_140d188a0(a1, &shadow_0, &local_58, 0);
    local_28 = 0;
    v9 = local_30;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_30 = 0;
    }
    local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return (void *)(a1->f0x0_64 + (((int64_t)(int32_t)shadow_0 << 6) + 8));
}
