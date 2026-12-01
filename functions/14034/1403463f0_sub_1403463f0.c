/* sub_1403463f0 @ 0x1403463f0
 * 398 bytes, 13 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034643c sub_140324c10
 *   0x140346458 memcpy (import)
 *   0x14034646b sub_1402e5bc0
 *   0x1403464b4 sub_1402d9420
 *   0x1403464cd sub_1402dc490
 *   0x1403464e6 sub_1402d6370
 *   0x14034654d sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403463f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1403463f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403463f0_1) == 12, "");

struct s_1403463f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403463f0_0) == 76, "");

struct s_1403463f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403463f0_32) == 32, "");

// 0x1403463f0 sub_1403463f0 (398 bytes)
// likely: the result (heuristic)
uint64_t sub_1403463f0(struct s_1403463f0_0 *a1, struct s_1403463f0_1 *a2, void *a3)
{
    int32_t v1, v2, v7, v8;
    uint64_t v3, v5, v6, v9, v10, v11, v12;
    struct s_1403463f0_32 *v4;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = &local_38;
    v1 = a2->f0x8_32;
    local_38 = 0;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_38 = v3;
        v2 = *(uint32_u *)local_30;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    local_28 = *(uint64_u *)a3;
    sub_1402e5bc0(a1, &local_48);
    v4 = (struct s_1403463f0_32 *)local_40;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x0_64 = local_38;
        local_38 = 0;
        v4->f0x8_32 = *(uint32_u *)local_30;
        v4->f0xc_32 = *(uint32_u *)&local_30[4];
        *(uint64_u *)local_30 = 0;
        v4->f0x10_64 = local_28;
        v4->f0x18_32 = 0xffffffff;
    }
    *(uint32_u *)shadow_0 = local_48;
    v5 = sub_1402d9420(v4);
    v6 = sub_1402dc490(a1, (uint32_t)v5, v4, shadow_0, 0);
    v7 = *(uint32_u *)shadow_0;
    if ((uint8_t)v6 == 0) {
        if ((uint32_t)sub_1402d6370(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v8 = (a1->f0x48_32 - 1) & (uint32_t)v5;
            v4->f0x1c_32 = v8;
            v9 = (uint64_t)a1 + 56;
            v10 = a1->f0x40_64;
            v4->f0x18_32 = *(uint32_u *)(((v10 == 0 ? v9 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2));
            v11 = a1->f0x40_64;
            *(uint32_u *)(((v11 == 0 ? v9 : 0) | v11) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2)) = v7;
        }
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a1->f0x0_64 + 16 + ((int64_t)v7 << 5);
}
