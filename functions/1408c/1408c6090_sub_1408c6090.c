/* sub_1408c6090 @ 0x1408c6090
 * 1749 bytes, 106 blocks, 512 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c60c9 sub_140312940
 *   0x1408c60dd sub_1402d4340
 *   0x1408c60f0 sub_140312940
 *   0x1408c6100 sub_1402d4220
 *   0x1408c6113 sub_140324820
 *   0x1408c6129 sub_140324820
 *   0x1408c613f sub_140324820
 *   0x1408c616a sub_1402d4220
 *   0x1408c6198 (indirect)
 *   0x1408c61a8 sub_140324820
 *   0x1408c61c7 sub_140324820
 *   0x1408c61f2 sub_140324820
 *   0x1408c6212 sub_140324820
 *   0x1408c6227 sub_140324820
 *   0x1408c6242 sub_140312940
 *   0x1408c6252 sub_1402d4220
 *   0x1408c6265 sub_140312940
 *   0x1408c6275 sub_1402d4220
 *   0x1408c6288 sub_140324820
 *   0x1408c629e sub_140324820
 *   0x1408c62b4 sub_140324820
 *   0x1408c631b sub_140324c10
 *   0x1408c634c sub_1402d7bd0
 *   0x1408c636b sub_140324c10
 *   0x1408c6387 memcpy (import)
 *   0x1408c63a6 sub_1402d7bd0
 *   0x1408c63c5 sub_140324c10
 *   0x1408c63df memcpy (import)
 *   0x1408c641a sub_140324c10
 *   0x1408c643a memcpy (import)
 *   0x1408c6466 sub_1402d2f70
 *   0x1408c6481 sub_1402d7bd0
 *   0x1408c649f sub_140324c10
 *   0x1408c64c3 memcpy (import)
 *   0x1408c64fe sub_140324c10
 *   0x1408c651a memcpy (import)
 *   0x1408c6546 (indirect)
 *   0x1408c6552 sub_140324820
 *   0x1408c6560 sub_140324820
 *   0x1408c6591 sub_140324c10
 *   0x1408c65ad memcpy (import)
 *   0x1408c65c1 sub_140393430
 *   0x1408c65d7 sub_140324820
 *   0x1408c6607 sub_140324820
 *   0x1408c661d sub_140324820
 *   0x1408c6630 sub_140324820
 *   0x1408c6646 sub_140324820
 *   0x1408c6672 sub_140324820
 *   0x1408c6692 sub_140324820
 *   0x1408c66a7 sub_140324820
 *   0x1408c66c6 sub_140324820
 *   0x1408c66dc sub_140324820
 *   0x1408c6712 sub_140324820
 *   0x1408c6732 sub_140324820
 *   0x1408c6747 sub_140324820
 * structure: 53 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd5cd8 "..\\..\\"
 *   0x141cd5ce0 "Game\\Build\\"
 *   0x141cd5cf0 "\\Resources\\Music\\"
 *   0x141cd5d04 ".mp3"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1408c6090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1408c6090_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408c6090_0) == 16, "");

struct s_1408c6090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_1) == 16, "");

struct s_1402d4340_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1408c6090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_32) == 112, "");

struct s_1408c6090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_33) == 12, "");

struct s_1408c6090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_34) == 112, "");

struct s_1408c6090_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6090_35) == 12, "");

struct s_1408c6090_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408c6090_36) == 16, "");

// 0x1408c6090 sub_1408c6090 (1749 bytes)
// likely: the result (heuristic)
int32_t sub_1408c6090(struct s_1408c6090_0 *a1, struct s_1408c6090_1 *a2)
{
    struct s_1402d4220_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v12, v13, v20, v23, v24, v26, v28, v33, v34, v36, v37, v39, v40,
        v41, v42, v43, v44, v49, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v65, v66,
        v68, v70, v71, v72, v73, v74, v75;
    struct s_1402d4220_0 *v5;
    uint32_t v10, v15, v17, v22, v27, v30, v35, v45;
    int32_t v11, v18, v21, v25, v31, v32, v38, v47, v48, v56, v67, v69;
    int64_t v14, v19;
    bool v16, v29;
    struct s_1408c6090_35 *v46;
    struct s_1408c6090_36 *v50;
    struct s_1408c6090_33 *v64;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    v1 = (struct s_1402d4220_0 *)sub_1402d4340(sub_140312940(&local_d8, "..\\..\\"), &local_98, &g_1422b1470);
    sub_1402d4220(v1, &local_b8, sub_140312940(&local_78, "Game\\Build\\"));
    *(uint64_u *)local_70 = 0;
    v2 = local_78;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v3 = local_98;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    v4 = local_d8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_d8 = 0;
    }
    if (a2 != NULL) {
        v5 = (struct s_1402d4220_0 *)sub_1402d4220(sub_140312940(&local_58, "\\Resources\\Music\\"), &local_a8, a2);
        sub_1402d4220(v5, &local_88, sub_140312940(&local_68, ".mp3"));
        local_60 = 0;
        v6 = local_68;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_68 = 0;
        }
        local_a0 = 0;
        v7 = local_a8;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_a8 = 0;
        }
        local_50 = 0;
        v8 = local_58;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
        shadow_3 = v9;
        v10 = a1->f0x8_32;
        if (v10 == 0) {
            v11 = *(uint32_u *)local_b0;
            local_98 = 0;
            *(uint32_u *)local_90 = v11;
            *(uint32_u *)&local_90[4] = v11;
            if (v11 < 1) {
                v12 = 0;
                v13 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_98 = v12;
                v13 = v12;
            }
            if (v11 == 0) {
                v14 = v11;
            } else {
                memcpy(v12, local_b8, (int64_t)v11 << 1) /* likely */;
                v14 = v11;
            }
        } else {
            v15 = *(uint32_u *)local_b0;
            v16 = v15 == 0;
            v17 = v16 ? v10 : v10 - 1;
            shadow_1 = v17;
            shadow_2 = v16 ? v15 : v15 - 1;
            local_d8 = 0;
            *(uint64_u *)local_d0 = 0;
            v18 = v15 + v17;
            if (v18 == 0) {
                v19 = v15;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                v12 = 0;
            } else {
                *(uint32_u *)&local_d0[4] = v18;
                if (v18 < 1) {
                    v19 = v15;
                    v20 = 0;
                    v21 = v18;
                    v22 = v18;
                    v12 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_d8 = v20;
                    v19 = *(uint32_u *)local_b0;
                    v21 = v18;
                    v22 = v18;
                    v12 = v20;
                }
            }
            if ((uint32_t)v19 == 0) {
                v23 = 0;
            } else {
                v23 = (int32_t)v19;
                *(uint32_u *)local_d0 = v19;
                if ((int32_t)v19 > v21) {
                    v24 = sub_1402d7bd0(v19, v22, 2);
                    v22 = v24;
                    *(uint32_u *)&local_d0[4] = v24;
                    if (v20 != 0 || (int32_t)v24 >= 1) {
                        v20 = sub_140324c10(v20, (uint32_t)(v24 << 1), 8) /* likely */;
                        local_d8 = v20;
                        v12 = v20;
                    }
                }
                memcpy(v20, local_b8, v23 << 1) /* likely */;
            }
            v25 = shadow_1 + (uint32_t)v23;
            *(uint32_u *)local_d0 = v25;
            if (v25 > (int32_t)v22) {
                v26 = sub_1402d7bd0((uint32_t)v25, v22, 2);
                v22 = v26;
                *(uint32_u *)&local_d0[4] = v26;
                if (v20 != 0 || (int32_t)v26 >= 1) {
                    v12 = sub_140324c10(v20, (uint32_t)(v26 << 1), 8) /* likely */;
                }
            }
            memcpy(v12 + ((int64_t)(int32_t)shadow_2 << 1), a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
            local_98 = v12;
            *(uint32_u *)local_90 = v25;
            *(uint32_u *)&local_90[4] = v22;
            v14 = (uint32_t)v25;
            v9 = shadow_3;
            v13 = v12;
        }
        v27 = *(uint32_u *)local_80;
        if (v27 == 0) {
            local_78 = 0;
            *(uint32_u *)local_70 = v14;
            *(uint32_u *)&local_70[4] = v14;
            if ((int32_t)v14 < 1) {
                v28 = 0;
            } else {
                v28 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_78 = v28;
            }
            if ((uint32_t)v14 != 0) {
                memcpy(v28, v12, (int64_t)(int32_t)v14 << 1) /* likely */;
            }
        } else {
            v29 = (uint32_t)v14 == 0;
            v30 = v29 ? v27 : v27 - 1;
            sub_1402d2f70(&local_d8, &local_98, v30);
            v31 = *(uint32_u *)local_d0 + v30;
            *(uint32_u *)local_d0 = v31;
            v32 = *(uint32_u *)&local_d0[4];
            if (v31 <= v32) {
                v33 = local_d8;
            } else {
                v34 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                *(uint32_u *)&local_d0[4] = v34;
                v33 = local_d8;
                if (v33 != 0 || (int32_t)v34 >= 1) {
                    v33 = sub_140324c10(v33, (uint32_t)(v34 << 1), 8) /* likely */;
                    local_d8 = v33;
                }
            }
            memcpy(v33 + ((int64_t)(int32_t)(v29 ? (uint32_t)v14 : (uint32_t)(v14 - 1)) << 1), local_88, (int64_t)*(int32_u *)local_80 << 1) /* likely */;
            v28 = local_d8;
            local_78 = v28;
            v35 = *(uint32_u *)local_d0;
            *(uint32_u *)local_70 = v35;
            *(uint32_u *)&local_70[4] = *(uint32_u *)&local_d0[4];
            v14 = v35;
        }
        ((fn_t)v9)(*(uint64_u *)&g_1423b8e88, &local_c8, (uint32_t)v14 != 0 ? v28 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        if (*(int32_u *)local_c0 < 1) {
            *(uint64_u *)local_80 = 0;
            v36 = local_88;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_b0 = 0;
            v37 = local_b8;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_b8 = 0;
            }
            v38 = *(uint32_u *)local_c0;
            if (v38 >= 1) {
                v39 = 0;
                v40 = v38;
                do {
                    v41 = local_c8 + v39;
                    *(uint64_u *)(v41 + 8) = 0;
                    v42 = *(uint64_u *)v41;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        *(uint64_u *)v41 = 0;
                    }
                    v39 = v39 + 16;
                    v40 = v40 - 1;
                } while (v40 != 0);
            }
            *(uint64_u *)local_c0 = 0;
            v43 = local_c8;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                local_c8 = 0;
            }
            a1->f0x8_64 = 0;
            v44 = a1->f0x0_64;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                a1->f0x0_64 = 0;
            }
            v45 = 0;
        } else {
            v46 = (struct s_1408c6090_35 *)local_c8;
            v47 = v46->f0x8_32;
            local_d8 = 0;
            *(uint32_u *)local_d0 = v47;
            *(uint32_u *)&local_d0[4] = v47;
            if (v47 < 1) {
                v48 = v47;
                v49 = 0;
            } else {
                v49 = sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
                local_d8 = v49;
                v48 = *(uint32_u *)local_d0;
            }
            if (v48 != 0) {
                memcpy(v49, v46->f0x0_64, (int64_t)v48 << 1) /* likely */;
            }
            v50 = (struct s_1408c6090_36 *)sub_140393430(&local_d8, &local_a8, 1);
            if ((void *)a2 != v50) {
                v51 = a2->f0x0_64;
                if (v51 != 0) {
                    sub_140324820(v51) /* likely */;
                }
                a2->f0x0_64 = v50->f0x0_64;
                v50->f0x0_64 = 0;
                a2->f0x8_32 = v50->f0x8_32;
                a2->f0xc_32 = v50->f0xc_32;
                v50->f0x8_64 = 0;
            }
            local_a0 = 0;
            v52 = local_a8;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_d0 = 0;
            v53 = local_d8;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
            }
            *(uint64_u *)local_80 = 0;
            v54 = local_88;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_b0 = 0;
            v55 = local_b8;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
                local_b8 = 0;
            }
            v56 = *(uint32_u *)local_c0;
            if (v56 >= 1) {
                v57 = 0;
                v58 = v56;
                do {
                    v59 = local_c8 + v57;
                    *(uint64_u *)(v59 + 8) = 0;
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                        *(uint64_u *)v59 = 0;
                    }
                    v57 = v57 + 16;
                    v58 = v58 - 1;
                } while (v58 != 0);
            }
            *(uint64_u *)local_c0 = 0;
            v61 = local_c8;
            if (v61 != 0) {
                sub_140324820(v61) /* likely */;
                local_c8 = 0;
            }
            a1->f0x8_64 = 0;
            v62 = a1->f0x0_64;
            if (v62 != 0) {
                sub_140324820(v62) /* likely */;
                a1->f0x0_64 = 0;
            }
            v45 = 1;
        }
    } else {
        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
        v64 = (struct s_1408c6090_33 *)sub_1402d4220(&local_b8, &local_a8, a1);
        if (v64->f0x8_32 == (uint32_t)(uint64_t)a2) {
            v65 = (uint64_t)&g_141a682c0;
        } else {
            v65 = v64->f0x0_64;
        }
        ((fn_t)v63)(*(uint64_u *)&g_1423b8e88, &local_c8, v65, 0, 1) /* likely */;
        local_a0 = 0;
        v66 = local_a8;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
        }
        v67 = *(uint32_u *)local_c0;
        *(uint64_u *)local_b0 = 0;
        v68 = local_b8;
        if (v68 == 0) {
            v69 = v67;
        } else {
            sub_140324820(v68) /* likely */;
            local_b8 = 0;
            v69 = *(uint32_u *)local_c0;
        }
        if (v69 >= 1) {
            v70 = 0;
            v71 = v69;
            do {
                v72 = local_c8 + v70;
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
        *(uint64_u *)local_c0 = 0;
        v74 = local_c8;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
            local_c8 = 0;
        }
        a1->f0x8_64 = 0;
        v75 = a1->f0x0_64;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            a1->f0x0_64 = 0;
        }
        v45 = v67 > 0;
    }
    return v45;
}
