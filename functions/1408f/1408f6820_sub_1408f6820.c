/* sub_1408f6820 @ 0x1408f6820
 * 1207 bytes, 48 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f686b sub_1408f5080
 *   0x1408f68a1 (indirect)
 *   0x1408f68cf sub_1408f58e0
 *   0x1408f68eb sub_140324c10
 *   0x1408f6905 sub_1408fe630
 *   0x1408f6944 sub_1402d86e0
 *   0x1408f69c4 sub_1402d7bd0
 *   0x1408f69e8 sub_140324c10
 *   0x1408f6a60 sub_140324c10
 *   0x1408f6a77 memcpy (import)
 *   0x1408f6a88 sub_1402e5bc0
 *   0x1408f6af3 sub_1403a3420
 *   0x1408f6b0d sub_14090ddf0
 *   0x1408f6b22 sub_1408fe630
 *   0x1408f6b93 sub_140324820
 *   0x1408f6baa sub_140324820
 *   0x1408f6bc6 sub_1402e23b0
 *   0x1408f6bdd sub_1408f5b90
 *   0x1408f6bfc sub_140324c10
 *   0x1408f6c1f sub_1408fe630
 *   0x1408f6c37 sub_1408f4b70
 *   0x1408f6c46 sub_1408f4690
 *   0x1408f6c5e sub_140300940
 *   0x1408f6c8c (indirect)
 *   0x1408f6caa (indirect)
 *   0x1408f6cb7 __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1408f6820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f6820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[40];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[52];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6820_1) == 212, "");

struct s_1408f6820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6820_0) == 28, "");

struct s_1408f6820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6820_32) == 28, "");

struct s_1408f6820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6820_33) == 156, "");

struct s_1408f6820_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6820_34) == 32, "");

// 0x1408f6820 sub_1408f6820 (1207 bytes)
// likely: the result (heuristic)
struct s_1408f6820_0 *sub_1408f6820(struct s_1408f6820_0 *a1, struct s_1408f6820_1 *a2)
{
    int32_t v1, v3, v20;
    uint64_t v2, v4, v5, v6, v10, v13, v14, v17, v19, v21, v22, v23, v24, v26;
    void *v7, *v9, *v16, *v25;
    int64_t v8;
    uint32_t v11, v12;
    struct s_1408f6820_33 *v15;
    struct s_1408f6820_34 *v18;
    uint8_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;

    local_108 = (uint64_t)a2;
    local_c0 = (uint64_t)a1;
    sub_1408f5080(a1, (uint64_t)a2 == 0xffffffffffffffd0 ? 0 : (uint64_t)a2 + 56);
    v1 = a1->f0x8_32;
    if (v1 >= 609) {
        if (v1 <= 807) {
            if (v1 >= 806) {
                VCALL(a1, 1)(a1, &local_128, 1) /* likely */;
            }
            local_a8 = (uint64_t)&local_98;
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            *(uint64_u *)local_68 = 0;
            local_58 = 0;
            local_50 = 0;
            sub_1408f58e0(a1, &local_98);
            if (a1->f0x18_32 != 0) {
                v2 = local_58;
                if (v2 != 0) {
                    local_58 = sub_140324c10(v2, 0, 8) /* likely */;
                }
                local_50 = 0;
                sub_1408fe630(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0);
            }
            local_e8 = (uint64_t)&local_98;
            local_e0 = 0;
            local_dc = 1;
            local_d8 = (uint64_t)local_88;
            local_d0 = 0xffffffff;
            local_cc = 0;
            local_c8 = 0;
            if (*(uint32_u *)local_70 == 0) {
                v3 = 0;
                v4 = (uint64_t)&local_98;
            L_b10:
                if (v3 < 0 || v3 >= *(int32_u *)(local_d8 + 24)) {
                    sub_1402e23b0(&local_98);
                    a1 = (struct s_1408f6820_0 *)local_c0;
                    a2 = (struct s_1408f6820_1 *)local_108;
                    goto L_b38;
                }
                v5 = (int64_t)v3 << 5;
                local_a8 = v5;
                v6 = *(uint64_u *)v4 + v5;
                local_100 = 0;
                *(uint64_u *)local_f8 = 0;
                v7 = (void *)(v6 + 16);
                if (*(int32_u *)v7 < 1) {
                    v8 = 0;
                    v9 = NULL;
                } else {
                    v10 = 0;
                    v11 = 1;
                    v12 = 0;
                    v9 = NULL;
                    v13 = 0;
                    for (;;) {
                        local_124 = *(uint16_u *)(*(uint64_u *)(v6 + 8) + v10);
                        *(uint32_u *)local_f8 = v11;
                        if ((int32_t)v11 <= (int32_t)v12) goto continue_b18;
                        v14 = sub_1402d7bd0(v11, v12, 4);
                        v12 = v14;
                        *(uint32_u *)&local_f8[4] = v14;
                        if (v9 != NULL || (int32_t)v14 >= 1) {
                            v9 = (void *)sub_140324c10(v9, (uint32_t)(v14 << 2), 8) /* likely */;
                            local_100 = (uint64_t)v9;
                        }
                    continue_b18:
                        *(uint32_u *)(v9 + v13) = local_124;
                        if ((int32_t)v11 < *(int32_u *)v7) {
                            v10 = v10 + 2;
                            v11 = v11 + 1;
                            v13 = v13 + 4;
                        } else {
                            break;
                        }
                    }
                    v4 = local_e8;
                    v5 = local_a8;
                    v8 = v11;
                }
                v15 = (struct s_1408f6820_33 *)local_108;
                v16 = (void *)v15 + 80;
                local_120 = *(uint64_u *)(v5 + *(uint64_u *)v4);
                local_a8 = (uint64_t)&local_118;
                local_118 = 0;
                *(uint32_u *)&local_110[4] = 0;
                *(uint32_u *)local_110 = 0;
                if ((int32_t)v8 >= 1) {
                    *(uint32_u *)&local_110[4] = v8;
                    v17 = sub_140324c10(0, (uint32_t)(v8 << 2), 8) /* likely */;
                    local_118 = v17;
                    memcpy(v17, v9, (int64_t)(int32_t)v8 << 2) /* likely */;
                    *(uint32_u *)local_110 = v8;
                }
                sub_1402e5bc0(v16, &local_b8);
                v18 = (struct s_1408f6820_34 *)local_b0;
                if (v18 != NULL) {
                    v18->f0x0_64 = local_120;
                    local_a8 = (uint64_t)&v18->f0x8_64;
                    v18->f0x8_64 = 0;
                    v18->f0x8_64 = local_118;
                    local_118 = 0;
                    v18->f0x10_32 = *(uint32_u *)local_110;
                    v18->f0x14_32 = *(uint32_u *)&local_110[4];
                    *(uint64_u *)local_110 = 0;
                    v18->f0x18_32 = 0xffffffff;
                }
                local_124 = local_b8;
                local_a8 = v18->f0x0_64;
                v19 = sub_1403a3420(&local_a8, 8, 0);
                if ((uint8_t)sub_14090ddf0(v16, (uint32_t)v19, v18, &local_124, 0) == 0) {
                    if ((uint32_t)sub_1408fe630(v16, v15->f0x58_32 - v15->f0x84_32, 0) == 0) {
                        v20 = (v15->f0x98_32 - 1) & (uint32_t)v19;
                        v18->f0x1c_32 = v20;
                        v21 = v15->f0x90_64;
                        v22 = (uint64_t)v15 + 136;
                        v18->f0x18_32 = *(uint32_u *)(((v21 == 0 ? v22 : 0) | v21) + ((((int64_t)(int32_t)v15->f0x98_32 - 1) & v20) << 2));
                        v23 = v15->f0x90_64;
                        *(uint32_u *)(((v23 == 0 ? v22 : 0) | v23) + ((((int64_t)(int32_t)v15->f0x98_32 - 1) & v20) << 2)) = local_124;
                    }
                }
                *(uint64_u *)local_110 = 0;
                v24 = local_118;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
                *(uint64_u *)local_f8 = 0;
                if (v9 != NULL) {
                    sub_140324820(v9) /* likely */;
                    local_100 = 0;
                }
                local_d0 = local_d0 & ~local_dc;
            }
            sub_1402d86e0(&local_e0);
            v3 = local_cc;
            v4 = local_e8;
            goto L_b10;
        }
        v25 = (void *)a2 + 80;
        sub_1408f5b90(a1, v25);
        if (a1->f0x18_32 != 0) {
            v26 = a2->f0x90_64;
            if (v26 != 0) {
                a2->f0x90_64 = sub_140324c10(v26, 0, 8) /* likely */;
            }
            a2->f0x98_32 = 0;
            sub_1408fe630(v25, a2->f0x58_32 - a2->f0x84_32, 0);
        }
    }
L_b38:
    if ((int32_t)a1->f0x8_32 >= 700) {
        sub_1408f4b70(a1, (void *)a2 + 160);
        sub_1408f4690(a1, (void *)a2 + 176);
    }
    if ((int32_t)a1->f0x8_32 >= 708) {
        sub_140300940(a1, (void *)a2 + 192);
    }
    if ((int32_t)a1->f0x8_32 > 714) {
        if (a1->f0x18_32 == 0) {
            local_128 = a2->f0xd0_8;
            VCALL(a1, 1)(a1, &local_128, 1) /* likely */;
        } else {
            VCALL(a1, 1)(a1, &local_128, 1) /* likely */;
            a2->f0xd0_32 = local_128;
        }
    } else {
        a2->f0xd0_32 = 0;
    }
    return a1;
}
