/* sub_1402e5ee0 @ 0x1402e5ee0
 * 921 bytes, 42 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e5f4a sub_1402d86e0
 *   0x1402e5f85 sub_1402ec8f0
 *   0x1402e6016 sub_140324c10
 *   0x1402e6032 memcpy (import)
 *   0x1402e6040 sub_1402e1cc0
 *   0x1402e6055 sub_1402e57c0
 *   0x1402e605f sub_1402e23b0
 *   0x1402e6071 sub_140324820
 *   0x1402e6097 sub_140324820
 *   0x1402e60a6 sub_1402eba80
 *   0x1402e60b5 sub_140324820
 *   0x1402e60cb sub_140324820
 *   0x1402e6116 sub_1402d86e0
 *   0x1402e61dc sub_140324c10
 *   0x1402e61fb memcpy (import)
 *   0x1402e6210 sub_1402e5470
 *   0x1402e6225 sub_140324820
 *   0x1402e6257 __security_check_cookie
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402e5ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402e5ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5ee0_0) == 84, "");

struct s_1402e5ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5ee0_1) == 44, "");

struct s_1402e5ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5ee0_32) == 28, "");

struct s_1402e5ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5ee0_33) == 76, "");

struct s_1402e5ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5ee0_34) == 28, "");

// 0x1402e5ee0 sub_1402e5ee0 (921 bytes)
// likely: that there is no result (heuristic)
void sub_1402e5ee0(struct s_1402e5ee0_0 *a1, struct s_1402e5ee0_1 *a2)
{
    int32_t v1, v3, v6, v7, v13, v16, v21, v23, v24;
    void *v2, *v20;
    uint64_t v4, v8, v9, v10, v11, v12, v14, v15, v17, v18, v25, v26;
    struct s_1402e5ee0_33 *v5;
    uint32_t v19, v22;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[88];

    local_108 = (uint64_t)a2;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)a2 + 16;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (a2->f0x28_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_100);
        v1 = local_ec;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_f8 + 24)) break;
        v2 = (void *)((int64_t)v1 * 104 + *(uint64_u *)local_108);
        sub_1402ec8f0(a1, &local_158, v2);
        v3 = local_158;
        if (v3 == -1) {
            v4 = 0;
        } else {
            v4 = (int64_t)v3 * 104 + a1->f0x0_64;
        }
        v5 = (struct s_1402e5ee0_33 *)(v4 == 0 ? 0 : v4 + 16);
        if (v5 == NULL) {
            *(uint128_u *)local_d8 = 0;
            local_c8 = 0;
            *(uint128_u *)local_b8 = 0;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)local_98 = 0;
            local_150 = (uint64_t)local_d8;
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_98 = 0;
            *(uint32_u *)&local_98[8] = 0;
            local_150 = (uint64_t)&local_88;
            v6 = *(uint32_u *)(v2 + 8);
            local_88 = 0;
            *(uint32_u *)local_80 = v6;
            *(uint32_u *)&local_80[4] = v6;
            if (v6 < 1) {
                v7 = v6;
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_88 = v8;
                v7 = *(uint32_u *)local_80;
            }
            if (v7 != 0) {
                memcpy(v8, *(uint64_u *)v2, (int64_t)v7 << 1) /* likely */;
            }
            sub_1402e1cc0(local_78, local_d8);
            sub_1402e57c0(a1, &local_154, &local_88, 0);
            sub_1402e23b0(local_78);
            *(uint64_u *)local_80 = 0;
            v9 = local_88;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            v5 = (struct s_1402e5ee0_33 *)(a1->f0x0_64 + ((int64_t)(int32_t)local_154 * 104 + 16));
            *(uint32_u *)&local_98[8] = 0;
            v10 = *(uint64_u *)local_98;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)local_98 = 0;
            }
            sub_1402eba80(local_d8, 0);
            v11 = *(uint64_u *)local_b8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)local_b8 = 0;
            }
            *(uint64_u *)&local_d8[8] = 0;
            v12 = *(uint64_u *)local_d8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)local_d8 = 0;
            }
            a1->f0x50_32 = 1;
        }
        local_130 = (uint64_t)v2 + 16;
        local_128 = 0;
        local_124 = 1;
        local_120 = (uint64_t)v2 + 32;
        local_118 = 0xffffffff;
        local_114 = 0;
        local_110 = 0;
        if (*(uint32_u *)(v2 + 56) == 0) {
            v13 = 0;
        L_b23:
            if (v13 < 0 || v13 >= *(int32_u *)(local_120 + 24)) {
                local_f0 = local_f0 & ~local_fc;
                goto continue_b42;
            }
            v14 = ((int64_t)v13 << 5) + *(uint64_u *)local_130;
            v15 = *(uint64_u *)v14;
            v16 = v5->f0x48_32;
            if (v16 == 0) {
                v17 = 0;
            } else {
                v18 = v5->f0x40_64;
                v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)v5 + 56 : 0) | v18) + ((((int64_t)v16 - 1) & (int32_t)v15) << 2));
                if (v19 == -1) {
                    v17 = 0;
                } else {
                    v20 = (void *)v5->f0x0_64;
                    v21 = v19;
                    for (;;) {
                        v17 = ((int64_t)v21 << 5) + (uint64_t)v20;
                        if (*(uint64_u *)v17 == v15) break;
                        v22 = *(uint32_u *)(v17 + 24);
                        if (v22 == -1) {
                            v17 = 0;
                            break;
                        }
                        v21 = v22;
                    }
                }
            }
            if ((v17 == 0 ? 0 : v17 + 8) == 0) {
                local_148 = v15;
                local_150 = (uint64_t)&local_140;
                v23 = *(uint32_u *)(v14 + 16);
                local_140 = 0;
                *(uint32_u *)local_138 = v23;
                *(uint32_u *)&local_138[4] = v23;
                if (v23 < 1) {
                    v24 = v23;
                    v25 = 0;
                } else {
                    v25 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                    local_140 = v25;
                    v24 = *(uint32_u *)local_138;
                }
                if (v24 != 0) {
                    memcpy(v25, *(uint64_u *)(v14 + 8), (int64_t)v24 << 1) /* likely */;
                }
                sub_1402e5470(v5, local_e0, &local_148, 0);
                *(uint64_u *)local_138 = 0;
                v26 = local_140;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                }
                a1->f0x50_32 = 1;
            }
            local_118 = local_118 & ~local_124;
        }
        sub_1402d86e0(&local_128);
        v13 = local_114;
        goto L_b23;
    continue_b42:
        sub_1402d86e0(&local_100);
        v1 = local_ec;
    }
    return;
}
