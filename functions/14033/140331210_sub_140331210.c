/* sub_140331210 @ 0x140331210
 * 1886 bytes, 107 blocks, 493 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8cf0
 * calls:
 *   0x1403312a9 atexit
 *   0x1403312d4 sub_140324c10
 *   0x1403312f5 memcpy (import)
 *   0x140331304 sub_1403c4d50
 *   0x14033133f sub_140324c10
 *   0x140331360 memcpy (import)
 *   0x14033136f sub_1403c4d50
 *   0x140331393 sub_140398300
 *   0x1403313a6 sub_140324820
 *   0x1403313d2 sub_1402d9420
 *   0x140331445 _wcsicmp (import)
 *   0x140331486 sub_14032feb0
 *   0x140331492 sub_1402ee560
 *   0x1403314b6 sub_1402d2f70
 *   0x1403314d3 sub_1402d7bd0
 *   0x1403314f2 sub_140324c10
 *   0x140331537 sub_140324820
 *   0x1403315da sub_1402d7bd0
 *   0x1403315f9 sub_140324c10
 *   0x14033166f sub_1402ef3f0
 *   0x14033169c sub_1403974b0
 *   0x1403316df sub_140348070
 *   0x1403316f4 sub_140324820
 *   0x14033171f sub_140324820
 *   0x14033172f sub_1403481f0
 *   0x140331744 sub_140324820
 *   0x14033176f sub_140324820
 *   0x14033178b sub_140348070
 *   0x1403317a0 sub_140324820
 *   0x1403317cb sub_140324820
 *   0x1403317db sub_1403481f0
 *   0x1403317f0 sub_140324820
 *   0x14033181b sub_140324820
 *   0x140331840 sub_140339c60
 *   0x140331867 sub_1403a6150
 *   0x140331878 sub_140346a80
 *   0x1403318c7 sub_140324820
 *   0x1403318ed sub_140324820
 *   0x140331904 sub_140324820
 *   0x140331915 sub_140324820
 *   0x140331930 sub_140324820
 *   0x14033194a sub_140324820
 * structure: 50 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5a870 u"%s_%s"
 *   0x141b5a880 u"IntrinsicMetaData"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5a8a4 g_141b5a8a4 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9f00 g_1423b9f00 stored
 *   0x1423de740 g_1423de740 read|write|arg|stored 8
 *   0x1423de748 g_1423de748 write 8
 *   0x1423de760 g_1423de760 write 8
 *   0x1423de768 g_1423de768 write 8
 *   0x1423de770 g_1423de770 write 8
 *   0x1423de778 g_1423de778 addr
 *   0x1423de780 g_1423de780 read|write 8
 *   0x1423de788 g_1423de788 read|write 4
 *   0x1423de790 g_1423de790 read|write 4
 * interface:
 *   signature: i32@rax sub_140331210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140331210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331210_1) == 60, "");

struct s_140331210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[340];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331210_0) == 404, "");

struct s_140331210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331210_32) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140339c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140331210_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140331210_33) == 16, "");

struct s_140331210_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140331210_34) == 16, "");

struct s_140331210_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140331210_35) == 16, "");

struct s_140331210_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140331210_36) == 16, "");

struct s_140346a80_1; /* likely: accessed elsewhere (types.h) */

struct s_140331210_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140331210_37) == 8, "");

