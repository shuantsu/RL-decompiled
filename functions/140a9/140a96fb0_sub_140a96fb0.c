/* sub_140a96fb0 @ 0x140a96fb0
 * 1540 bytes, 72 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a971ee sub_1402d7bd0
 *   0x140a97230 sub_140390380
 *   0x140a97274 memcpy (import)
 *   0x140a972c1 sub_1402d7bd0
 *   0x140a9730d sub_140390380
 *   0x140a97354 memcpy (import)
 *   0x140a973f8 (indirect)
 *   0x140a97428 (indirect)
 *   0x140a9743b (indirect)
 *   0x140a97462 (indirect)
 *   0x140a974a7 sub_140a975c0
 *   0x140a9754f (indirect)
 *   0x140a97572 (indirect)
 *   0x140a975a0 sub_140a9c1f0
 * structure: 36 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422c3f18 g_1422c3f18 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424f69b8 g_1424f69b8 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i32@rax sub_140a96fb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a96fb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a96fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_1) == 305, "");

struct s_140a96fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_0) == 176, "");

struct s_140a96fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_32) == 44, "");

struct s_140a96fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1160];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_33) == 1288, "");

struct s_140a96fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_34) == 160, "");

struct s_140a96fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_35) == 1288, "");

struct s_140a96fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[280];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_36) == 792, "");

struct s_140a96fb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_37) == 504, "");

struct s_140a96fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[280];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_38) == 792, "");

struct s_140a96fb0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1236];
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[32];
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_39) == 1288, "");

struct s_140a975c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a96fb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_40) == 792, "");

struct s_140a96fb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96fb0_41) == 504, "");

struct s_140a9c1f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a9c1f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a96fb0 sub_140a96fb0 (1540 bytes)
// likely: the result (heuristic)
int32_t sub_140a96fb0(struct s_140a96fb0_0 *a1, struct s_140a96fb0_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_140a96fb0_32 *v1;
    uint64_t v2, v14, v17, v23, v27, v30, v35, v38, v46, v52, v56, v59, v60, v62;
    int32_t v3, v10, v13, v24, v26, v28, v31, v33, v34, v36, v39, v40;
    uint32_t v4, v6, v8, v11, v12, v15, v20, v22, v42, v54, v55;
    void *v5, *v7, *v16, *v18, *v19, *v29, *v37, *v44, *v47, *v48, *v49, *v51, *v57, *v61, *v63, *v64,
        *v65;
    struct s_140a96fb0_33 *v9;
    uint8_t v21, v25;
    struct s_140a96fb0_35 *v32;
    bool v41, v43, v58;
    struct s_140a96fb0_38 *v45;
    struct s_140a96fb0_36 *v50;
    struct s_140a96fb0_39 *v53;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    *(uint32_u *)shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140a96fb0_32 *)(a1->f0xa8_64 + (int64_t)(int32_t)a2->f0xf8_32 * 48);
    local_78 = (uint64_t)v1;
    local_b0 = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_90 = 0;
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    local_b4 = 0;
    local_b8 = 0;
    if ((int32_t)v1->f0x28_32 < 1) {
        return 0;
    }
    local_80 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    v7 = NULL;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)(v2 + v1->f0x20_64);
        local_88 = (uint64_t)v9;
        v10 = a1->f0xa0_32;
        if (v10 < 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = v9->f0x78_32;
            v14 = (int64_t)(int32_t)a2->f0xf8_32 * 216;
            v15 = *(uint32_u *)shadow_2;
            v16 = (void *)(*(uint64_u *)(shadow_0 + 152) + 2528);
            v11 = 0;
            v12 = 0;
            v17 = v10;
            do {
                v18 = *(ptr_u *)v16;
                v19 = v18 + v14;
                v20 = *(uint32_u *)(((int64_t)v13 << 2) + *(uint64_u *)(v19 + 200));
                if (v15 == 0) {
                    v21 = v20 >> 6;
                } else if (v15 == 1) {
                    v21 = v20 >> 7;
                } else if (v15 == 2) {
                    v21 = v20 >> 8;
                } else {
                    if (v15 != 3) {
                        v22 = 0;
                        goto continue_b18;
                    }
                    v21 = v20 >> 9;
                }
                if ((v21 & 1) == 0) {
                    v22 = 0;
                } else {
                    v23 = *(uint64_u *)(v19 + 184);
                    if (v13 > -1) {
                        v24 = v13;
                    } else {
                        v24 = v13 + 31;
                    }
                    if ((*(uint32_u *)(((v23 == 0 ? (uint64_t)v18 + 168 + v14 : 0) | v23) + ((int64_t)(v24 >> 5) << 2)) & rol32(1, (uint8_t)v13 & 0x1f)) != 0) {
                        v22 = 1;
                    } else {
                        v22 = 0;
                    }
                }
            continue_b18:
                v11 = v11 | v22;
                v12 = v12 | ((v20 >> 10) & 1);
                v16 = v16 + 5248;
                v17 = v17 - 1;
            } while (v17 != 0);
            v9 = (struct s_140a96fb0_33 *)local_88;
            a3 = *(uint32_u *)shadow_2;
            a2 = (struct s_140a96fb0_1 *)shadow_1;
            v3 = local_a8;
            v4 = local_a4;
            v6 = *(uint32_u *)&local_98[4];
            v7 = (void *)local_90;
            v8 = local_b8;
        }
        v25 = v9->f0x504_32;
        if ((v25 & 0x40) != 0) {
            if ((uint32_t)a3 == 1) {
                v11 = (a2->f0x130_8 & 4) == 0 ? 0 : v11;
            }
        } else if ((uint32_t)a3 == 2 && *(uint32_u *)&g_1422c3f18 == 0) {
            v11 = 0;
        }
        if ((v25 & 4) != 0 && v11 != 0) {
            v26 = v3 + 1;
            local_a8 = v26;
            if (v26 > (int32_t)v4) {
                v27 = sub_1402d7bd0((uint32_t)v26, v4, 8);
                local_a4 = v27;
                if ((int32_t)v27 >= 1) {
                    v28 = v27 << 3;
                    v29 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    v30 = v28 + (uint64_t)v29;
                    if (v30 <= *(uint64_u *)&g_1424f6938) {
                        v31 = v27;
                    } else {
                        sub_140390380(&g_1424f6920, (uint32_t)(v28 + 8));
                        v29 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        v30 = v28 + (uint64_t)v29;
                        v31 = local_a4;
                    }
                    *(uint64_u *)&g_1424f6930 = v30;
                    local_b0 = (uint64_t)v29;
                    if (v5 == NULL || v3 < 1) {
                        v5 = v29;
                    } else {
                        memcpy(v29, v5, (int64_t)((v31 <= v3 ? v31 : v3) << 3)) /* likely */;
                        v5 = v29;
                    }
                }
            }
            v32 = (struct s_140a96fb0_35 *)local_88;
            *(ptr_u *)(v5 + ((int64_t)v3 << 3)) = v32;
            local_b4 = local_b4 | (~(v32->f0x504_32 >> 3) & 1);
            if (v12 != 0) {
                v33 = *(uint32_u *)local_98;
                v34 = v33 + 1;
                *(uint32_u *)local_98 = v34;
                if (v34 > (int32_t)v6) {
                    v35 = sub_1402d7bd0((uint32_t)v34, v6, 8);
                    v6 = v35;
                    *(uint32_u *)&local_98[4] = v35;
                    if ((int32_t)v35 >= 1) {
                        v36 = v35 << 3;
                        v37 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        local_90 = (uint64_t)v37;
                        v38 = v36 + (uint64_t)v37;
                        if (v38 > *(uint64_u *)&g_1424f6938) {
                            sub_140390380(&g_1424f6920, (uint32_t)(v36 + 8));
                            v37 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                            local_90 = (uint64_t)v37;
                            v38 = v36 + (uint64_t)v37;
                        }
                        *(uint64_u *)&g_1424f6930 = v38;
                        local_a0 = (uint64_t)v37;
                        if (v7 == NULL || v33 < 1) {
                            v7 = v37;
                        } else {
                            memcpy(v37, v7, (int64_t)(int32_t)(((int32_t)v35 <= v33 ? (uint32_t)v35 : (uint32_t)v33) << 3)) /* likely */;
                            v7 = v37;
                        }
                    }
                }
                *(uint64_u *)(v7 + ((int64_t)v33 << 3)) = local_88;
            }
            v8 = local_b8;
        }
        v39 = v8 + 1;
        local_b8 = v39;
        v2 = local_80 + 16;
        local_80 = v2;
        v1 = (struct s_140a96fb0_32 *)local_78;
        a3 = *(uint32_u *)shadow_2;
        v4 = local_a4;
        v40 = local_a8;
        a2 = (struct s_140a96fb0_1 *)shadow_1;
        if (v39 < (int32_t)v1->f0x28_32) goto continue_140a97050;
        v41 = v40 < 1;
        if (v41) {
            v42 = 0;
            break;
        }
        if (local_b4 != 0) {
            v43 = *(uint32_u *)&g_1422c3f10 == 0;
            if (v43 || (*(uint32_u *)&g_1424f69b8 == 0 && (v43 || *(uint32_u *)&g_1424f69c0 == 0))) {
                if (*(uint32_u *)&g_1424f69b4 == 0) {
                    v44 = *(ptr_u *)&g_1424f43b0;
                    v45 = *(ptr_u *)&g_142506988;
                    VCALL(v44, 153)(v44, v45->f0x310_64, v45->f0x1f0_64, v2) /* likely */;
                } else {
                    v46 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 496);
                    local_78 = 0;
                    v47 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v47, 153)(v47, 0, v46, v2) /* likely */;
                    v48 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v48, 155)(v48, 0) /* likely */;
                }
            } else {
                v49 = *(ptr_u *)&g_1424f43b0;
                v50 = *(ptr_u *)&g_142506988;
                VCALL(v49, 153)(v49, v50->f0x310_64, v50->f0x1f0_64, v2) /* likely */;
                v51 = *(ptr_u *)&g_1424f43b0;
                VCALL(v51, 155)(v51, 0) /* likely */;
            }
            if (!v41) {
                v52 = (uint32_t)v40;
                do {
                    v53 = *(ptr_u *)v5;
                    if ((v53->f0x504_8 & 8) != 0) goto continue_b68;
                    sub_140a975c0(v53, shadow_0, *(uint8_t *)shadow_2, 0);
                    v53->f0x504_32 = v53->f0x504_32 | 8;
                    v54 = v53->f0x4d8_32;
                    v55 = v53->f0x4d4_32;
                    local_70 = 0;
                    local_6c = v55;
                    local_68 = v54;
                    local_64 = v55 + 10 + v53->f0x4dc_32;
                    local_60 = v54 + 10 + v53->f0x4e0_32;
                    local_58 = 0;
                    if (*(uint32_u *)&g_1424f69b4 != 0) {
                        v56 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 496);
                        v57 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v57, 63)(v57, v56, 0, &local_70) /* likely */;
                    } else {
                        v58 = *(uint32_u *)&g_1422c3f10 == 0;
                        if (v58) {
                            v59 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 784);
                        } else {
                            if (*(uint32_u *)&g_1424f69b8 != 0) {
                                v60 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 496);
                                v61 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v61, 63)(v61, v60, 0, &local_70) /* likely */;
                                goto continue_b68;
                            }
                            if (v58) {
                                v59 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 784);
                            } else {
                                if (*(uint32_u *)&g_1424f69c0 != 0) {
                                    v62 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 496);
                                    v63 = *(ptr_u *)&g_1424f43b0;
                                    VCALL(v63, 63)(v63, v62, 0, &local_70) /* likely */;
                                    goto continue_b68;
                                }
                                v59 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 784);
                            }
                        }
                        v64 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v64, 63)(v64, v59, 0, &local_70) /* likely */;
                    }
                continue_b68:
                    v5 = v5 + 8;
                    v52 = v52 - 1;
                } while (v52 != 0);
            }
            v65 = *(ptr_u *)&g_1424f43b0;
            VCALL(v65, 155)(v65, 1) /* likely */;
        }
        sub_140a9c1f0(shadow_0, shadow_1, &local_a0, (uint8_t)*(uint32_u *)shadow_2, shadow_3);
        v42 = 1;
        break;
    continue_140a97050:
        a1 = (struct s_140a96fb0_0 *)shadow_0;
        v3 = v40;
        v8 = v39;
    }
    return v42;
}
