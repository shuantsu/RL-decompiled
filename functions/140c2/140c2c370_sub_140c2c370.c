/* sub_140c2c370 @ 0x140c2c370
 * 1741 bytes, 104 blocks, 458 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2c3c1 sub_1402d7bd0
 *   0x140c2c3dd sub_140324c10
 *   0x140c2c3fe lstrlenA (import)
 *   0x140c2c432 sub_14038f5c0
 *   0x140c2c44d MultiByteToWideChar (import)
 *   0x140c2c481 wcslen (import)
 *   0x140c2c4a9 sub_140324c10
 *   0x140c2c4cd memcpy (import)
 *   0x140c2c4f1 sub_14038f780
 *   0x140c2c51b sub_1403974b0
 *   0x140c2c53f sub_140324c10
 *   0x140c2c599 sub_1402d97d0
 *   0x140c2c604 sub_140324c10
 *   0x140c2c622 sub_140324e20
 *   0x140c2c65f sub_1403963c0
 *   0x140c2c67d sub_140324820
 *   0x140c2c6cf sub_140324c10
 *   0x140c2c6f5 memcpy (import)
 *   0x140c2c738 sub_1403a6150
 *   0x140c2c78f (indirect)
 *   0x140c2c7d4 sub_1403a6150
 *   0x140c2c80f (indirect)
 *   0x140c2c85a (indirect)
 *   0x140c2c87a sub_1402d7bd0
 *   0x140c2c89b sub_140324c10
 *   0x140c2c8b6 memset (import)
 *   0x140c2c919 (indirect)
 *   0x140c2c993 sub_140324820
 *   0x140c2c9a2 sub_140324820
 *   0x140c2c9d3 sub_140324820
 *   0x140c2c9f5 sub_140324820
 *   0x140c2ca0d sub_140324820
 *   0x140c2ca1d __security_check_cookie
 * structure: 52 ifs, 0 switches, 9 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d834ec u"\r\n"
 *   0x141d834f8 u"PopulationData"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c2c370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2c370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2c370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_32) == 8, "");

struct s_140c2c370_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140c2c370_34 * */
            uint8_t _pad_0x58[80];
            uint64_t f0xa8_64; /* pointer */
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_33) == 192, "");

struct s_140c2c370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140c2c370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_34) == 144, "");

struct s_140c2c370_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140c2c370_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140c2c370_35 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140c2c370_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_35) == 208, "");

struct s_140c2c370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_36) == 492, "");

struct s_140c2c370_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_37) == 8, "");

struct s_140c2c370_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2c370_38) == 120, "");

