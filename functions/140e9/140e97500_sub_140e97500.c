/* sub_140e97500 @ 0x140e97500
 * 1073 bytes, 46 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e97559 (indirect)
 *   0x140e97584 (indirect)
 *   0x140e975a1 sub_140f24d10
 *   0x140e97657 sub_14048e430
 *   0x140e9766d sub_140ebaeb0
 *   0x140e97680 sub_140324820
 *   0x140e9768d sub_1402d3ad0
 *   0x140e976b7 sub_140324820
 *   0x140e976e3 sub_140324c10
 *   0x140e97709 sub_1402dae00
 *   0x140e97719 sub_140324820
 *   0x140e97732 sub_140324820
 *   0x140e9774c sub_1404ab640
 *   0x140e977ef sub_14048e430
 *   0x140e97804 sub_140eba2c0
 *   0x140e97817 sub_140324820
 *   0x140e97824 sub_1402d3ad0
 *   0x140e9784d sub_140324820
 *   0x140e97879 sub_140324c10
 *   0x140e9789f sub_1402dae00
 *   0x140e978af sub_140324820
 *   0x140e978c8 sub_140324820
 *   0x140e978e2 sub_1404ab640
 *   0x140e97909 sub_140ebb060
 *   0x140e97915 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e97500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e97500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97500_1) == 48, "");

struct s_140e97500_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e97500_0) == 268, "");

struct s_140e97500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97500_32) == 100, "");

struct s_1404ab640_0; /* likely: accessed elsewhere (types.h) */

// 0x140e97500 sub_140e97500 (1073 bytes)
// likely: that there is no result (heuristic)
void sub_140e97500(struct s_140e97500_0 *a1, struct s_140e97500_1 *a2)
{
    void *v1, *v3, *v4, *v11, *v24;
    uint64_t v2, v8, v9, v15, v16, v17, v18, v19, v22, v26, v27, v29, v30, v31, v32;
    struct s_140e97500_32 *v5;
    int32_t v6, v7, v12, v20, v21, v25;
    uint32_t v10, v13, v23, v28;
    struct s_1404ab640_0 *v14;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint128_t local_110;
    uint64_t local_100;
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

    local_120 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_120) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e97500_32 *)local_120;
    local_118 = (uint64_t)v5;
    if (v5 == NULL) {
        return;
    }
    sub_140f24d10(v5, local_128);
    v6 = a1->f0xb8_32;
    v7 = *(uint32_u *)local_128;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = a1->f0xb0_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 168 : 0) | v9) + ((((int64_t)v6 - 1) & v7) << 2));
        if (v10 == -1) {
            v8 = 0;
        } else {
            v11 = (void *)a1->f0x70_64;
            v12 = v10;
            for (;;) {
                v8 = (int64_t)v12 * 96 + (uint64_t)v11;
                if (*(uint32_u *)v8 == (uint32_t)v7) break;
                v13 = *(uint32_u *)(v8 + 88);
                if (v13 == -1) {
                    v8 = 0;
                    break;
                }
                v12 = v13;
            }
        }
    }
    v14 = (struct s_1404ab640_0 *)(v8 == 0 ? 0 : v8 + 8);
    if (v14 == NULL) {
        *(ptr_u *)local_128 = &local_f8;
        local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = v7;
        sub_14048e430(local_a0, &local_f8);
        sub_140ebaeb0((void *)a1 + 112, local_128, &local_a8, 0);
        local_58 = 0;
        v15 = local_60;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_60 = 0;
        }
        sub_1402d3ad0(local_a0);
        v14 = (struct s_1404ab640_0 *)(a1->f0x70_64 + ((int64_t)*(int32_u *)local_128 * 96 + 8));
        local_b0 = 0;
        v16 = local_b8;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_b8 = 0;
        }
        *(uint32_u *)local_f0 = 0;
        if (*(uint32_u *)&local_f0[4] != 0) {
            *(uint32_u *)&local_f0[4] = 0;
            v17 = local_f8;
            if (v17 != 0) {
                local_f8 = sub_140324c10(v17, 0, 8) /* likely */;
            }
        }
        local_c8 = 0;
        *(uint32_u *)local_d0 = 0;
        if (*(uint32_u *)&local_d0[4] != 0) {
            *(uint32_u *)&local_d0[4] = 0;
            sub_1402dae00(local_e8, 0);
        }
        v18 = local_d8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_d8 = 0;
        }
        *(uint64_u *)local_f0 = 0;
        v19 = local_f8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_f8 = 0;
        }
    }
    sub_1404ab640(v14, local_128, &local_118, 0);
    v20 = v5->f0x60_32;
    *(ptr_u *)local_128 = &local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    v21 = a1->f0x108_32;
    if (v21 != 0) {
        v22 = a1->f0x100_64;
        v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)a1 + 248 : 0) | v22) + ((((int64_t)v21 - 1) & v20) << 2));
        v24 = (void *)a1->f0xc0_64;
        v25 = v23;
        while (v25 != -1) {
            v26 = (int64_t)v25 * 96 + (uint64_t)v24;
            if (*(uint32_u *)v26 == (uint32_t)v20) {
                if (v26 == 0) break;
                v27 = 0;
                goto L_b32;
            }
            v28 = *(uint32_u *)(v26 + 88);
            v25 = v28;
        }
    }
    local_a8 = v20;
    sub_14048e430(local_a0, &local_f8);
    sub_140eba2c0((void *)a1 + 192, local_128, &local_a8, 0);
    local_58 = 0;
    v29 = local_60;
    if (v29 == 0) {
        sub_1402d3ad0(local_a0);
        v26 = (int64_t)*(int32_u *)local_128 * 96 + a1->f0xc0_64;
        v27 = local_b8;
    } else {
        sub_140324820(v29) /* likely */;
        local_60 = 0;
        sub_1402d3ad0(local_a0);
        v26 = (int64_t)*(int32_u *)local_128 * 96 + a1->f0xc0_64;
        v27 = local_b8;
    }
L_b32:
    local_b0 = 0;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_b8 = 0;
    }
    *(uint32_u *)local_f0 = 0;
    if (*(uint32_u *)&local_f0[4] != 0) {
        *(uint32_u *)&local_f0[4] = 0;
        v30 = local_f8;
        if (v30 != 0) {
            local_f8 = sub_140324c10(v30, 0, 8) /* likely */;
        }
    }
    local_c8 = 0;
    *(uint32_u *)local_d0 = 0;
    if (*(uint32_u *)&local_d0[4] != 0) {
        *(uint32_u *)&local_d0[4] = 0;
        sub_1402dae00(local_e8, 0);
    }
    v31 = local_d8;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v32 = local_f8;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_f8 = 0;
    }
    sub_1404ab640(v26 + 8, local_128, &local_118, 0);
    local_110 = *(uint128_u *)((void *)v5 + 104);
    local_100 = (uint64_t)v5;
    sub_140ebb060((void *)a1 + 272, local_128, &local_110, 0);
    return;
}
