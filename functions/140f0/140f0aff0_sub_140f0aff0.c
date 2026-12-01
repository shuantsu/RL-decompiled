/* sub_140f0aff0 @ 0x140f0aff0
 * 309 bytes, 12 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b015 sub_140f0b210
 *   0x140f0b021 sub_1403c4d50
 *   0x140f0b045 sub_1402d2f70
 *   0x140f0b060 sub_1402d7bd0
 *   0x140f0b07e sub_140324c10
 *   0x140f0b0b5 sub_140f0ab80
 *   0x140f0b0c1 sub_1403c4d50
 *   0x140f0b0d1 sub_1402d4220
 *   0x140f0b0e4 sub_140324820
 *   0x140f0b0f5 sub_140324820
 *   0x140f0b108 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f0aff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0ab80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140f0ab80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0aff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0aff0_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x140f0aff0 sub_140f0aff0 (309 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_140f0aff0(struct s_140f0ab80_0 *a1, struct s_1402d4220_1 *a2)
{
    struct s_140f0aff0_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140f0aff0_32 *)sub_1403c4d50(sub_140f0b210(a1, &shadow_1), &local_40);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 2;
    sub_1402d2f70(&local_70, v1, v3);
    v4 = local_68 + v3;
    local_68 = v4;
    v5 = local_64;
    if (v4 <= v5) {
        v6 = (void *)local_70;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_64 = v7;
        v6 = (void *)local_70;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_70 = (uint64_t)v6;
        }
    }
    *(uint32_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 46;
    v8 = local_70;
    local_50 = v8;
    local_48 = local_68;
    local_44 = local_64;
    sub_1402d4220(&local_50, a2, sub_1403c4d50(sub_140f0ab80(a1, shadow_2), &local_60));
    local_58 = 0;
    v9 = local_60;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_60 = 0;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_38 = 0;
    v10 = local_40;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
