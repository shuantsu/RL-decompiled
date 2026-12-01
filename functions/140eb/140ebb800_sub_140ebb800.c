/* sub_140ebb800 @ 0x140ebb800
 * 977 bytes, 44 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebb842 sub_140f24d10
 *   0x140ebb8f7 sub_14048e430
 *   0x140ebb90d sub_140ebaeb0
 *   0x140ebb920 sub_140324820
 *   0x140ebb92d sub_1402d3ad0
 *   0x140ebb957 sub_140324820
 *   0x140ebb983 sub_140324c10
 *   0x140ebb9a9 sub_1402dae00
 *   0x140ebb9b9 sub_140324820
 *   0x140ebb9d2 sub_140324820
 *   0x140ebb9ec sub_1404ab640
 *   0x140ebba8f sub_14048e430
 *   0x140ebbaa4 sub_140eba2c0
 *   0x140ebbab7 sub_140324820
 *   0x140ebbac4 sub_1402d3ad0
 *   0x140ebbaed sub_140324820
 *   0x140ebbb19 sub_140324c10
 *   0x140ebbb3f sub_1402dae00
 *   0x140ebbb4f sub_140324820
 *   0x140ebbb68 sub_140324820
 *   0x140ebbb82 sub_1404ab640
 *   0x140ebbba9 sub_140ebb060
 *   0x140ebbbb5 __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140ebb800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ebb800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebb800_1) == 100, "");

struct s_140ebb800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebb800_0) == 268, "");

struct s_1404ab640_0; /* likely: accessed elsewhere (types.h) */

// 0x140ebb800 sub_140ebb800 (977 bytes)
// likely: that there is no result (heuristic)
void sub_140ebb800(struct s_140ebb800_0 *a1, struct s_140ebb800_1 *a2)
{
    int32_t v1, v2, v7, v15, v16, v20;
    uint64_t v3, v4, v10, v11, v12, v13, v14, v17, v21, v22, v24, v25, v26, v27;
    uint32_t v5, v8, v18, v23;
    void *v6, *v19;
    struct s_1404ab640_0 *v9;
    uint8_t local_128[8];
    uint64_t local_120;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    if (a2 == NULL) {
        return;
    }
    local_120 = (uint64_t)a2;
    sub_140f24d10(a2, local_128);
    v1 = a1->f0xb8_32;
    v2 = *(uint32_u *)local_128;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0xb0_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 168 : 0) | v4) + ((((int64_t)v1 - 1) & v2) << 2));
        if (v5 == -1) {
            v3 = 0;
        } else {
            v6 = (void *)a1->f0x70_64;
            v7 = v5;
            for (;;) {
                v3 = (int64_t)v7 * 96 + (uint64_t)v6;
                if (*(uint32_u *)v3 == (uint32_t)v2) break;
                v8 = *(uint32_u *)(v3 + 88);
                if (v8 == -1) {
                    v3 = 0;
                    break;
                }
                v7 = v8;
            }
        }
    }
    v9 = (struct s_1404ab640_0 *)(v3 == 0 ? 0 : v3 + 8);
    if (v9 == NULL) {
        *(ptr_u *)local_128 = &local_f8;
        local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = v2;
        sub_14048e430(local_a0, &local_f8);
        sub_140ebaeb0((void *)a1 + 112, local_128, &local_a8, 0);
        local_58 = 0;
        v10 = local_60;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_60 = 0;
        }
        sub_1402d3ad0(local_a0);
        v9 = (struct s_1404ab640_0 *)(a1->f0x70_64 + ((int64_t)*(int32_u *)local_128 * 96 + 8));
        local_b0 = 0;
        v11 = local_b8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_b8 = 0;
        }
        *(uint32_u *)local_f0 = 0;
        if (*(uint32_u *)&local_f0[4] != 0) {
            *(uint32_u *)&local_f0[4] = 0;
            v12 = local_f8;
            if (v12 != 0) {
                local_f8 = sub_140324c10(v12, 0, 8) /* likely */;
            }
        }
        local_c8 = 0;
        *(uint32_u *)local_d0 = 0;
        if (*(uint32_u *)&local_d0[4] != 0) {
            *(uint32_u *)&local_d0[4] = 0;
            sub_1402dae00(local_e8, 0);
        }
        v13 = local_d8;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_d8 = 0;
        }
        *(uint64_u *)local_f0 = 0;
        v14 = local_f8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_f8 = 0;
        }
    }
    sub_1404ab640(v9, local_128, &local_120, 0);
    v15 = a2->f0x60_32;
    *(ptr_u *)local_128 = &local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    v16 = a1->f0x108_32;
    if (v16 != 0) {
        v17 = a1->f0x100_64;
        v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)a1 + 248 : 0) | v17) + ((((int64_t)v16 - 1) & v15) << 2));
        v19 = (void *)a1->f0xc0_64;
        v20 = v18;
        while (v20 != -1) {
            v21 = (int64_t)v20 * 96 + (uint64_t)v19;
            if (*(uint32_u *)v21 == (uint32_t)v15) {
                if (v21 == 0) break;
                v22 = 0;
                goto L_b30;
            }
            v23 = *(uint32_u *)(v21 + 88);
            v20 = v23;
        }
    }
    local_a8 = v15;
    sub_14048e430(local_a0, &local_f8);
    sub_140eba2c0((void *)a1 + 192, local_128, &local_a8, 0);
    local_58 = 0;
    v24 = local_60;
    if (v24 == 0) {
        sub_1402d3ad0(local_a0);
        v21 = (int64_t)*(int32_u *)local_128 * 96 + a1->f0xc0_64;
        v22 = local_b8;
    } else {
        sub_140324820(v24) /* likely */;
        local_60 = 0;
        sub_1402d3ad0(local_a0);
        v21 = (int64_t)*(int32_u *)local_128 * 96 + a1->f0xc0_64;
        v22 = local_b8;
    }
L_b30:
    local_b0 = 0;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_b8 = 0;
    }
    *(uint32_u *)local_f0 = 0;
    if (*(uint32_u *)&local_f0[4] != 0) {
        *(uint32_u *)&local_f0[4] = 0;
        v25 = local_f8;
        if (v25 != 0) {
            local_f8 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    local_c8 = 0;
    *(uint32_u *)local_d0 = 0;
    if (*(uint32_u *)&local_d0[4] != 0) {
        *(uint32_u *)&local_d0[4] = 0;
        sub_1402dae00(local_e8, 0);
    }
    v26 = local_d8;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v27 = local_f8;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_f8 = 0;
    }
    sub_1404ab640(v21 + 8, local_128, &local_120, 0);
    local_118 = *(uint128_u *)((void *)a2 + 104);
    local_108 = (uint64_t)a2;
    sub_140ebb060((void *)a1 + 272, local_128, &local_118, 0);
    return;
}