// 0x140c2c370 sub_140c2c370 (1741 bytes)
// likely: that there is no result (heuristic)
void sub_140c2c370(uint64_t a1, struct s_140c2c370_1 *a2)
{
    int32_t v1, v2, v3, v4, v17, v20, v23, v28, v29, v35, v36, v37, v47, v49, v50, v52, v53, v61, v71;
    uint64_t v5, v6, v7, v8, v11, v12, v15, v16, v19, v24, v25, v26, v30, v31, v33, v34, v38, v51, v54,
        v57, v58, v59, v60, v63, v65, v66, v69, v70, v72, v73, v74, v75, v76, v77;
    uint32_t v9, v10, v21, v27, v42, v44, v46, v62, v64, v67, v68;
    void *v13, *v18, *v32, *v43, *v45, *v48;
    struct s_140c2c370_33 *v14;
    bool v22;
    struct s_140c2c370_34 *v39;
    struct s_140c2c370_35 *v40;
    struct s_140c2c370_37 *v41;
    int64_t v55;
    struct s_140c2c370_38 *v56;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[256];
    uint64_t local_58;

    local_198 = a1;
    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    *(uint8_t *)(v1 + a2->f0x0_64) = 0;
    v6 = a2->f0x0_64;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (uint32_t)lstrlenA(v6) /* likely */;
        v10 = v9 + 1;
        if (v10 < 129) {
            v7 = (uint64_t)local_158;
        } else {
            v7 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v6, v9, v7, v10) /* likely */;
        *(uint16_u *)(v7 + ((uint64_t)v9 << 1)) = 0;
        v8 = v7;
    }
    local_58 = v7;
    if (v8 == 0 || *(uint16_u *)v8 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)wcslen(v8) /* likely */ + 1;
    }
    local_180 = 0;
    *(uint32_u *)local_178 = v11;
    *(uint32_u *)&local_178[4] = v11;
    if ((int32_t)v11 < 1) {
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_180 = v12;
        v11 = *(uint32_u *)local_178;
        v7 = local_58;
    }
    if ((uint32_t)v11 != 0) {
        memcpy(v12, v8, (int64_t)(int32_t)v11 << 1) /* likely */;
        v7 = local_58;
    }
    if (v7 != 0) {
        *(uint16_u *)v7 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    sub_1403974b0(&local_180, &local_1b8, u"\r\n", 1);
    local_170 = 0;
    local_168 = 2;
    local_164 = 2;
    v13 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_170 = (uint64_t)v13;
    *(uint32_u *)v13 = 61;
    local_190 = 0;
    *(uint64_u *)local_188 = 0;
    if (*(int32_u *)local_1b0 < 1) {
        v14 = (struct s_140c2c370_33 *)local_198;
    } else {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v18 = (void *)(local_1b8 + v15);
            v19 = sub_1402d97d0(v18, v13, 0, 0, 0xffffffff);
            if ((int32_t)v19 < 0) goto continue_b50;
            v20 = v19 + 1;
            v21 = *(uint32_u *)(v18 + 8);
            v22 = v21 == 0;
            v23 = v22 ? 0 : v21 - 1;
            if (v20 < 0 || v20 > v23) {
                if (v22) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = *(uint64_u *)v18;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v20, 0x7fffffff, v24, v23) /* likely */;
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = 0;
                *(uint32_u *)&local_1a0[4] = 0;
                v25 = 0;
                v26 = 0;
                v27 = 0;
            } else {
                v28 = v23 - v20;
                v29 = v28 < 2147483647 ? v28 : 2147483647;
                if (v22) {
                    v30 = (uint64_t)&g_141a682c0;
                } else {
                    v30 = *(uint64_u *)v18;
                }
                if (v29 == 0) {
                    v26 = 0;
                } else {
                    v26 = (uint32_t)(v29 + 1);
                }
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = v26;
                *(uint32_u *)&local_1a0[4] = v26;
                if ((int32_t)v26 < 1) {
                    v25 = 0;
                } else {
                    v25 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_1a8 = v25;
                }
                if ((uint32_t)v26 != 0) {
                    sub_140324e20(v25, v30 + ((int64_t)v20 << 1), (uint32_t)v26) /* likely */;
                }
                v16 = local_190;
                v27 = v26;
            }
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            local_190 = v25;
            local_1a8 = 0;
            *(uint32_u *)local_188 = v26;
            *(uint32_u *)&local_188[4] = v27;
            *(uint64_u *)local_1a0 = 0;
            v31 = local_1b8 + v15;
            if (v31 != (uint64_t)&local_190) {
                *(uint32_u *)(v31 + 12) = v26;
                v32 = (void *)(v31 + 8);
                *(uint32_u *)v32 = v26;
                v33 = *(uint64_u *)v31;
                if (v33 != 0 || (int32_t)v26 > 0) {
                    v34 = sub_140324c10(v33, (uint32_t)(v26 << 1), 8) /* likely */;
                    *(uint64_u *)v31 = v34;
                } else {
                    v34 = 0;
                }
                v35 = *(uint32_u *)v32;
                if (v35 != 0) {
                    memcpy(v34, (uint32_t)v26 != 0 ? v25 : (uint64_t)&g_141a682c0, (int64_t)v35 << 1) /* likely */;
                }
            }
            v16 = v25;
        continue_b50:
            v36 = v17 + 1;
            v37 = *(uint32_u *)local_1b0;
            v15 = v15 + 16;
            v13 = (void *)local_170;
            v17 = v36;
        } while (v17 < v37);
        if (v37 < 1) {
            v14 = (struct s_140c2c370_33 *)local_198;
        } else {
            v38 = *(uint64_u *)sub_1403a6150(&local_1a8, u"PopulationData", 1);
            v14 = (struct s_140c2c370_33 *)local_198;
            v39 = (struct s_140c2c370_34 *)v14->f0x50_64;
            if (v39 != NULL) {
                v40 = (struct s_140c2c370_35 *)v39->f0x88_64;
                for (;;) {
                    while (v40 != NULL) {
                        if ((*(uint32_u *)(v40->f0x50_64 + 488) & 0x200000) == 0) goto continue_140c2c780;
                        if (v40 == NULL) goto break_b87;
                        do {
                            if (v40->f0x38_32 == -1) {
                                v41 = (struct s_140c2c370_37 *)sub_1403a6150(&local_198, u"<uninitialized>", 1);
                            } else {
                                v41 = (void *)v40 + 72;
                            }
                            if (v41->f0x0_64 == v38) {
                                if (v40 == NULL) goto break_b87;
                                v42 = *(uint32_u *)(v40->f0xc8_64 + 116);
                                v43 = (void *)v14 + (int32_t)v40->f0x98_32;
                                VCALL(v40, 98)(v40, v43) /* likely */;
                                v44 = *(uint32_u *)local_1b0;
                                v45 = v43 + 8;
                                v46 = *(uint32_u *)v45;
                                v47 = v46 + v44;
                                *(uint32_u *)v45 = v47;
                                v48 = v43 + 12;
                                v49 = *(uint32_u *)v48;
                                if (v47 > v49) {
                                    v50 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v49, v42);
                                    *(uint32_u *)v48 = v50;
                                    v51 = *(uint64_u *)v43;
                                    if (v51 != 0 || v50 >= 1) {
                                        *(uint64_u *)v43 = sub_140324c10(v51, v50 * v42, 8) /* likely */;
                                    }
                                }
                                memset((int32_t)(v46 * v42) + *(uint64_u *)v43, 0, (int64_t)(int32_t)(v44 * v42)) /* likely */;
                                v52 = *(uint32_u *)local_1b0 - 1;
                                if (v52 < 0) goto break_b87;
                                v53 = 0;
                                v54 = (int64_t)v52 << 4;
                                v55 = v52;
                                do {
                                    v56 = (struct s_140c2c370_38 *)v40->f0xc8_64;
                                    v57 = *(uint64_u *)(v56->f0x0_64 + 720);
                                    v58 = v53 + *(uint64_u *)v43;
                                    v59 = local_1b8 + v54;
                                    if (*(uint32_u *)(v59 + 8) == 0) {
                                        v60 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v60 = *(uint64_u *)v59;
                                    }
                                    ((fn_t)v57)(v56, v60, v58, 64, v14, 0, 0) /* likely */;
                                    v55 = v55 - 1;
                                    v53 = v53 + v42;
                                    v54 = v54 - 16;
                                } while (v55 > -1);
                                goto break_b87;
                            }
                            v40 = (struct s_140c2c370_35 *)v40->f0x60_64;
                            if (v39 == NULL) continue;
                            for (;;) {
                                while (v40 != NULL) {
                                    if ((*(uint32_u *)(v40->f0x50_64 + 488) & 0x200000) != 0) goto break_b72;
                                    v40 = (struct s_140c2c370_35 *)v40->f0x60_64;
                                }
                                v39 = (struct s_140c2c370_34 *)VCALL(v39, 82)(v39) /* likely */;
                                if (v39 == NULL) break;
                                v40 = (struct s_140c2c370_35 *)v39->f0x88_64;
                            }
                        break_b72:;
                        } while (v40 != NULL);
                        goto break_b87;
                    continue_140c2c780:
                        v40 = (struct s_140c2c370_35 *)v40->f0x60_64;
                    }
                    v39 = (struct s_140c2c370_34 *)VCALL(v39, 82)(v39) /* likely */;
                    if (v39 == NULL) break;
                    v40 = (struct s_140c2c370_35 *)v39->f0x88_64;
                }
            }
        }
    }