// 0x140331210 sub_140331210 (1886 bytes)
// likely: the result (heuristic)
int32_t sub_140331210(struct s_140331210_0 *a1, struct s_140331210_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v10, v14, v21, v24, v30, v31, v37, v66;
    uint64_t v3, v5, v7, v9, v12, v13, v17, v18, v19, v20, v28, v32, v33, v35, v42, v47, v51, v52, v54,
        v55, v58, v59, v61, v62, v64, v67, v70, v71, v72, v73, v74, v75, v76, v77;
    int32_t v4, v8, v11, v15, v23, v25, v26, v34, v40, v41, v44, v45, v48, v68, v69;
    void *v16, *v27, *v29, *v43, *v49, *v56, *v63;
    struct s_140331210_32 *v22;
    int64_t v36;
    uint16_t v38, v39;
    struct s_140339c60_0 *v46;
    struct s_140331210_33 *v50;
    struct s_140331210_34 *v53;
    struct s_140331210_35 *v57;
    struct s_140331210_36 *v60;
    struct s_140346a80_1 *v65;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_3 = 0;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1423de790;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423de790 = v1 | 1;
        local_b8 = (uint64_t)&g_1423de740;
        *(uint64_u *)&g_1423de740 = 0;
        *(uint64_u *)&g_1423de748 = 0;
        *(uint64_u *)&g_1423de760 = 0;
        *(uint64_u *)&g_1423de768 = 0;
        *(uint64_u *)&g_1423de770 = 0;
        *(uint64_u *)&g_1423de780 = 0;
        *(uint32_u *)&g_1423de788 = 0;
        atexit(sub_141a02cb0);
    }
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_d8);
        v2 = *(uint32_u *)local_d0;
    } else {
        local_d8 = 0;
        *(uint32_u *)local_d0 = 16;
        *(uint32_u *)&local_d0[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_d8 = v3;
        v4 = *(uint32_u *)local_d0;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_d0;
        }
    }
    v5 = v2 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_c8);
        v6 = *(uint32_u *)local_c0;
    } else {
        local_c8 = 0;
        *(uint32_u *)local_c0 = 16;
        *(uint32_u *)&local_c0[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_c8 = v7;
        v8 = *(uint32_u *)local_c0;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_c0;
        }
    }
    sub_140398300(&local_90, u"%s_%s", v6 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v5) /* likely */;
    *(uint64_u *)local_c0 = 0;
    v9 = local_c8;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_c8 = 0;
    }
    if ((a1->f0x190_32 & 0x10000000) == 0) {
        v10 = 0;
    } else {
        v11 = *(uint32_u *)&g_1423de788;
        if (v11 != 0) {
            v12 = sub_1402d9420(&local_90);
            v13 = *(uint64_u *)&g_1423de780;
            v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)&g_1423de778 : 0) | v13) + (((int32_t)v12 & ((int64_t)v11 - 1)) << 2));
            v15 = v14;
            v16 = *(ptr_u *)&g_1423de740;
            while (v15 != -1) {
                v17 = (int64_t)v15 * 24;
                v18 = v17 + (uint64_t)v16;
                v19 = *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0;
                if (*(uint32_u *)(v18 + 8) == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = *(uint64_u *)v18;
                }
                if ((uint32_t)_wcsicmp(v20, v19) /* likely */ == 0) {
                    if (v15 == -1) goto L_b26;
                    v10 = 0;
                    goto L_b102;
                }
                v16 = *(ptr_u *)&g_1423de740;
                v21 = *(uint32_u *)(v16 + v17 + 16);
                v15 = v21;
            }
        }
    L_b26:
        if (*(uint64_u *)&g_1423b0d78 == 0) {
            v10 = 0;
        } else {
            sub_14032feb0(&g_1423de740, &local_b8, &local_90, 0);
            v22 = (struct s_140331210_32 *)sub_1402ee560(a1, &local_b0);
            v23 = v22->f0x8_32;
            v24 = (int32_t)-(int32_t)(v23 != 0) + 2;
            sub_1402d2f70(&local_e8, v22, v24);
            v25 = *(uint32_u *)local_e0 + v24;
            *(uint32_u *)local_e0 = v25;
            v26 = *(uint32_u *)&local_e0[4];
            if (v25 <= v26) {
                v27 = (void *)local_e8;
            } else {
                v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                *(uint32_u *)&local_e0[4] = v28;
                v27 = (void *)local_e8;
                if (v27 != NULL || (int32_t)v28 >= 1) {
                    v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
                    local_e8 = (uint64_t)v27;
                }
            }
            *(uint32_u *)(v27 + ((int64_t)(v23 == 0 ? v23 : v23 - 1) << 1)) = 95;
            v29 = (void *)local_e8;
            local_b8 = (uint64_t)v29;
            local_80 = (uint64_t)v29;
            v30 = *(uint32_u *)local_e0;
            local_78 = v30;
            v31 = *(uint32_u *)&local_e0[4];
            local_74 = v31;
            local_a8 = 0;
            v32 = local_b0;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_b0 = 0;
            }
            v33 = *(uint32_u *)local_d0;
            v34 = 0;
            v35 = 0;
            v36 = v30;
            v37 = v31;
            for (;;) {
                if (v34 >= (int32_t)((uint32_t)v33 == 0 ? 0 : (uint32_t)(v33 - 1))) break;
                v38 = *(uint16_u *)(v35 + local_d8);
                if ((v38 < 65 || v38 >= 91) && (uint16_t)(v38 - 192) >= 64) {
                    v39 = v38 - 97;
                    if ((v39 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v39 & 0x3f)) & 1)) && ((uint16_t)(v38 - 48) > 9 || v38 == 0)) goto continue_b51;
                }
                if ((int32_t)v36 > 0) {
                    v40 = v36 - 1;
                } else {
                    v40 = 0;
                }
                v41 = (uint32_t)v36 + ((uint32_t)((int32_t)v36 < 1) + 1);
                local_78 = v41;
                if (v41 > (int32_t)v37) {
                    v42 = sub_1402d7bd0((uint32_t)v41, v37, 2);
                    local_74 = v42;
                    if (v29 != NULL || (int32_t)v42 >= 1) {
                        v29 = (void *)sub_140324c10(v29, (uint32_t)(v42 << 1), 8) /* likely */;
                        local_80 = (uint64_t)v29;
                    }
                    v37 = v42;
                }
                v43 = v29 + ((int64_t)v40 << 1);
                *(uint16_u *)v43 = v38;
                *(uint16_u *)(v43 + 2) = 0;
                v33 = *(uint32_u *)local_d0;
                v36 = (uint32_t)v41;
            continue_b51:
                v34 = v34 + 1;
                v35 = v35 + 2;
            }
            local_b8 = (uint64_t)v29;
            local_a0 = 0;
            local_98 = 0;
            if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"IntrinsicMetaData", (uint32_t)v36 != 0 ? (uint64_t)v29 : (uint64_t)&g_141a682c0, &local_a0, &g_1423b9f00) != 0) {
                local_e8 = 0;
                *(uint64_u *)local_e0 = 0;
                sub_1403974b0(&local_a0, &local_e8, &g_141b5a8a4, 1);
                v44 = *(uint32_u *)local_e0;
                if (((uint8_t)v44 & 1) != 0 || v44 < 2) {
                    v45 = v44;
                } else {
                    v46 = (struct s_140339c60_0 *)shadow_2;
                    v47 = 0;
                    v48 = 1;
                    do {
                        v49 = (void *)(local_e8 + v47);
                        v50 = (struct s_140331210_33 *)sub_140348070(v49, &local_b0);
                        if (v49 != v50) {
                            v51 = *(uint64_u *)v49;
                            if (v51 != 0) {
                                sub_140324820(v51) /* likely */;
                            }
                            *(uint64_u *)v49 = v50->f0x0_64;
                            v50->f0x0_64 = 0;
                            *(uint32_u *)(v49 + 8) = v50->f0x8_32;
                            *(uint32_u *)(v49 + 12) = v50->f0xc_32;
                            v50->f0x8_64 = 0;
                        }
                        local_a8 = 0;
                        v52 = local_b0;
                        if (v52 != 0) {
                            sub_140324820(v52) /* likely */;
                            local_b0 = 0;
                        }
                        v53 = (struct s_140331210_34 *)sub_1403481f0(v49, &local_70);
                        if (v49 != v53) {
                            v54 = *(uint64_u *)v49;
                            if (v54 != 0) {
                                sub_140324820(v54) /* likely */;
                            }
                            *(uint64_u *)v49 = v53->f0x0_64;
                            v53->f0x0_64 = 0;
                            *(uint32_u *)(v49 + 8) = v53->f0x8_32;
                            *(uint32_u *)(v49 + 12) = v53->f0xc_32;
                            v53->f0x8_64 = 0;
                        }
                        local_68 = 0;
                        v55 = local_70;
                        if (v55 != 0) {
                            sub_140324820(v55) /* likely */;
                            local_70 = 0;
                        }
                        v56 = (void *)(local_e8 + 16 + v47);
                        v57 = (struct s_140331210_35 *)sub_140348070(v56, &local_60);
                        if (v56 != v57) {
                            v58 = *(uint64_u *)v56;
                            if (v58 != 0) {
                                sub_140324820(v58) /* likely */;
                            }
                            *(uint64_u *)v56 = v57->f0x0_64;
                            v57->f0x0_64 = 0;
                            *(uint32_u *)(v56 + 8) = v57->f0x8_32;
                            *(uint32_u *)(v56 + 12) = v57->f0xc_32;
                            v57->f0x8_64 = 0;
                        }
                        local_58 = 0;
                        v59 = local_60;
                        if (v59 != 0) {
                            sub_140324820(v59) /* likely */;
                            local_60 = 0;
                        }
                        v60 = (struct s_140331210_36 *)sub_1403481f0(v56, &local_50);
                        if (v56 != v60) {
                            v61 = *(uint64_u *)v56;
                            if (v61 != 0) {
                                sub_140324820(v61) /* likely */;
                            }
                            *(uint64_u *)v56 = v60->f0x0_64;
                            v60->f0x0_64 = 0;
                            *(uint32_u *)(v56 + 8) = v60->f0x8_32;
                            *(uint32_u *)(v56 + 12) = v60->f0xc_32;
                            v60->f0x8_64 = 0;
                        }
                        local_48 = 0;
                        v62 = local_50;
                        if (v62 != 0) {
                            sub_140324820(v62) /* likely */;
                            local_50 = 0;
                        }
                        v63 = v49 + 8;
                        if (*(uint32_u *)v63 == 0) {
                            v64 = (uint64_t)&g_141a682c0;
                        } else {
                            v64 = *(uint64_u *)v49;
                        }
                        v65 = (struct s_140346a80_1 *)shadow_1;
                        v66 = (uint32_t)sub_140339c60(v46, v65, v64);
                        if (v66 != 0) goto continue_b88;
                        if (*(uint32_u *)v63 == v66) {
                            v67 = (uint64_t)&g_141a682c0;
                        } else {
                            v67 = *(uint64_u *)v49;
                        }
                        sub_140346a80(v46, v65, *(uint64_u *)sub_1403a6150(&local_c8, v67, 1), v56);
                        shadow_3 = 1;
                    continue_b88:
                        v68 = v48 + 2;
                        v69 = *(uint32_u *)local_e0;
                        v47 = v47 + 32;
                        v48 = v68;
                    } while (v48 < v69);
                    v45 = v69;
                    v29 = (void *)local_b8;
                }
                if (v45 >= 1) {
                    v70 = 0;
                    v71 = v45;
                    do {
                        v72 = local_e8 + v70;
                        *(uint64_u *)(v72 + 8) = 0;
                        v73 = *(uint64_u *)v72;
                        if (v73 != 0) {
                            sub_140324820(v73) /* likely */;
                            *(uint64_u *)v72 = 0;
                        }
                        v70 = v70 + 16;
                        v71 = v71 - 1;
                    } while (v71 != 0);
                }
                *(uint64_u *)local_e0 = 0;
                v74 = local_e8;
                if (v74 != 0) {
                    sub_140324820(v74) /* likely */;
                }
            }
            local_98 = 0;
            v75 = local_a0;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
                local_a0 = 0;
            }
            if (v29 == NULL) {
                v10 = shadow_3;
            } else {
                sub_140324820(v29) /* likely */;
                v10 = shadow_3;
            }
        }
    }
L_b102:
    *(uint64_u *)local_88 = 0;
    v76 = local_90;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    v77 = local_d8;
    if (v77 != 0) {
        sub_140324820(v77) /* likely */;
    }
    return v10;
}
