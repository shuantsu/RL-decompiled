/* sub_140d1f0a0 @ 0x140d1f0a0
 * 1498 bytes, 103 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1f0fe sub_140d43360
 *   0x140d1f139 sub_14094d1d0
 *   0x140d1f249 _wcsicmp (import)
 *   0x140d1f2d2 sub_140d3c860
 *   0x140d1f2e0 sub_140324820
 *   0x140d1f32f sub_1405b0530
 *   0x140d1f365 (indirect)
 *   0x140d1f37d (indirect)
 *   0x140d1f3ac sub_14094d1d0
 *   0x140d1f441 _wcsicmp (import)
 *   0x140d1f44e _wcsicmp (import)
 *   0x140d1f532 sub_1402d3fe0
 *   0x140d1f57e sub_140324c10
 *   0x140d1f5a3 memcpy (import)
 *   0x140d1f5b9 sub_140467610
 *   0x140d1f5c8 sub_140c46840
 *   0x140d1f5df sub_140324820
 *   0x140d1f5f9 sub_140324820
 *   0x140d1f617 sub_140396550
 *   0x140d1f639 sub_140396550
 *   0x140d1f64b sub_140324820
 *   0x140d1f65a __security_check_cookie
 * structure: 56 ifs, 0 switches, 3 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e03e40 u"We're not the server, not checking auth!"
 *   0x141e03f80 u"ClientAuthComplete: Received auth result when AuthStatus was..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: i64@rax sub_140d1f0a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1f0a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_3) == 16, "");

struct s_140d1f0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d1f0a0_32 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_0) == 184, "");

struct s_140d1f0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d1f0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_32) == 88, "");

struct s_140d1f0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d1f0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1f0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_34) == 1497, "");

struct s_140d1f0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d3c860_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_35) == 1064, "");

struct s_140d3c860_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1f0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_36) == 204, "");

struct s_140d1f0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_37) == 20, "");

struct s_140d1f0a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_38) == 1497, "");

struct s_140d1f0a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[24];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f0a0_39) == 1162, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d1f0a0 sub_140d1f0a0 (1498 bytes)
// likely: the result (heuristic)
uint64_t sub_140d1f0a0(struct s_140d1f0a0_0 *a1, uint32_t a2, uint64_t a3, struct s_140d1f0a0_3 *a4)
{
    struct s_140d1f0a0_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13, v17, v24, v25, v27, v33, v36, v40, v43, v46, v48, v54, v57, v59,
        v61, v62, v65;
    struct s_140d1f0a0_33 *v3;
    struct s_14094d1d0_0 *v4;
    struct s_140d1f0a0_34 *v5;
    uint8_t v6, v7, v18, v39;
    struct s_140d1f0a0_38 *v9;
    void *v14, *v30, *v51, *v60;
    int32_t v15, v34, v37, v53, v56, v63;
    uint32_t v16, v20, v28, v32, v42, v52, v58;
    bool v19, v21, v22, v23, v26, v41, v44, v45, v47, v49, v50, v55;
    struct s_1405b0530_0 *v29;
    struct s_140d1f0a0_36 *v31;
    struct s_140d1f0a0_37 *v35;
    struct s_140d1f0a0_39 *v38;
    struct s_140d3c860_0 *v64;
    uint8_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_68[16];

    local_178 = (uint64_t)a4;
    local_168 = a3;
    local_16c = a2;
    local_148 = (uint64_t)a1;
    local_e8 = (uint64_t)a4;
    v1 = (struct s_140d1f0a0_32 *)a1->f0x80_64;
    local_160 = (uint64_t)v1;
    if (v1 == NULL) {
        local_160 = 0;
    } else {
        v2 = sub_140d43360();
        if (v2 != 0) {
            v3 = (struct s_140d1f0a0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                local_160 = 0;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140d1f0a0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        local_160 = 0;
                        break;
                    }
                }
            }
        }
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 != NULL) {
        v5 = (struct s_140d1f0a0_34 *)sub_14094d1d0(v4, 0);
        if (v5 != NULL) {
            v6 = v5->f0x5d8_8;
            if (v6 == 2 || v6 == 1) {
                *(uint128_u *)local_138 = 0;
                *(uint128_u *)local_128 = 0;
                local_118 = 0;
                *(uint128_u *)local_108 = 0;
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)local_138 = a3;
                v7 = *(uint8_t *)&g_1425097b8;
                local_188 = v7;
                *(uint8_t *)local_f8 = v7;
                local_180 = 0;
                if ((int32_t)a1->f0x98_32 < 1) {
                    v8 = 0;
                    v9 = NULL;
                } else {
                    v10 = 0;
                    v11 = 0;
                    v12 = *(uint64_u *)&local_138[8];
                    for (;;) {
                        v13 = a1->f0xb0_64;
                        v14 = (void *)((v13 == 0 ? (uint64_t)a1 + 160 : 0) | v13);
                        if ((int32_t)v10 > -1) {
                            v15 = v10;
                        } else {
                            v15 = v10 + 31;
                        }
                        v16 = *(uint32_u *)(v14 + ((int64_t)(v15 >> 5) << 2));
                        if (!((v16 >> ((uint32_t)v10 & 0x1f)) & 1)) {
                            v9 = (struct s_140d1f0a0_38 *)(uint64_t)v16;
                            goto continue_b35;
                        }
                        v17 = a1->f0x90_64 + v11;
                        v18 = *(uint8_t *)(v17 + 88);
                        if (v18 != v7) {
                            v9 = (struct s_140d1f0a0_38 *)(uint64_t)v18;
                            goto continue_b35;
                        }
                        if (*(uint8_t *)(v17 + 89) != *(uint8_t *)&local_f8[1]) {
                            v9 = (struct s_140d1f0a0_38 *)(uint64_t)v18;
                            goto continue_b35;
                        }
                        if (v18 == 2 || v18 == 3) {
                            if (*(uint64_u *)(v17 + 24) == 0 || a3 == 0) {
                                v9 = *(ptr_u *)(v17 + 32);
                                if (v9 == NULL) {
                                    v19 = *(uint64_u *)(v17 + 24) == a3;
                                    v20 = v19;
                                } else if (v12 == 0) {
                                    v21 = *(uint64_u *)(v17 + 24) == a3;
                                    v20 = v21;
                                } else {
                                    if ((uint64_t)v9 == v12) {
                                        v9 = *(ptr_u *)local_128;
                                        if (*(uint64_u *)(v17 + 40) == (uint64_t)v9) {
                                            v20 = 1;
                                            goto L_b34;
                                        }
                                    }
                                    v20 = 0;
                                }
                            } else {
                                v9 = (struct s_140d1f0a0_38 *)(uint64_t)v18;
                                v22 = *(uint64_u *)(v17 + 24) == a3;
                                v20 = v22;
                            }
                        } else if (v18 != 11) {
                            v9 = (struct s_140d1f0a0_38 *)(uint64_t)v18;
                            v23 = *(uint64_u *)(v17 + 24) == a3;
                            v20 = v23;
                        } else {
                            v24 = *(uint32_u *)&local_108[8] != 0 ? local_180 : (uint64_t)&g_141a682c0;
                            if (*(uint32_u *)(v17 + 80) == 0) {
                                v25 = (uint64_t)&g_141a682c0;
                            } else {
                                v25 = *(uint64_u *)(v17 + 72);
                            }
                            v9 = (struct s_140d1f0a0_38 *)_wcsicmp(v25, v24, v14, 1) /* likely */;
                            v26 = (uint32_t)(uint64_t)v9 == 0;
                            v12 = *(uint64_u *)&local_138[8];
                            v20 = v26;
                        }
                    L_b34:
                        if (v20 == 0) goto continue_b35;
                        if ((uint32_t)v10 == -1) break;
                        v27 = (int64_t)(int32_t)v10 * 104 + a1->f0x90_64;
                        *(uint128_u *)local_68 = *(uint128_u *)v27;
                        v28 = *(uint32_u *)(v27 + 16);
                        local_170 = *(uint32_u *)(v27 + 20);
                        v29 = *(ptr_u *)&g_1424ffc98;
                        if (v29 == NULL) {
                            v30 = NULL;
                        } else {
                            local_158 = 0;
                            v31 = (struct s_140d1f0a0_36 *)sub_1405b0530(v29, 0);
                            if (v31 != NULL) {
                                if ((int32_t)v31->f0xc8_32 >= 1) {
                                    v32 = *(uint32_u *)&local_68[12];
                                    v33 = 0;
                                    v34 = 0;
                                    do {
                                        v30 = *(ptr_u *)(v33 + v31->f0xc0_64);
                                        v35 = (struct s_140d1f0a0_37 *)VCALL(v30, 91)(v30, local_68) /* likely */;
                                        if (v35->f0xc_32 != v32 || v35->f0x10_32 != v28) goto continue_b51;
                                        v36 = VCALL(v30, 92)(v30) /* likely */;
                                        if ((uint32_t)v36 == local_170) {
                                            v29 = *(ptr_u *)&g_1424ffc98;
                                            goto L_b54;
                                        }
                                    continue_b51:
                                        v37 = v34 + 1;
                                        v33 = v33 + 8;
                                        v34 = v37;
                                    } while (v34 < (int32_t)v31->f0xc8_32);
                                }
                            }
                            v29 = *(ptr_u *)&g_1424ffc98;
                            v30 = NULL;
                        }
                    L_b54:
                        if (v29 == NULL) {
                            v9 = NULL;
                        } else {
                            v9 = (struct s_140d1f0a0_38 *)sub_14094d1d0(v29, 0);
                        }
                        if (v30 == NULL) {
                            if (v9 == NULL) {
                                a4 = (struct s_140d1f0a0_3 *)local_178;
                                break;
                            }
                            if (v9->f0x5d8_8 != 2) {
                                a4 = (struct s_140d1f0a0_3 *)local_178;
                                break;
                            }
                            v38 = (struct s_140d1f0a0_39 *)local_160;
                            v39 = v38->f0x488_8;
                            if (v39 != local_188) {
                                v9 = (struct s_140d1f0a0_38 *)(uint64_t)v39;
                                a4 = (struct s_140d1f0a0_3 *)local_178;
                                break;
                            }
                            if (v38->f0x489_8 != *(uint8_t *)&local_f8[1]) {
                                v9 = (struct s_140d1f0a0_38 *)(uint64_t)v39;
                                a4 = (struct s_140d1f0a0_3 *)local_178;
                                break;
                            }
                            if (v39 == 2 || v39 == 3) {
                                v40 = local_168;
                                if (v38->f0x448_64 == 0 || v40 == 0) {
                                    v9 = (struct s_140d1f0a0_38 *)v38->f0x450_64;
                                    if (v9 == NULL) {
                                        v41 = v38->f0x448_64 == v40;
                                        v42 = v41;
                                    } else {
                                        v43 = *(uint64_u *)&local_138[8];
                                        if (v43 == 0) {
                                            v44 = v38->f0x448_64 == v40;
                                            v42 = v44;
                                        } else if ((uint64_t)v9 != v43) {
                                            v42 = 0;
                                        } else {
                                            v9 = *(ptr_u *)local_128;
                                            if (v38->f0x458_64 == (uint64_t)v9) {
                                                v42 = 1;
                                            } else {
                                                v42 = 0;
                                            }
                                        }
                                    }
                                } else {
                                    v9 = (struct s_140d1f0a0_38 *)(uint64_t)v39;
                                    v45 = v38->f0x448_64 == v40;
                                    v42 = v45;
                                }
                            } else if (v39 != 11) {
                                v46 = local_168;
                                v9 = (struct s_140d1f0a0_38 *)(uint64_t)v39;
                                v47 = v38->f0x448_64 == v46;
                                v42 = v47;
                            } else {
                                v48 = *(uint32_u *)&local_108[8] != (uint32_t)(uint64_t)v30 ? local_180 : (uint64_t)&g_141a682c0;
                                if (v38->f0x480_32 == (uint32_t)(uint64_t)v30) {
                                    v9 = (struct s_140d1f0a0_38 *)_wcsicmp(&g_141a682c0, v48, v38) /* likely */;
                                    v49 = (uint32_t)(uint64_t)v9 == 0;
                                    v42 = v49;
                                } else {
                                    v9 = (struct s_140d1f0a0_38 *)_wcsicmp(v38->f0x478_64, v48, v38) /* likely */;
                                    v50 = (uint32_t)(uint64_t)v9 == 0;
                                    v42 = v50;
                                }
                            }
                            if (v42 == 0) {
                                a4 = (struct s_140d1f0a0_3 *)local_178;
                                break;
                            }
                        }
                        v51 = (void *)(v27 + 96);
                        if (*(uint8_t *)v51 != 1) {
                            v9 = (struct s_140d1f0a0_38 *)sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientAuthComplete: Received auth result when AuthStatus was not AUS_Pending") /* likely */;
                            a4 = (struct s_140d1f0a0_3 *)local_178;
                            break;
                        }
                        v52 = local_16c;
                        *(uint8_t *)v51 = (v52 == 0) + 2;
                        *(uint128_u *)local_d8 = 0;
                        *(uint128_u *)local_a8 = 0;
                        *(uint128_u *)local_98 = 0;
                        *(uint128_u *)local_88 = 0;
                        *(uint64_u *)local_78 = 0;
                        *(uint32_u *)local_d8 = v52;
                        *(uint64_u *)&local_d8[8] = *(uint64_u *)(v27 + 24);
                        local_c8 = *(uint128_u *)(v27 + 32);
                        local_b8 = *(uint128_u *)(v27 + 48);
                        *(uint64_u *)local_a8 = *(uint64_u *)(v27 + 64);
                        sub_1402d3fe0(&local_a8[8], v27 + 72);
                        *(uint8_t *)&local_98[8] = *(uint8_t *)(v27 + 88);
                        *(uint8_t *)&local_98[9] = *(uint8_t *)(v27 + 89);
                        *(ptr_u *)local_88 = v30;
                        a4 = (struct s_140d1f0a0_3 *)local_178;
                        if ((void *)&local_88[8] != a4) {
                            v53 = a4->f0x8_32;
                            *(uint32_u *)&local_78[4] = v53;
                            *(uint32_u *)local_78 = v53;
                            v54 = *(uint64_u *)&local_88[8];
                            if (v54 == 0) {
                                if (v53 < 1) {
                                    v55 = v53 == 0;
                                    v56 = v53;
                                    v57 = 0;
                                    goto L_b88;
                                }
                            }
                            v57 = sub_140324c10(v54, (uint32_t)(v53 << 1), 8) /* likely */;
                            *(uint64_u *)&local_88[8] = v57;
                            v58 = *(uint32_u *)local_78;
                            v55 = v58 == 0;
                            v56 = v58;
                        L_b88:
                            if (!v55) {
                                if (a4->f0x8_32 == 0) {
                                    v59 = (uint64_t)&g_141a682c0;
                                } else {
                                    v59 = a4->f0x0_64;
                                }
                                memcpy(v57, v59, (int64_t)v56 << 1) /* likely */;
                            }
                        }
                        v60 = (void *)local_148;
                        v9 = (struct s_140d1f0a0_38 *)sub_140c46840(v60, sub_140467610(&local_158, v60 + 560), local_d8) /* likely */;
                        *(uint64_u *)local_78 = 0;
                        v61 = *(uint64_u *)&local_88[8];
                        if (v61 != 0) {
                            v9 = (struct s_140d1f0a0_38 *)sub_140324820(v61) /* likely */;
                            *(uint64_u *)&local_88[8] = 0;
                        }
                        *(uint64_u *)local_98 = 0;
                        v62 = *(uint64_u *)&local_a8[8];
                        if (v62 != 0) {
                            v9 = (struct s_140d1f0a0_38 *)sub_140324820(v62) /* likely */;
                        }
                        break;
                    continue_b35:
                        v63 = (uint32_t)v10 + 1;
                        if (v63 >= (int32_t)a1->f0x98_32) break;
                        v10 = (uint32_t)v63;
                        v11 = v11 + 104;
                    }
                    v8 = local_180;
                }
                v64 = *(ptr_u *)(local_160 + 1056);
                if (v64 != NULL) {
                    v9 = (struct s_140d1f0a0_38 *)sub_140d3c860(v64);
                }
                if (v8 != 0) {
                    v9 = (struct s_140d1f0a0_38 *)sub_140324820(v8) /* likely */;
                }
                a4->f0x8_64 = 0;
                goto L_b100;
            }
        }
    }
    v9 = (struct s_140d1f0a0_38 *)sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"We're not the server, not checking auth!") /* likely */;
    a4->f0x8_64 = 0;
L_b100:
    v65 = a4->f0x0_64;
    if (v65 != 0) {
        v9 = (struct s_140d1f0a0_38 *)sub_140324820(v65) /* likely */;
        a4->f0x0_64 = 0;
    }
    return (uint64_t)v9;
}
