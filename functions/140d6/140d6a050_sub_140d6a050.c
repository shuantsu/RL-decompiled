/* sub_140d6a050 @ 0x140d6a050
 * 1731 bytes, 58 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3b30, unwind sub_1419f3b50
 * calls:
 *   0x140d6a0e4 atexit
 *   0x140d6a188 EOS_EpicAccountId_ToString (import)
 *   0x140d6a196 sub_140312940
 *   0x140d6a1c5 sub_1402d3fe0
 *   0x140d6a1db sub_140324820
 *   0x140d6a1e9 sub_14038f5c0
 *   0x140d6a24d memset (import)
 *   0x140d6a29e sub_1402d3fe0
 *   0x140d6a2d9 sub_1402d3fe0
 *   0x140d6a345 sub_1402d7bd0
 *   0x140d6a36c sub_140324c10
 *   0x140d6a3c3 sub_1402d7bd0
 *   0x140d6a3dd sub_1402dae00
 *   0x140d6a51e sub_140494f90
 *   0x140d6a67c sub_140324820
 *   0x140d6a6e2 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250fdc0 g_14250fdc0 read|write|arg|stored 8
 *   0x14250fdc8 g_14250fdc8 read|write 4,8
 *   0x14250fdcc g_14250fdcc read|write 4
 *   0x14250fdd0 g_14250fdd0 addr|arg
 *   0x14250fde0 g_14250fde0 read|write 8
 *   0x14250fde8 g_14250fde8 read|write 4,8
 *   0x14250fdec g_14250fdec read|write 4
 *   0x14250fdf0 g_14250fdf0 read|write 4,8
 *   0x14250fdf4 g_14250fdf4 read|write 4
 *   0x14250fdf8 g_14250fdf8 addr
 *   0x14250fe00 g_14250fe00 read|write 8
 *   0x14250fe08 g_14250fe08 read|write 4
 *   0x14250fe10 g_14250fe10 read|write 4
 * interface:
 *   signature: i64@rax sub_140d6a050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6a050_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[46];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[32];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[16];
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t _pad_0xba[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a050_32) == 192, "");

// 0x140d6a050 sub_140d6a050 (1731 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140d6a050(uint64_t a1)
{
    uint32_t v1, v7, v9, v17, v26, v37, v40, v41, v42, v43, v44, v45, v48, v51, v58, v61;
    void *v2, *v6, *v32, *v50, *v60;
    uint64_t v3, v10, v12, v14, v20, v21, v27, v28, v29, v30, v31, v33, v34, v35, v36, v38, v46, v52,
        v53, v55, v56, v57;
    int32_t v4, v5, v8, v11, v16, v18, v19, v22, v23, v24, v25, v39, v47, v49, v54, v59;
    struct s_140d6a050_32 *v13;
    uint8_t v15;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_e8 = 0;
    v1 = *(uint32_u *)&g_14250fe10;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_14250fe10 = v1 | 1;
        local_e0 = (uint64_t)&g_14250fdc0;
        *(uint64_u *)&g_14250fdc0 = 0;
        *(uint64_u *)&g_14250fdc8 = 0;
        *(uint64_u *)&g_14250fde0 = 0;
        *(uint64_u *)&g_14250fde8 = 0;
        *(uint64_u *)&g_14250fdf0 = 0;
        *(uint64_u *)&g_14250fe00 = 0;
        *(uint32_u *)&g_14250fe08 = 0;
        atexit(sub_141a48b80);
    }
    v2 = *(ptr_u *)&g_14250fdc0;
    v3 = *(uint64_u *)&g_14250fe00;
    v4 = *(uint32_u *)&g_14250fe08;
    if (v4 == 0) {
        v5 = a1;
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fdf8 : 0) | v3) + ((((int64_t)v4 - 1) & (int32_t)a1) << 2));
        if (v7 == -1) {
            v5 = a1;
            v6 = NULL;
        } else {
            v8 = v7;
            for (;;) {
                v6 = v2 + (int64_t)v8 * 24;
                if (*(uint64_u *)v6 == a1) break;
                v9 = *(uint32_u *)(v6 + 16);
                if (v9 == -1) {
                    v5 = a1;
                    v6 = NULL;
                    goto L_b9;
                }
                v8 = v9;
            }
            v5 = a1;
            if (v8 == -1) {
                v6 = NULL;
            }
        }
    }
L_b9:
    v10 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
    if (v10 != 0) {
        v11 = v4;
    } else {
        local_68 = 0;
        local_58 = 0;
        local_48 = v10;
        EOS_EpicAccountId_ToString(0.0, &local_68, &local_e8, (int64_t)v4, 33) /* likely */;
        sub_140312940(&local_d0, &local_68);
        *(uint128_u *)local_b8 = 0;
        *(uint128_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        local_e8 = 3;
        sub_1402d3fe0(local_88, &local_d0);
        *(uint8_t *)local_78 = 11;
        local_c8 = 0;
        v12 = local_d0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_d0 = 0;
        }
        v13 = (struct s_140d6a050_32 *)sub_14038f5c0(280) /* likely */;
        local_e0 = (uint64_t)v13;
        if (v13 != NULL) {
            *(uint128_u *)v13 = 0;
            *(uint128_u *)((void *)v13 + 16) = 0;
            *(uint128_u *)((void *)v13 + 32) = 0;
            *(uint128_u *)((void *)v13 + 48) = 0;
            *(uint128_u *)&v13->f0x40_8 = 0;
            *(uint128_u *)((void *)v13 + 80) = 0;
            *(uint128_u *)((void *)v13 + 96) = 0;
            v13->f0x70_64 = 0;
            *(uint128_u *)&v13->f0x78_64 = 0;
            *(uint128_u *)((void *)v13 + 136) = 0;
            *(uint128_u *)((void *)v13 + 152) = 0;
            *(uint128_u *)((void *)v13 + 168) = 0;
            v13->f0xb8_64 = 0;
            memset(v13, 0, 280) /* likely */;
        }
        v14 = *(uint64_u *)local_b8;
        v13->f0x78_64 = v14;
        *(uint128_u *)((void *)v13 + 128) = *(uint128_u *)&local_b8[8];
        *(uint128_u *)((void *)v13 + 144) = *(uint128_u *)&local_b8[24];
        v13->f0xa0_64 = *(uint64_u *)&local_b8[40];
        sub_1402d3fe0((void *)v13 + 168, local_88);
        v13->f0xb8_8 = 11;
        v15 = *(uint8_t *)&local_78[1];
        v13->f0xb9_8 = v15;
        v13->f0x0_64 = v14;
        *(uint128_u *)((void *)v13 + 8) = *(uint128_u *)&local_b8[8];
        *(uint128_u *)((void *)v13 + 24) = *(uint128_u *)&local_b8[24];
        v13->f0x28_64 = *(uint64_u *)&local_b8[40];
        sub_1402d3fe0((void *)v13 + 48, local_88);
        v13->f0x40_8 = 11;
        v13->f0x41_8 = v15;
        v16 = *(uint32_u *)&g_14250fdf4;
        if (v16 < 1) {
            v17 = *(uint32_u *)&g_14250fdc8;
            v18 = v17 + 1;
            *(uint32_u *)&g_14250fdc8 = v18;
            v19 = *(uint32_u *)&g_14250fdcc;
            if (v18 > v19) {
                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 24);
                *(uint32_u *)&g_14250fdcc = v20;
                v21 = *(uint64_u *)&g_14250fdc0;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    *(uint64_u *)&g_14250fdc0 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
                }
            }
            v22 = *(uint32_u *)&g_14250fde8;
            v23 = v22 + 1;
            *(uint32_u *)&g_14250fde8 = v23;
            v24 = *(uint32_u *)&g_14250fdec;
            if (v23 > v24) {
                v25 = (v24 + 31) / 32;
                v26 = (v22 + 32) / 32;
                if (v26 > 4) {
                    v27 = sub_1402d7bd0(v26, (uint32_t)v25, 4);
                    v28 = *(uint32_u *)&g_14250fde8;
                } else {
                    v27 = 4;
                    v28 = (uint32_t)v23;
                }
                *(uint32_u *)&g_14250fdec = (uint32_t)v27 << 5;
                sub_1402dae00(&g_14250fdd0, (uint32_t)(v28 - 1));
            }
            v29 = *(uint64_u *)&g_14250fde0;
            v30 = ((v29 == 0 ? (uint64_t)&g_14250fdd0 : 0) | v29) + ((int64_t)(v22 / 32) << 2);
            *(uint32_u *)v30 = *(uint32_u *)v30 | shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
            v31 = v17;
            v32 = *(ptr_u *)&g_14250fdc0;
        } else {
            v31 = *(int32_u *)&g_14250fdf0;
            v32 = *(ptr_u *)&g_14250fdc0;
            *(uint32_u *)&g_14250fdf0 = *(uint32_u *)(v32 + v31 * 24);
            *(uint32_u *)&g_14250fdf4 = v16 - 1;
        }
        v33 = (int64_t)(int32_t)v31 * 24;
        local_c0 = v33;
        v34 = v33 + (uint64_t)v32;
        v35 = (int64_t)((int32_t)v31 / 32) << 2;
        local_e0 = v35;
        v36 = *(uint64_u *)&g_14250fde0;
        v37 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
        local_d8 = v37;
        v38 = ((v36 == 0 ? (uint64_t)&g_14250fdd0 : 0) | v36) + v35;
        *(uint32_u *)v38 = *(uint32_u *)v38 | v37;
        if (v34 != 0) {
            *(uint64_u *)v34 = a1;
            *(ptr_u *)(v34 + 8) = v13;
            *(uint32_u *)(v34 + 16) = 0xffffffff;
        }
        v39 = *(uint32_u *)v34;
        local_d4 = v39;
        v40 = v31;
        v41 = *(uint32_u *)&g_14250fdc8;
        v42 = *(uint32_u *)&g_14250fdf4;
        if (v41 - v42 == 1) {
            v43 = v41;
            v44 = v42;
            v45 = v39;
        } else {
            v46 = *(uint64_u *)v34;
            v47 = *(uint32_u *)&g_14250fe08;
            if (v47 == 0) {
                v43 = v41;
                v44 = v42;
                v45 = v39;
            } else {
                v3 = *(uint64_u *)&g_14250fe00;
                v48 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fdf8 : 0) | v3) + ((((int64_t)v47 - 1) & v39) << 2));
                if (v48 == -1) {
                    v43 = v41;
                    v44 = v42;
                    v45 = v39;
                } else {
                    v2 = *(ptr_u *)&g_14250fdc0;
                    v49 = v48;
                    for (;;) {
                        v50 = v2 + (int64_t)v49 * 24;
                        if (*(uint64_u *)v50 == v46) break;
                        v51 = *(uint32_u *)(v50 + 16);
                        if (v51 == -1) {
                            v43 = v41;
                            v44 = v42;
                            v45 = v39;
                            goto L_b38;
                        }
                        v49 = v51;
                    }
                    if (v49 == -1) {
                        v43 = v41;
                        v44 = v42;
                        v11 = v47;
                    } else {
                        *(uint128_u *)v50 = *(uint128_u *)v34;
                        *(uint32_u *)(local_c0 + *(uint64_u *)&g_14250fdc0) = *(int32_u *)&g_14250fdf4 > 0 ? *(uint32_u *)&g_14250fdf0 : 0xffffffff;
                        *(uint32_u *)&g_14250fdf0 = v31;
                        *(uint32_u *)&g_14250fdf4 = *(uint32_u *)&g_14250fdf4 + 1;
                        v52 = *(uint64_u *)&g_14250fde0;
                        v53 = ((v52 == 0 ? (uint64_t)&g_14250fdd0 : 0) | v52) + local_e0;
                        *(uint32_u *)v53 = *(uint32_u *)v53 & ~local_d8;
                        v43 = *(uint32_u *)&g_14250fdc8;
                        v44 = *(uint32_u *)&g_14250fdf4;
                        v2 = *(ptr_u *)&g_14250fdc0;
                        v11 = *(uint32_u *)&g_14250fe08;
                        v40 = v49;
                        v3 = *(uint64_u *)&g_14250fe00;
                    }
                    if (v49 != -1) goto L_b47;
                    v45 = local_d4;
                }
            }
        }
    L_b38:
        if ((uint32_t)sub_140494f90(&g_14250fdc0, v43 - v44, 0) != 0) {
            v2 = *(ptr_u *)&g_14250fdc0;
            v11 = *(uint32_u *)&g_14250fe08;
            v3 = *(uint64_u *)&g_14250fe00;
        } else {
            v54 = (*(uint32_u *)&g_14250fe08 - 1) & v45;
            *(uint32_u *)(v34 + 20) = v54;
            v55 = *(uint64_u *)&g_14250fe00;
            *(uint32_u *)(v34 + 16) = *(uint32_u *)(((v55 == 0 ? (uint64_t)&g_14250fdf8 : 0) | v55) + ((((int64_t)*(int32_u *)&g_14250fe08 - 1) & v54) << 2));
            v56 = *(uint64_u *)&g_14250fe00;
            *(uint32_u *)(((v56 == 0 ? (uint64_t)&g_14250fdf8 : 0) | v56) + ((((int64_t)*(int32_u *)&g_14250fe08 - 1) & v54) << 2)) = v40;
            v2 = *(ptr_u *)&g_14250fdc0;
            v11 = *(uint32_u *)&g_14250fe08;
            v3 = *(uint64_u *)&g_14250fe00;
        }
    L_b47:
        v57 = *(uint64_u *)local_88;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
            v11 = *(uint32_u *)&g_14250fe08;
            v3 = *(uint64_u *)&g_14250fe00;
            v2 = *(ptr_u *)&g_14250fdc0;
        }
    }
    if (v11 == 0) {
        return NULL;
    }
    v58 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fdf8 : 0) | v3) + ((((int64_t)v11 - 1) & v5) << 2));
    if (v58 == -1) {
        return NULL;
    }
    v59 = v58;
    for (;;) {
        v60 = v2 + (int64_t)v59 * 24;
        if (*(uint64_u *)v60 == a1) break;
        v61 = *(uint32_u *)(v60 + 16);
        if (v61 == -1) {
            return NULL;
        }
        v59 = v61;
    }
    if (v60 != NULL) {
        return *(ptr_u *)(v60 + 8);
    }
    return NULL;
}
