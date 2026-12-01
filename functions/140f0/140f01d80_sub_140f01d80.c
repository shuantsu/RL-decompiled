/* sub_140f01d80 @ 0x140f01d80
 * 1391 bytes, 69 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f88e0
 * calls:
 *   0x140f01e06 sub_140324c10
 *   0x140f01e33 sub_1402dae00
 *   0x140f01e44 sub_140edd7e0
 *   0x140f01edf sub_1402d7bd0
 *   0x140f01f00 sub_140324c10
 *   0x140f01f12 sub_1402d58b0
 *   0x140f01f95 sub_1403a3420
 *   0x140f02084 sub_140edd7e0
 *   0x140f0214b sub_1403a3420
 *   0x140f021b7 sub_140f4c950
 *   0x140f021c1 sub_1403378d0
 *   0x140f021d0 sub_140f13980
 *   0x140f02215 sub_140e9d520
 *   0x140f02230 sub_140f07c80
 *   0x140f02267 sub_1402d7bd0
 *   0x140f02289 sub_140324c10
 *   0x140f022b3 sub_140324820
 *   0x140f022c0 sub_1402d3ad0
 *   0x140f022cf __security_check_cookie
 * structure: 38 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f01d80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f01d80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_2) == 12, "");

struct s_140f01d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_32) == 12, "");

struct s_140f01d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_33) == 24, "");

struct s_140f01d80_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_16) == 16, "");

struct s_140f01d80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_34) == 12, "");

struct s_140f01d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_35) == 120, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f01d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f01d80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_36) == 104, "");

struct s_140f01d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_37) == 108, "");

struct s_140f01d80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01d80_38) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140f01d80 sub_140f01d80 (1391 bytes)
// likely: the result (heuristic)
struct s_140f01d80_16 *sub_140f01d80(uint64_t a1, uint64_t a2, struct s_140f01d80_2 *a3, void *a4)
{
    int32_t v1, v3, v5, v6, v8, v10, v13, v14, v21, v26, v31, v37, v42, v50, v55, v60, v61, v62;
    uint32_t v2, v4, v12, v20, v24, v27, v29, v34, v47, v52;
    uint64_t v7, v15, v16, v17, v18, v22, v23, v25, v28, v30, v32, v33, v35, v36, v38, v39, v43, v45,
        v46, v48, v63, v64, v65;
    struct s_140f01d80_32 *v9;
    void *v11, *v49, *v51, *v59;
    struct s_140f01d80_33 *v19;
    struct s_140f01d80_16 *v40;
    struct s_140f01d80_34 *v41;
    struct s_140f01d80_35 *v44;
    struct s_140f13980_0 *v53;
    struct s_140f01d80_37 *v54;
    struct s_140f01d80_38 *v56;
    bool v57;
    struct s_140e9d520_16 *v58;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_a8 = (uint64_t)a4;
    local_c8 = (uint64_t)a3;
    local_b0 = a2;
    local_a0 = a2;
    local_c0 = 0;
    local_b8 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    local_6c = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)&local_90[4] = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            local_98 = sub_140324c10(0, (uint32_t)(v1 * 24), 8) /* likely */;
            v2 = local_6c;
        }
    }
    *(uint64_u *)local_68 = 0;
    local_70 = 0;
    v3 = v1 + 31;
    v4 = (v3 + ((uint32_t)(v3 >> 31) & 0x1f)) & 0xffffffe0;
    if (v2 != v4) {
        local_6c = v4;
        sub_1402dae00(local_88, 0);
    }
    if ((uint32_t)sub_140edd7e0(&local_98, (uint32_t)v1, 1) == 0) {
        v5 = local_50;
        if (v5 != 0) {
            if (v5 >= 1) {
                v6 = 0;
                do {
                    v7 = local_58;
                    *(uint32_u *)(((v7 != 0 ? 0 : (uint64_t)local_60) | v7) + ((((int64_t)(int32_t)local_50 - 1) & v6) << 2)) = 0xffffffff;
                    v8 = v6 + 1;
                    v6 = v8;
                } while (v6 < (int32_t)local_50);
            }
        }
    }
    v9 = (struct s_140f01d80_32 *)local_c8;
    v10 = 0;
    for (;;) {
        if (v10 < 0 || v10 >= (int32_t)v9->f0x8_32) break;
        v11 = (void *)v9->f0x0_64;
        if (*(int32_u *)&local_68[4] < 1) {
            v12 = *(uint32_u *)local_90;
            v13 = v12 + 1;
            *(uint32_u *)local_90 = v13;
            v14 = *(uint32_u *)&local_90[4];
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 24);
                *(uint32_u *)&local_90[4] = v15;
                v16 = local_98;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    local_98 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(local_88, 1);
            v17 = v12;
        } else {
            v17 = *(int32_u *)local_68;
            *(uint32_u *)local_68 = *(uint32_u *)(local_98 + v17 * 24);
            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
        }
        v18 = (int64_t)(int32_t)v17 * 24;
        local_c8 = v18;
        v19 = (struct s_140f01d80_33 *)(local_98 + v18);
        v20 = v17;
        if ((int32_t)v17 > -1) {
            v21 = v20;
        } else {
            v21 = v17 + 31;
        }
        v22 = (int64_t)(v21 >> 5) << 2;
        local_b8 = v22;
        v23 = local_78;
        v24 = (uint32_t)1 << ((uint8_t)v17 & 0x1f);
        v25 = (v23 | (v23 != 0 ? 0 : (uint64_t)local_88)) + v22;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v24;
        if (v19 != NULL) {
            *(uint128_u *)v19 = *(uint128_u *)(v11 + ((int64_t)v10 << 4));
            v19->f0x10_32 = 0xffffffff;
        }
        v26 = (uint32_t)sub_1403a3420(v19, 16, 0);
        if (*(uint32_u *)local_90 - *(uint32_u *)&local_68[4] != 1) {
            v27 = local_50;
            if (v27 != 0) {
                v28 = local_58;
                v29 = *(uint32_u *)(((v28 != 0 ? 0 : (uint64_t)local_60) | v28) + (((int32_t)(v27 - 1) & (int64_t)v26) << 2));
                if (v29 != -1) {
                    v30 = v19->f0x0_64;
                    v31 = v29;
                    for (;;) {
                        v32 = (int64_t)v31 * 24;
                        v33 = local_98 + v32;
                        if (*(uint64_u *)v33 == v30 && *(uint64_u *)(v33 + 8) == v19->f0x8_64) break;
                        v34 = *(uint32_u *)(v33 + 16);
                        if (v34 == -1) goto L_b36;
                        v31 = v34;
                    }
                    if (v31 != -1) {
                        *(uint128_u *)(local_98 + v32) = *(uint128_u *)v19;
                        *(uint32_u *)(local_98 + local_c8) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                        *(uint32_u *)local_68 = v17;
                        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                        v35 = local_78;
                        v36 = ((v35 != 0 ? 0 : (uint64_t)local_88) | v35) + local_b8;
                        *(uint32_u *)v36 = *(uint32_u *)v36 & ~v24;
                        v20 = v31;
                    }
                    if (v31 != -1) {
                        v10 = v10 + 1;
                        continue;
                    }
                }
            }
        }
    L_b36:
        if ((uint32_t)sub_140edd7e0(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) != 0) {
            v10 = v10 + 1;
        } else {
            v37 = (local_50 - 1) & v26;
            v19->f0x14_32 = v37;
            v38 = local_58;
            v19->f0x10_32 = *(uint32_u *)(((v38 != 0 ? 0 : (uint64_t)local_60) | v38) + (((int32_t)(local_50 - 1) & (int64_t)v37) << 2));
            v39 = local_58;
            *(uint32_u *)(((v39 != 0 ? 0 : (uint64_t)local_60) | v39) + (((int32_t)(local_50 - 1) & (int64_t)v37) << 2)) = v20;
            v10 = v10 + 1;
        }
    }
    v40 = (struct s_140f01d80_16 *)local_b0;
    v40->f0x0_64 = 0;
    v40->f0x8_64 = 0;
    local_c0 = 1;
    v41 = (struct s_140f01d80_34 *)local_a8;
    v42 = 0;
    for (;;) {
        if (v42 < 0 || v42 >= (int32_t)v41->f0x8_32) break;
        v43 = (int64_t)v42 << 3;
        v44 = *(ptr_u *)(v43 + v41->f0x0_64);
        if (local_50 != 0) {
            v45 = sub_1403a3420((void *)v44 + 104, 16, 0);
            v46 = local_58;
            v47 = *(uint32_u *)(((v46 != 0 ? 0 : (uint64_t)local_60) | v46) + (((int32_t)(local_50 - 1) & (int64_t)(int32_t)v45) << 2));
            if (v47 != -1) {
                v48 = v44->f0x68_64;
                v49 = (void *)local_98;
                v50 = v47;
                for (;;) {
                    v51 = v49 + (int64_t)v50 * 24;
                    if (*(uint64_u *)v51 == v48 && *(uint64_u *)(v51 + 8) == v44->f0x70_64) break;
                    v52 = *(uint32_u *)(v51 + 16);
                    if (v52 == -1) goto L_b50;
                    v50 = v52;
                }
                if (v50 != -1) {
                    v42 = v42 + 1;
                    continue;
                }
            }
        }
    L_b50:
        if (*(uint64_u *)&g_142515660 == 0) {
            v53 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v53;
            sub_140f13980(v53);
        }
        v54 = *(ptr_u *)(*(uint64_u *)&g_142515660 + 96);
        v55 = v44->f0x60_32;
        if (v55 < 0) {
            v42 = v42 + 1;
        } else if (v55 >= (int32_t)v54->f0x68_32) {
            v42 = v42 + 1;
        } else {
            v56 = *(ptr_u *)(v54->f0x60_64 + ((int64_t)v55 << 3));
            v57 = v56 == NULL;
            if (!v57 && (v56->f0x150_8 & 1) != 0) {
                v58 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v56 + 272);
                if (v58 != NULL) {
                    local_c8 = 0;
                    (void)((uint32_t)sub_140f07c80(v58, *(uint32_u *)&g_1423b0ce0, &local_c8) != 0);
                }
            }
            if (v57) {
                v42 = v42 + 1;
            } else {
                v59 = (void *)v41->f0x0_64;
                v60 = v40->f0x8_32;
                v61 = v60 + 1;
                v40->f0x8_32 = v61;
                v62 = v40->f0xc_32;
                if (v61 <= v62) {
                    *(uint64_u *)(v40->f0x0_64 + ((int64_t)v60 << 3)) = *(uint64_u *)(v59 + v43);
                    v42 = v42 + 1;
                } else {
                    v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 8);
                    v40->f0xc_32 = v63;
                    v64 = v40->f0x0_64;
                    if (v64 != 0 || (int32_t)v63 >= 1) {
                        v40->f0x0_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                        *(uint64_u *)(v40->f0x0_64 + ((int64_t)v60 << 3)) = *(uint64_u *)(v59 + v43);
                        v42 = v42 + 1;
                    } else {
                        *(uint64_u *)(v40->f0x0_64 + ((int64_t)v60 << 3)) = *(uint64_u *)(v59 + v43);
                        v42 = v42 + 1;
                    }
                }
            }
        }
    }
    local_50 = 0;
    v65 = local_58;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    return v40;
}
