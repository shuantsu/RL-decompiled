/* sub_140f41380 @ 0x140f41380
 * 427 bytes, 12 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f413ed sub_140324c10
 *   0x140f41404 memcpy (import)
 *   0x140f41416 sub_1403301a0
 *   0x140f4147c sub_140f661d0
 *   0x140f41495 sub_140d8b500
 *   0x140f414fc sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f41380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140f41380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41380_0) == 76, "");

struct s_140f41380_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41380_2) == 20, "");

struct s_140f41380_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41380_32) == 40, "");

// 0x140f41380 sub_140f41380 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_140f41380(struct s_140f41380_0 *a1, void *a2, struct s_140f41380_2 *a3)
{
    int32_t v1, v6, v7;
    uint64_t v2, v5, v8, v9, v10, v11;
    struct s_140f41380_32 *v3;
    uint32_t v4;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = *(uint32_u *)a2;
    local_40 = a3->f0x0_32;
    local_3c = a3->f0x4_32;
    *(ptr_u *)shadow_0 = &local_38;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_38 != &a3->f0x8_64) {
        v1 = a3->f0x10_32;
        *(uint32_u *)local_30 = 0;
        if (v1 >= 1) {
            *(uint32_u *)&local_30[4] = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            local_38 = v2;
            memcpy(v2, a3->f0x8_64, (int64_t)(int32_t)a3->f0x10_32 << 3) /* likely */;
            *(uint32_u *)local_30 = a3->f0x10_32;
        }
    }
    sub_1403301a0(a1, &local_58);
    v3 = (struct s_140f41380_32 *)local_50;
    if (v3 != NULL) {
        v3->f0x0_32 = local_48;
        v3->f0x8_32 = local_40;
        v3->f0xc_32 = local_3c;
        v3->f0x10_64 = 0;
        v3->f0x10_64 = local_38;
        local_38 = 0;
        v3->f0x18_32 = *(uint32_u *)local_30;
        v3->f0x1c_32 = *(uint32_u *)&local_30[4];
        *(uint64_u *)local_30 = 0;
        v3->f0x20_32 = 0xffffffff;
    }
    *(uint32_u *)shadow_0 = local_58;
    v4 = v3->f0x0_32;
    v5 = sub_140f661d0(a1, v4, v3, shadow_0, 0);
    v6 = *(uint32_u *)shadow_0;
    if ((uint8_t)v5 == 0) {
        if ((uint32_t)sub_140d8b500(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v7 = (a1->f0x48_32 - 1) & v4;
            v3->f0x24_32 = v7;
            v8 = (uint64_t)a1 + 56;
            v9 = a1->f0x40_64;
            v3->f0x20_32 = *(uint32_u *)(((v9 == 0 ? v8 : 0) | v9) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v7) << 2));
            v10 = a1->f0x40_64;
            *(uint32_u *)(((v10 == 0 ? v8 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v7) << 2)) = v6;
        }
    }
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return a1->f0x0_64 + (int64_t)v6 * 40 + 8;
}
