/* sub_1402e8ea0 @ 0x1402e8ea0
 * 934 bytes, 40 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e8ef9 sub_1402eba80
 *   0x1402e8f2d sub_1402d86e0
 *   0x1402e8f86 sub_1402d7bd0
 *   0x1402e8fa6 sub_140324c10
 *   0x1402e8ff2 sub_1402d7bd0
 *   0x1402e9007 sub_1402dae00
 *   0x1402e909a sub_1402e1fc0
 *   0x1402e916d sub_1402d86e0
 *   0x1402e919d sub_140324820
 *   0x1402e91cf sub_140324c10
 *   0x1402e91f0 sub_1402dae00
 *   0x1402e91ff sub_140324820
 *   0x1402e9215 sub_140324820
 *   0x1402e9222 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402e8ea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402e8ea0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e8ea0_0) == 56, "");

struct s_1402e8ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e8ea0_32) == 28, "");

struct s_1402e8ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e8ea0_33) == 28, "");

// 0x1402e8ea0 sub_1402e8ea0 (934 bytes)
// likely: that there is no result (heuristic)
void sub_1402e8ea0(struct s_1402e8ea0_0 *a1)
{
    void *v1, *v3, *v7, *v29, *v30, *v34;
    int32_t v2, v5, v12, v14, v15, v16, v18, v19, v20, v22, v26, v32;
    uint128_t v4;
    uint64_t v6, v8, v9, v10, v11, v17, v23, v24, v25, v27, v28, v31, v33;
    uint32_t v13, v21;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];
    uint8_t local_60[16];
    uint128_t local_50;
    uint8_t local_40[16];
    uint8_t local_30[8];

    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(uint64_u *)local_30 = 0;
    sub_1402eba80(local_60, a1->f0x8_32 - a1->f0x34_32);
    local_88 = (uint64_t)a1;
    local_80 = 0;
    local_7c = 1;
    v1 = (void *)a1 + 16;
    local_78 = (uint64_t)v1;
    local_70 = 0xffffffff;
    *(uint64_u *)local_6c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_78 + 24)) {
            local_c8 = *(uint128_u *)a1;
            local_b8 = *(uint128_u *)v1;
            v3 = (void *)a1 + 32;
            local_a8 = *(uint128_u *)v3;
            local_98 = a1->f0x30_64;
            *(uint128_u *)a1 = *(uint128_u *)local_60;
            *(uint128_u *)v1 = local_50;
            *(uint128_u *)v3 = *(uint128_u *)local_40;
            a1->f0x30_64 = *(uint64_u *)local_30;
            *(uint128_u *)local_60 = local_c8;
            local_50 = local_b8;
            v4 = local_a8;
            *(uint128_u *)local_40 = v4;
            *(uint64_u *)local_30 = local_98;
            local_88 = (uint64_t)local_60;
            local_80 = 0;
            local_7c = 1;
            local_78 = (uint64_t)&local_50;
            local_70 = 0xffffffff;
            *(uint32_u *)local_6c = 0;
            *(uint32_u *)&local_6c[4] = 0;
            if ((uint32_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == 0) {
                v5 = 0;
            } else {
                sub_1402d86e0(&local_80);
                v5 = *(uint32_u *)local_6c;
            }
            for (;;) {
                if (v5 < 0) break;
                if (v5 >= *(int32_u *)(local_78 + 24)) break;
                v6 = ((int64_t)v5 << 5) + *(uint64_u *)local_88;
                *(uint64_u *)(v6 + 16) = 0;
                v7 = (void *)(v6 + 8);
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                local_70 = local_70 & ~local_7c;
                sub_1402d86e0(&local_80);
                v5 = *(uint32_u *)local_6c;
            }
            *(uint32_u *)&local_60[8] = 0;
            if (*(uint32_u *)&local_60[12] != 0) {
                *(uint32_u *)&local_60[12] = 0;
                v9 = *(uint64_u *)local_60;
                if (v9 != 0) {
                    *(uint64_u *)local_60 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)local_30 = 0;
            *(uint32_u *)&local_40[8] = 0;
            if (*(uint32_u *)&local_40[12] != 0) {
                *(uint32_u *)&local_40[12] = 0;
                sub_1402dae00(&local_50, 0);
            }
            v10 = *(uint64_u *)local_40;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)local_40 = 0;
            }
            *(uint64_u *)&local_60[8] = 0;
            v11 = *(uint64_u *)local_60;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            return;
        }
        v12 = *(uint32_u *)&local_30[4];
        if (v12 < 1) {
            v13 = *(uint32_u *)&local_60[8];
            v14 = v13 + 1;
            *(uint32_u *)&local_60[8] = v14;
            v15 = *(uint32_u *)&local_60[12];
            if (v14 > v15) {
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 32);
                *(uint32_u *)&local_60[12] = v16;
                v17 = *(uint64_u *)local_60;
                if (v17 != 0 || v16 >= 1) {
                    *(uint64_u *)local_60 = sub_140324c10(v17, (uint32_t)(v16 << 5), 8) /* likely */;
                }
            }
            v18 = *(uint32_u *)&local_40[8];
            v19 = v18 + 1;
            *(uint32_u *)&local_40[8] = v19;
            v20 = *(uint32_u *)&local_40[12];
            if (v19 > v20) {
                v21 = (v18 + 32) / 32;
                if (v21 > 4) {
                    v22 = (v20 + 31) / 32;
                    v23 = sub_1402d7bd0(v21, (uint32_t)v22, 4);
                    v24 = *(uint32_u *)&local_40[8];
                } else {
                    v23 = 4;
                    v24 = (uint32_t)v19;
                }
                *(uint32_u *)&local_40[12] = (uint32_t)v23 << 5;
                sub_1402dae00(&local_50, (uint32_t)(v24 - 1));
            }
            v25 = *(uint64_u *)local_40;
            if (v18 > -1) {
                v26 = v18;
            } else {
                v26 = v18 + 31;
            }
            v27 = ((v25 != 0 ? 0 : (uint64_t)&local_50) | v25) + ((int64_t)(v26 >> 5) << 2);
            *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, (uint8_t)((uint32_t)v18 & 0x1f));
            v28 = v13;
            v29 = *(ptr_u *)local_60;
        } else {
            v28 = *(int32_u *)local_30;
            v29 = *(ptr_u *)local_60;
            *(uint32_u *)local_30 = *(uint32_u *)(v29 + (v28 << 5));
            *(uint32_u *)&local_30[4] = v12 - 1;
        }
        v30 = v29 + ((int64_t)(int32_t)v28 << 5);
        v31 = *(uint64_u *)local_40;
        if ((int32_t)v28 > -1) {
            v32 = v28;
        } else {
            v32 = v28 + 31;
        }
        v33 = ((v31 != 0 ? 0 : (uint64_t)&local_50) | v31) + ((int64_t)(v32 >> 5) << 2);
        *(uint32_u *)v33 = *(uint32_u *)v33 | shl32(1, (uint8_t)((uint32_t)v28 & 0x1f));
        if (v30 != NULL) {
            v34 = (void *)(((int64_t)v2 << 5) + *(uint64_u *)local_88);
            sub_1402e1fc0(v30, v34);
            *(uint32_u *)(v30 + 24) = *(uint32_u *)(v34 + 24);
            *(uint32_u *)(v30 + 28) = *(uint32_u *)(v34 + 28);
        }
        local_70 = local_70 & ~local_7c;
    }
    sub_1402d86e0(&local_80);
    v2 = *(uint32_u *)local_6c;
    goto L_b2;
}
