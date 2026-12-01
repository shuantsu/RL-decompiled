/* sub_140f2fda0 @ 0x140f2fda0
 * 1857 bytes, 106 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2fdcc sub_140f526d0
 *   0x140f2fdd6 sub_1403378d0
 *   0x140f2fddf sub_140f50dc0
 *   0x140f2fde9 sub_1403378d0
 *   0x140f2fe3a sub_140f4c950
 *   0x140f2fe44 sub_1403378d0
 *   0x140f2fe53 sub_140f13980
 *   0x140f2fe97 sub_140e9d520
 *   0x140f2feb5 sub_140f07c80
 *   0x140f2ff25 sub_1403a9c70
 *   0x140f2ff37 (indirect)
 *   0x140f2ff5b sub_1403a3420
 *   0x140f2ffd4 sub_140ee2b60
 *   0x140f2fff3 sub_1402d7bd0
 *   0x140f30015 sub_140324c10
 *   0x140f30072 sub_140edfce0
 *   0x140f3008e sub_1402d3fe0
 *   0x140f300b3 sub_1402d3fe0
 *   0x140f300df sub_1402d3fe0
 *   0x140f30100 sub_140398300
 *   0x140f30136 sub_1402d7bd0
 *   0x140f30160 sub_140324c10
 *   0x140f30181 memcpy (import)
 *   0x140f30196 sub_140324820
 *   0x140f301e6 sub_1403963c0
 *   0x140f301fe sub_140f01d80
 *   0x140f30217 sub_140324820
 *   0x140f30248 sub_140324820
 *   0x140f30258 sub_140779f00
 *   0x140f30266 sub_140324820
 *   0x140f302b5 sub_140324c10
 *   0x140f302ea sub_140f4c950
 *   0x140f302f4 sub_1403378d0
 *   0x140f30303 sub_140f13980
 *   0x140f30347 sub_140e9d520
 *   0x140f30364 sub_140f07c80
 *   0x140f303b4 sub_140ee2b60
 *   0x140f303d3 sub_1402d7bd0
 *   0x140f303f5 sub_140324c10
 *   0x140f30430 sub_140398300
 *   0x140f30465 sub_1402d7bd0
 *   0x140f3048f sub_140324c10
 *   0x140f304b0 memcpy (import)
 *   0x140f304c8 sub_140324820
 * structure: 53 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e84978 u"%i "
 *   0x141e84980 u"%i "
 *   0x141e849b0 u"Resetting full product sync timestamp because these productI..."
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142515660 g_142515660 read|write 8
 *   0x142516500 g_142516500 read 8
 * interface:
 *   signature: i64@rax sub_140f2fda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f2fda0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f2fda0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f2fda0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_2) == 12, "");

struct s_140f2fda0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_140f2fda0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_0) == 152, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_32) == 4, "");

struct s_140f2fda0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_33) == 72, "");

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f2fda0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_34) == 104, "");

struct s_140f2fda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_35) == 108, "");

struct s_140f2fda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_36) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_37) == 348, "");

struct s_140ee2b60_16; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_38) == 196, "");

struct s_140f2fda0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_39) == 337, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f01d80_2; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_40) == 16, "");

struct s_140f2fda0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_41) == 16, "");

struct s_140779f00_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2fda0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f2fda0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_42) == 104, "");

struct s_140f2fda0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fda0_43) == 108, "");

// 0x140f2fda0 sub_140f2fda0 (1857 bytes)
// likely: the result (heuristic)
struct s_140779f00_0 *sub_140f2fda0(struct s_140f2fda0_0 *a1, uint64_t a2, struct s_140f2fda0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v12, v17, v18, v19, v24, v25, v26, v27, v37, v51, v57, v58, v59, v64, v65, v66, v67;
    uint64_t v2, v4, v5, v7, v15, v20, v21, v28, v29, v31, v41, v43, v45, v46, v49, v50, v52, v53, v60,
        v61, v68, v69, v72, v73;
    struct s_140f2fda0_32 *v3, *v30;
    struct s_140f2fda0_39 *v6;
    void *v8, *v48;
    uint32_t v9, v22, v23, v34, v47, v55, v62, v63;
    struct s_140f13980_0 *v10;
    struct s_140f2fda0_43 *v11;
    bool v13;
    struct s_140e9d520_16 *v14;
    struct s_140ee2b60_16 *v16;
    struct s_140f2fda0_33 *v32;
    int64_t v33;
    struct s_140f13980_0 *v35;
    struct s_140f2fda0_35 *v36;
    struct s_140f2fda0_36 *v38, *v39;
    struct s_140e9d520_16 *v40;
    uint128_t v42;
    struct s_140f2fda0_37 *v44;
    struct s_140f2fda0_38 *v54;
    struct s_140ee2b60_16 *v56;
    struct s_140f2fda0_40 *v70;
    struct s_140f2fda0_41 *v71;
    struct s_140779f00_0 *v74;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = sub_1403378d0(sub_140f526d0(), 0);
    sub_1403378d0(sub_140f50dc0(), 0);
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    if (a4 == 0) {
        v1 = a3->f0x8_32;
        a1->f0x78_32 = 0;
        if (a1->f0x7c_32 != (uint32_t)v1) {
            a1->f0x7c_32 = v1;
            v2 = a1->f0x70_64;
            if (v2 != 0 || v1 >= 1) {
                a1->f0x70_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
            }
        }
        v3 = (struct s_140f2fda0_32 *)a3->f0x0_64;
        v4 = (int64_t)(int32_t)a3->f0x8_32 * 80 + (uint64_t)v3;
        if ((uint64_t)v3 == v4) {
            v5 = 0;
            v6 = NULL;
            v7 = local_98;
        } else {
            v8 = (void *)v3 + 8;
            v5 = 0;
            v9 = 0;
            v6 = NULL;
            do {
                if (*(uint64_u *)&g_142515660 == 0) {
                    v10 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                    *(ptr_u *)&g_142515660 = v10;
                    sub_140f13980(v10);
                }
                v11 = *(ptr_u *)(*(uint64_u *)&g_142515660 + 96);
                v12 = v3->f0x0_32;
                if (v12 >= 0 && v12 < (int32_t)v11->f0x68_32) {
                    v6 = *(ptr_u *)(v11->f0x60_64 + ((int64_t)v12 << 3));
                    v13 = v6 == NULL;
                    if (!v13 && (v6->f0x150_8 & 1) != 0) {
                        v14 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v6 + 272);
                        if (v14 != NULL) {
                            shadow_3 = 0;
                            (void)((uint32_t)sub_140f07c80(v14, *(uint32_u *)&g_1423b0ce0, &shadow_3) != 0);
                        }
                    }
                    if (!v13) {
                        v15 = *(uint64_u *)(v8 + 56);
                        if (a1->f0x88_64 < v15) {
                            a1->f0x88_64 = v15;
                        }
                        if ((*(uint64_u *)v8 != 0 || *(uint64_u *)(v8 + 8) >= 0x10001) && *(uint64_u *)(v8 + 64) == 0) {
                            v16 = (struct s_140ee2b60_16 *)sub_140ee2b60(shadow_0, v3);
                            v17 = a1->f0x78_32;
                            v18 = v17 + 1;
                            a1->f0x78_32 = v18;
                            v19 = a1->f0x7c_32;
                            if (v18 > v19) {
                                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                                a1->f0x7c_32 = v20;
                                v21 = a1->f0x70_64;
                                if (v21 != 0 || (int32_t)v20 >= 1) {
                                    a1->f0x70_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(a1->f0x70_64 + ((int64_t)v17 << 3)) = v16;
                        }
                        v6 = NULL;
                        goto continue_b91;
                    }
                }
                sub_140398300(&local_88, u"%i ", v3->f0x0_32) /* likely */;
                v22 = *(uint32_u *)local_80;
                if (v22 != 0) {
                    if ((uint32_t)v5 == 0) {
                        v23 = v22;
                        v24 = v5;
                    } else {
                        v23 = v22 - 1;
                        v24 = v5 - 1;
                    }
                    v25 = (uint32_t)v5 + v23;
                    *(uint32_u *)local_90 = v25;
                    if (v25 <= (int32_t)v9) {
                        v26 = v22;
                    } else {
                        v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, v9, 2);
                        *(uint32_u *)&local_90[4] = v27;
                        v28 = local_98;
                        if (v28 != 0 || v27 >= 1) {
                            local_98 = sub_140324c10(v28, (uint32_t)(v27 << 1), 8) /* likely */;
                        }
                        v26 = *(uint32_u *)local_80;
                        v9 = v27;
                    }
                    memcpy(local_98 + ((int64_t)v24 << 1), local_88, (int64_t)v26 << 1) /* likely */;
                    v6 = NULL;
                }
                *(uint64_u *)local_80 = 0;
                v29 = local_88;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    local_88 = (uint64_t)v6;
                }
            continue_b91:
                v3 = (void *)v3 + 80;
                v5 = *(uint32_u *)local_90;
                v8 = v8 + 80;
            } while ((uint64_t)v3 != v4);
            v7 = local_98;
        }
    } else {
        v30 = (struct s_140f2fda0_32 *)a3->f0x0_64;
        v31 = (int64_t)(int32_t)a3->f0x8_32 * 80 + (uint64_t)v30;
        local_a0 = v31;
        if ((uint64_t)v30 == v31) {
            v5 = *(uint32_u *)local_90;
            v6 = NULL;
            v7 = 0;
        } else {
            v32 = (void *)v30 + 8;
            v33 = 0;
            v34 = 0;
            do {
                if (*(uint64_u *)&g_142515660 == 0) {
                    v35 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                    *(ptr_u *)&g_142515660 = v35;
                    sub_140f13980(v35);
                }
                v36 = *(ptr_u *)(*(uint64_u *)&g_142515660 + 96);
                v37 = v30->f0x0_32;
                if (v37 >= 0 && v37 < (int32_t)v36->f0x68_32) {
                    v38 = *(ptr_u *)(v36->f0x60_64 + ((int64_t)v37 << 3));
                    if (v38 == NULL || (v38->f0x150_8 & 1) == 0) {
                        v39 = v38;
                    } else {
                        v40 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v38 + 272);
                        if (v40 == NULL) {
                            v39 = v38;
                        } else {
                            shadow_3 = 0;
                            if ((uint32_t)sub_140f07c80(v40, *(uint32_u *)&g_1423b0ce0, &shadow_3) != 0) {
                                v39 = v38;
                            } else {
                                v39 = (struct s_140f2fda0_36 *)shadow_3;
                                if (v39 == NULL) {
                                    v39 = v38;
                                }
                            }
                        }
                    }
                    if (v39 != NULL) {
                        v41 = v32->f0x38_64;
                        if (a1->f0x88_64 < v41) {
                            a1->f0x88_64 = v41;
                        }
                        if (v32->f0x0_64 == 0 && v32->f0x8_64 < 0x10001) goto continue_b48;
                        v42 = *(uint128_u *)v32;
                        if (v32->f0x40_64 != 0) {
                            *(uint128_u *)local_48 = v42;
                            v43 = *(uint64_u *)(a1->f0x0_64 + 536);
                            ((fn_t)v43)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516500, 0), local_48, 0) /* likely */;
                            goto continue_b48;
                        }
                        *(uint128_u *)local_48 = v42;
                        v44 = (struct s_140f2fda0_37 *)a5;
                        if (v44->f0x158_32 != 0) {
                            v45 = sub_1403a3420(local_48, 16, 0);
                            v46 = v44->f0x150_64;
                            v47 = *(uint32_u *)(((v46 == 0 ? (uint64_t)v44 + 328 : 0) | v46) + ((((int64_t)(int32_t)v44->f0x158_32 - 1) & (int32_t)v45) << 2));
                            v48 = (void *)v44->f0x110_64;
                            v49 = *(uint64_u *)&local_48[8];
                            v50 = *(uint64_u *)local_48;
                            v51 = v47;
                            while (v51 != -1) {
                                v52 = ((int64_t)v51 << 5) + (uint64_t)v48;
                                if (*(uint64_u *)v52 != v50 || *(uint64_u *)(v52 + 8) != v49) goto continue_140f2ffc5;
                                if (v51 == -1) break;
                                v53 = v52 == 0 ? 0 : v52 + 16;
                                if (v53 == 0) break;
                                v54 = *(ptr_u *)v53;
                                if (v54 == NULL) break;
                                v54->f0x60_32 = v30->f0x0_32;
                                v54->f0x88_32 = v32->f0x10_32;
                                v54->f0x8c_32 = v32->f0x28_32;
                                v54->f0x90_64 = v32->f0x30_64;
                                sub_140edfce0(v54, (void *)v32 + 24);
                                local_78 = 0;
                                local_70 = 0;
                                sub_1402d3fe0((void *)v54 + 160, &local_78);
                                local_70 = 0;
                                local_68 = 0;
                                local_60 = 0;
                                sub_1402d3fe0((void *)v54 + 176, &local_68);
                                local_60 = 0;
                                v54->f0xc0_32 = 0;
                                local_58 = 0;
                                local_50 = 0;
                                sub_1402d3fe0((void *)v54 + 200, &local_58);
                                local_50 = 0;
                                goto continue_b48;
                            continue_140f2ffc5:
                                v55 = *(uint32_u *)(v52 + 24);
                                v51 = v55;
                            }
                        }
                        v56 = (struct s_140ee2b60_16 *)sub_140ee2b60(shadow_0, v30);
                        v57 = a1->f0x78_32;
                        v58 = v57 + 1;
                        a1->f0x78_32 = v58;
                        v59 = a1->f0x7c_32;
                        if (v58 > v59) {
                            v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 8);
                            a1->f0x7c_32 = v60;
                            v61 = a1->f0x70_64;
                            if (v61 != 0 || (int32_t)v60 >= 1) {
                                a1->f0x70_64 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a1->f0x70_64 + ((int64_t)v57 << 3)) = v56;
                        goto continue_b48;
                    }
                }
                sub_140398300(&local_88, u"%i ", v30->f0x0_32) /* likely */;
                v62 = *(uint32_u *)local_80;
                if (v62 != 0) {
                    if ((uint32_t)v33 == 0) {
                        v63 = v62;
                        v64 = v33;
                    } else {
                        v63 = v62 - 1;
                        v64 = v33 - 1;
                    }
                    v65 = (uint32_t)v33 + v63;
                    *(uint32_u *)local_90 = v65;
                    if (v65 <= (int32_t)v34) {
                        v66 = v62;
                    } else {
                        v67 = (uint32_t)sub_1402d7bd0((uint32_t)v65, v34, 2);
                        *(uint32_u *)&local_90[4] = v67;
                        v68 = local_98;
                        if (v68 != 0 || v67 >= 1) {
                            local_98 = sub_140324c10(v68, (uint32_t)(v67 << 1), 8) /* likely */;
                        }
                        v66 = *(uint32_u *)local_80;
                        v34 = v67;
                    }
                    memcpy(local_98 + ((int64_t)v64 << 1), local_88, (int64_t)v66 << 1) /* likely */;
                    v33 = (uint32_t)v65;
                }
                *(uint64_u *)local_80 = 0;
                v69 = local_88;
                if (v69 != 0) {
                    sub_140324820(v69) /* likely */;
                    local_88 = 0;
                }
            continue_b48:
                v30 = (void *)v30 + 80;
                v32 = (void *)v32 + 80;
            } while ((uint64_t)v30 != local_a0);
            v5 = *(uint32_u *)local_90;
            v6 = NULL;
            v7 = local_98;
        }
    }
    if ((a1->f0x68_8 & 2) != 0) {
        if ((uint32_t)v5 != 0 && (uint32_t)(v5 - 1) != 0) {
            a1->f0x90_64 = (uint64_t)v6;
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Resetting full product sync timestamp because these productIDs were not found: %s", v7) /* likely */;
        }
    }
    v70 = (struct s_140f2fda0_40 *)sub_140f01d80(shadow_0, local_48, a6, (void *)a1 + 112);
    v71 = (struct s_140f2fda0_41 *)a7;
    if ((void *)v71 != v70) {
        v72 = v71->f0x0_64;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
        }
        v71->f0x0_64 = v70->f0x0_64;
        v70->f0x0_64 = 0;
        v71->f0x8_32 = v70->f0x8_32;
        v71->f0xc_32 = v70->f0xc_32;
        v70->f0x8_64 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v73 = *(uint64_u *)local_48;
    if (v73 != 0) {
        sub_140324820(v73) /* likely */;
    }
    v74 = (struct s_140779f00_0 *)shadow_1;
    sub_140779f00(v74, (void *)a1 + 112);
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return v74;
}