break_b87:
    v14->f0xb8_64 = 0;
    v61 = v14->f0xb0_32;
    if (v61 >= 1) {
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = (uint32_t)v61;
        do {
            v66 = v14->f0xa8_64 + v63;
            v67 = v62 + *(uint32_u *)(v66 + 4);
            v14->f0xb8_32 = v67;
            v68 = v64 + *(uint32_u *)(v66 + 8);
            v14->f0xbc_32 = v68;
            v62 = v67;
            v63 = v63 + 12;
            v64 = v68;
            v65 = v65 - 1;
        } while (v65 != 0);
    }
    v69 = local_190;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    v70 = local_170;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
    }
    v71 = *(uint32_u *)local_1b0;
    if (v71 >= 1) {
        v72 = 0;
        v73 = v71;
        do {
            v74 = local_1b8 + v72;
            *(uint64_u *)(v74 + 8) = 0;
            v75 = *(uint64_u *)v74;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
                *(uint64_u *)v74 = 0;
            }
            v72 = v72 + 16;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    *(uint64_u *)local_1b0 = 0;
    v76 = local_1b8;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        local_1b8 = 0;
    }
    *(uint64_u *)local_178 = 0;
    v77 = local_180;
    if (v77 != 0) {
        sub_140324820(v77) /* likely */;
    }
    return;
}
