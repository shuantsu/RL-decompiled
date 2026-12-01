/* sub_1403b02b0 @ 0x1403b02b0
 * 2017 bytes, 105 blocks, 529 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b036a sub_140398300
 *   0x1403b0393 sub_140324c10
 *   0x1403b03b4 memcpy (import)
 *   0x1403b03c9 sub_140324820
 *   0x1403b03fb sub_1402ef0f0
 *   0x1403b041a _wcsicmp (import)
 *   0x1403b046d sub_140398300
 *   0x1403b0499 sub_140324c10
 *   0x1403b04b9 memcpy (import)
 *   0x1403b04cc sub_140324820
 *   0x1403b04fc sub_1402ef0f0
 *   0x1403b0517 sub_140324820
 *   0x1403b053a sub_140324820
 *   0x1403b056b sub_140324820
 *   0x1403b0579 sub_140324820
 *   0x1403b0589 sub_140324820
 *   0x1403b05fa sub_1403adf90
 *   0x1403b060f sub_1402da9f0
 *   0x1403b065c wcslen (import)
 *   0x1403b068a sub_140324c10
 *   0x1403b06a2 memcpy (import)
 *   0x1403b06cb sub_140315c90
 *   0x1403b06de sub_140324820
 *   0x1403b0721 memset (import)
 *   0x1403b0737 sub_140324cb0
 *   0x1403b0756 sub_1403adf90
 *   0x1403b080a sub_1402d86e0
 *   0x1403b086c sub_1402d7bd0
 *   0x1403b088e sub_140324c10
 *   0x1403b08ab memset (import)
 *   0x1403b0907 wcslen (import)
 *   0x1403b0935 sub_140324c10
 *   0x1403b094d memcpy (import)
 *   0x1403b0981 sub_140315c90
 *   0x1403b0996 sub_140324820
 *   0x1403b09ca (indirect)
 *   0x1403b09dc sub_1402d86e0
 *   0x1403b0a05 sub_1403175c0
 *   0x1403b0a30 sub_140324820
 *   0x1403b0a4a sub_140324820
 *   0x1403b0a5c sub_140324820
 *   0x1403b0a69 sub_140312e90
 *   0x1403b0a78 __security_check_cookie
 * structure: 51 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b6d798 u"%s\\%s\\%s.%s"
 *   0x141b6d7b0 u"INT"
 *   0x141b6d7b8 u"INT"
 *   0x141b6d7c0 u"INT"
 *   0x141b6d7c8 u"%s\\%s\\%s.%s"
 *   0x141b6d7e8 u"%s[%i]"
 *   0x1422b50e0 u"INT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 * interface:
 *   signature: void sub_1403b02b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b02b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_32) == 332, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b02b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_33) == 76, "");

struct s_1403b02b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_34) == 328, "");

struct s_1403b02b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1403b02b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_35) == 208, "");

struct s_1403b02b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_36) == 156, "");

struct s_1403b02b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_37) == 16, "");

struct s_1403b02b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_38) == 12, "");

struct s_1403b02b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1403b02b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_39) == 208, "");

struct s_1403b02b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_40) == 120, "");

struct s_1403b02b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_41) == 28, "");

struct s_1403b02b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b02b0_42) == 56, "");

// 0x1403b02b0 sub_1403b02b0 (2017 bytes)
// likely: that there is no result (heuristic)
void sub_1403b02b0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1403b02b0_32 *v1;
    int32_t v2, v7, v14, v20, v22, v28, v36, v37, v47, v49, v50, v52, v53, v54, v61;
    uint64_t v3, v5, v6, v8, v9, v10, v12, v13, v15, v16, v17, v19, v23, v24, v25, v29, v30, v32, v33,
        v34, v42, v43, v44, v45, v48, v55, v58, v59, v64, v65, v66;
    int64_t v4, v40;
    struct s_1403b02b0_33 *v11;
    struct s_1403b02b0_37 *v18;
    uint32_t v21, v26, v35, v39, v46, v51;
    void *v27, *v31, *v41, *v57, *v62, *v63;
    struct s_1403b02b0_38 *v38;
    struct s_1403b02b0_40 *v56;
    struct s_1403b02b0_42 *v60;
    uint64_t local_998;
    uint8_t local_990[8];
    uint8_t local_988[8];
    uint8_t local_980[8];
    uint8_t local_978[8];
    uint64_t local_970;
    uint8_t local_968[8];
    uint64_t local_960;
    uint8_t local_958[8];
    uint8_t local_950[8];
    uint8_t local_948[8];
    uint8_t local_940[8];
    uint64_t local_938;
    uint8_t local_930[8];
    uint64_t local_928;
    uint8_t local_920[8];
    uint64_t local_918;
    uint64_t local_910;
    uint64_t local_908;
    uint32_t local_900;
    uint32_t local_8fc;
    uint64_t local_8f8;
    uint32_t local_8f0;
    uint32_t local_8ec;
    uint32_t local_8e8;
    uint64_t local_8e0;
    uint64_t local_8d8;
    uint8_t local_8d0[8];
    uint64_t local_8c8;
    uint64_t local_8b8;
    uint64_t local_8b0;
    uint8_t local_8a8[16];
    uint64_t local_898;
    uint8_t local_890[8];
    uint64_t local_888;
    uint64_t local_878;
    uint32_t local_870;
    uint16_t local_868;
    uint8_t local_866[2070];

    local_918 = (uint64_t)a4;
    local_970 = (uint64_t)a3;
    local_960 = a2;
    local_910 = (uint64_t)a1;
    local_8c8 = a5;
    local_998 = a6;
    v1 = *(ptr_u *)&g_1423b0d98;
    v2 = v1->f0x148_32 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 4;
    v4 = v2;
    for (;;) {
        v5 = v1->f0x140_64 + v3;
        if (*(uint32_u *)(v5 + 8) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)v5;
        }
        sub_140398300(&local_938, u"%s\\%s\\%s.%s", v6, &g_1422b50e0, a2, &g_1422b50e0) /* likely */;
        v7 = *(uint32_u *)local_930;
        *(uint64_u *)local_990 = 0;
        *(uint32_u *)local_988 = v7;
        *(uint32_u *)&local_988[4] = v7;
        if (v7 < 1) {
            v8 = 0;
            v9 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            *(uint64_u *)local_990 = v8;
            v9 = v8;
        }
        if (v7 != 0) {
            memcpy(v8, local_938, (int64_t)v7 << 1) /* likely */;
        }
        *(uint64_u *)local_930 = 0;
        v10 = local_938;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_938 = 0;
        }
        v11 = (struct s_1403b02b0_33 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, a3, 0, 1, v7 != 0 ? v8 : (uint64_t)&g_141a682c0);
        if (v11 != NULL) {
            if (v9 == 0) break;
            sub_140324820(v9) /* likely */;
            break;
        }
        if ((uint32_t)_wcsicmp(&g_1422b50e0, u"INT") /* likely */ != 0) {
            v12 = *(uint64_u *)(*(uint64_u *)&g_1423b0d98 + 320) + v3;
            if (*(uint32_u *)(v12 + 8) == (uint32_t)(uint64_t)v11) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            sub_140398300(&local_928, u"%s\\%s\\%s.%s", v13, u"INT", a2, u"INT") /* likely */;
            v14 = *(uint32_u *)local_920;
            *(uint64_u *)local_950 = 0;
            *(uint32_u *)local_948 = v14;
            *(uint32_u *)&local_948[4] = v14;
            if (v14 < 1) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                *(uint64_u *)local_950 = v15;
                v16 = v15;
            }
            if (v14 != 0) {
                memcpy(v15, local_928, (int64_t)v14 << 1) /* likely */;
            }
            *(uint64_u *)local_920 = 0;
            v17 = local_928;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_928 = 0;
            }
            v11 = (struct s_1403b02b0_33 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, local_970, 0, 1, v14 != 0 ? v15 : (uint64_t)&g_141a682c0);
            if (v11 != NULL) {
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                break;
            }
            *(uint64_u *)local_948 = 0;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)local_950 = 0;
            }
            a2 = local_960;
        }
        *(uint64_u *)local_988 = 0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            *(uint64_u *)local_990 = 0;
        }
        v4 = v4 - 1;
        if (v4 < 0) {
            return;
        }
        v1 = *(ptr_u *)&g_1423b0d98;
        v3 = v3 - 16;
        a3 = (void *)local_970;
    }
    v18 = (struct s_1403b02b0_37 *)(*(int32_u *)(*(uint64_u *)(local_910 + 200) + 152) + local_998);
    local_960 = (uint64_t)v18;
    local_998 = (uint64_t)&local_8b8;
    local_8b8 = 0;
    local_8b0 = 0;
    local_898 = 0;
    *(uint64_u *)local_890 = 0;
    local_888 = 0;
    local_878 = 0;
    local_870 = 0;
    local_970 = 0;
    *(uint64_u *)local_968 = 0;
    v19 = local_918;
    sub_1403adf90(&local_998, v19, 0, 1, 1);
    sub_1402da9f0(v11, local_998, &local_970, 0);
    v20 = *(uint32_u *)local_968;
    if (v20 < 1) {
        v21 = 0;
        for (;;) {
        continue_b56:
            local_868 = 0;
            memset(local_866, 0, 2046) /* likely */;
            sub_140324cb0(&local_868, u"%s[%i]", v19, v21) /* likely */;
            sub_1403adf90(&local_998, &local_868, 0, 1, 1);
            v22 = v11->f0x48_32;
            if (v22 != 0) {
                v23 = v11->f0x40_64;
                v24 = local_998;
                v25 = ((int64_t)v22 - 1) & (int32_t)v24;
                v26 = *(uint32_u *)(((v23 == 0 ? (uint64_t)v11 + 56 : 0) | v23) + (v25 << 2));
                v27 = (void *)v11->f0x0_64;
                v28 = v26;
                while (v28 != -1) {
                    v29 = ((int64_t)v28 << 5) + (uint64_t)v27;
                    if (*(uint64_u *)v29 != v24) goto continue_1403b07b2;
                    v30 = v29 == 0 ? 0 : v29 + 8;
                    if (v30 == 0) break;
                    if (*(uint32_u *)(v30 + 8) == 0) {
                        v31 = (void *)&g_141a682c0;
                        v32 = 0;
                    } else {
                        v31 = *(ptr_u *)v30;
                        if (v31 == NULL) {
                            v32 = 0;
                        } else if (*(uint16_u *)v31 == 0) {
                            v32 = 0;
                        } else {
                            v32 = (uint32_t)(wcslen(v31, v25, v27) /* likely */ + 1);
                        }
                    }
                    local_960 = 0;
                    *(uint32_u *)local_958 = v32;
                    *(uint32_u *)&local_958[4] = v32;
                    if ((int32_t)v32 < 1) {
                        v33 = 0;
                    } else {
                        v33 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                    }
                    if ((uint32_t)v32 != 0) {
                        memcpy(v33, v31, (int64_t)(int32_t)v32 << 1) /* likely */;
                    }
                    *(uint32_u *)local_990 = v21;
                    *(uint64_u *)local_988 = v33;
                    local_960 = 0;
                    *(uint32_u *)local_980 = v32;
                    *(uint32_u *)&local_980[4] = v32;
                    *(uint64_u *)local_958 = 0;
                    sub_140315c90(&local_8b8, local_978, local_990, 0);
                    *(uint64_u *)local_980 = 0;
                    v34 = *(uint64_u *)local_988;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                    }
                    *(uint64_u *)local_958 = 0;
                    v21 = v21 + 1;
                    v19 = local_918;
                    goto continue_b56;
                continue_1403b07b2:
                    v35 = *(uint32_u *)(v29 + 24);
                    v28 = v35;
                }
            }
            v36 = v21 + 1;
            if (v36 >= (int32_t)v18->f0x8_32) break;
            v21 = v36;
        }
    } else {
        v37 = v20 - 1;
        if (v37 >= 0) {
            *(uint64_u *)local_990 = 0;
            v38 = (struct s_1403b02b0_38 *)(((int64_t)v37 << 4) + local_970);
            v39 = 0;
            v40 = v37;
            do {
                if (v38->f0x8_32 == 0) {
                    v41 = (void *)&g_141a682c0;
                    v42 = 0;
                } else {
                    v41 = (void *)v38->f0x0_64;
                    if (v41 == NULL) {
                        v42 = 0;
                    } else if (*(uint16_u *)v41 == 0) {
                        v42 = 0;
                    } else {
                        v42 = (uint32_t)(wcslen(v41) /* likely */ + 1);
                    }
                }
                *(uint32_u *)local_988 = v42;
                *(uint32_u *)&local_988[4] = v42;
                if ((int32_t)v42 < 1) {
                    v43 = 0;
                } else {
                    v43 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                }
                if ((uint32_t)v42 != 0) {
                    memcpy(v43, v41, (int64_t)(int32_t)v42 << 1) /* likely */;
                }
                *(uint32_u *)local_950 = v39;
                *(uint64_u *)local_948 = v43;
                *(uint32_u *)local_940 = v42;
                *(uint32_u *)&local_940[4] = v42;
                *(uint64_u *)local_988 = 0;
                sub_140315c90(&local_8b8, local_978, local_950, 0);
                *(uint64_u *)local_940 = 0;
                v44 = *(uint64_u *)local_948;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                }
                *(uint64_u *)local_988 = 0;
                v40 = v40 - 1;
                v38 = (void *)v38 - 16;
                v39 = v39 + 1;
            } while (v40 > -1);
            v18 = (struct s_1403b02b0_37 *)local_960;
        }
    }
    v45 = local_910 + 200;
    v46 = *(uint32_u *)(*(uint64_u *)v45 + 116);
    local_908 = (uint64_t)&local_8b8;
    local_900 = 0;
    local_8fc = 1;
    local_8f8 = (uint64_t)local_8a8;
    local_8f0 = 0xffffffff;
    local_8ec = 0;
    local_8e8 = 0;
    if (*(uint32_u *)local_890 == 0) {
        v47 = 0;
    } else {
        sub_1402d86e0(&local_900);
        v47 = local_8ec;
    }
    local_8e0 = (uint64_t)&local_8b8;
    local_8d8 = (uint64_t)&local_8b8;
    *(uint64_u *)local_8d0 = 0;
    for (;;) {
        if (v47 < 0 || v47 >= *(int32_u *)(local_8f8 + 24)) break;
        v48 = ((int64_t)v47 << 5) + *(uint64_u *)local_908;
        v49 = *(uint32_u *)v48;
        v50 = v18->f0x8_32;
        if (v49 >= v50) {
            v51 = v49 - v50 + 1;
            v52 = v50 + v51;
            v18->f0x8_32 = v52;
            v53 = v18->f0xc_32;
            if (v52 > v53) {
                v54 = (uint32_t)sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, v46);
                v18->f0xc_32 = v54;
                v55 = v18->f0x0_64;
                if (v55 != 0 || v54 >= 1) {
                    v18->f0x0_64 = sub_140324c10(v55, v54 * v46, 8) /* likely */;
                }
            }
            memset((int32_t)(v50 * v46) + v18->f0x0_64, 0, (int64_t)(int32_t)(v51 * v46)) /* likely */;
        }
        v56 = *(ptr_u *)v45;
        v57 = (void *)v56->f0x0_64;
        v58 = (int32_t)(v49 * v46) + v18->f0x0_64;
        if (*(uint32_u *)(v48 + 16) == 0) {
            v59 = (uint64_t)&g_141a682c0;
        } else {
            v59 = *(uint64_u *)(v48 + 8);
        }
        VTCALL(v57, 90)(v56, v59, v58, 128, local_8c8, 0, 0) /* likely */;
        local_8f0 = local_8f0 & ~local_8fc;
        sub_1402d86e0(&local_900);
        v47 = local_8ec;
    }
    if (*(uint32_u *)local_8d0 != 0 && *(uint32_u *)&local_8d0[4] != 0) {
        v60 = (struct s_1403b02b0_42 *)local_8d8;
        sub_1403175c0(v60, v60->f0x8_32 - v60->f0x34_32, 1);
    }
    v61 = *(uint32_u *)local_968;
    v62 = (void *)local_970;
    if (v61 >= 1) {
        v63 = v62;
        v64 = v61;
        do {
            *(uint64_u *)(v63 + 8) = 0;
            v65 = *(uint64_u *)v63;
            if (v65 != 0) {
                sub_140324820(v65) /* likely */;
                *(uint64_u *)v63 = 0;
            }
            v63 = v63 + 16;
            v64 = v64 - 1;
        } while (v64 != 0);
    }
    if (v62 != NULL) {
        sub_140324820(v62) /* likely */;
    }
    local_870 = 0;
    v66 = local_878;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
        local_878 = 0;
    }
    sub_140312e90(&local_8b8);
    return;
}
