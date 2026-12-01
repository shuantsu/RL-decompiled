/* sub_140cfa610 @ 0x140cfa610
 * 1711 bytes, 97 blocks, 460 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa65f (indirect)
 *   0x140cfa69a sub_14038eaa0
 *   0x140cfa6b5 sub_1403a6150
 *   0x140cfa6dc sub_14038f780
 *   0x140cfa6fc sub_14038eaa0
 *   0x140cfa717 wcslen (import)
 *   0x140cfa745 sub_140324c10
 *   0x140cfa762 memcpy (import)
 *   0x140cfa78a sub_14038f780
 *   0x140cfa7ac sub_1403a6150
 *   0x140cfa7e9 sub_140324c10
 *   0x140cfa806 wcslen (import)
 *   0x140cfa899 sub_140324820
 *   0x140cfa8d1 sub_1403a6150
 *   0x140cfa98e sub_140324c10
 *   0x140cfa9a8 sub_140324e20
 *   0x140cfa9b6 sub_140324820
 *   0x140cfaa34 sub_140324c10
 *   0x140cfaa59 sub_140324e20
 *   0x140cfaa93 sub_1403963c0
 *   0x140cfaab1 sub_140324820
 *   0x140cfab1e sub_140396550
 *   0x140cfab45 sub_140cd8c80
 *   0x140cfaba2 sub_1403378d0
 *   0x140cfabb1 sub_140cfbe10
 *   0x140cfabd6 (indirect)
 *   0x140cfabfb sub_1403c4d50
 *   0x140cfac19 sub_1403c4d50
 *   0x140cfac43 sub_140396550
 *   0x140cfac5a sub_140324820
 *   0x140cfac73 sub_140324820
 *   0x140cfac81 sub_140324820
 *   0x140cfac8f sub_140324820
 *   0x140cfac9f __security_check_cookie
 * structure: 50 ifs, 0 switches, 5 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e020a0 u"Found path binding for path: %s"
 *   0x141e020e0 u"Warning - Widget %s (%s) is making an init callback that is ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e021b0 slot 1, class_141e021c8 slot 1
 * vtable slots:
 *   slot 1 of 0x141e021b0 vtable_141e021b0 [code]
 *   slot 1 of 0x141e021c8 vtable_141e021c8 [code]
 * interface:
 *   signature: i64@rax sub_140cfa610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfa610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cfa610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_1) == 40, "");

struct s_140cfa610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cfa610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_0) == 24, "");

struct s_140cfa610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_32) == 24, "");

struct s_140cfa610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_33) == 88, "");

struct s_140cfa610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_34) == 264, "");

struct s_140cfa610_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_35) == 264, "");

struct s_140cfa610_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cfa610_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_36) == 24, "");

struct s_140cfa610_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[56];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_37) == 492, "");

struct s_140cfa610_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_38) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfa610_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_39) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfa610_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_40) == 40, "");

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

struct s_140cfa610_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140cfa610_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_41) == 24, "");

struct s_140cfa610_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_42) == 297, "");

struct s_140cfa610_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_43) == 12, "");

struct s_140cfa610_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa610_44) == 12, "");

// 0x140cfa610 sub_140cfa610 (1711 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfa610(struct s_140cfa610_0 *a1, struct s_140cfa610_1 *a2)
{
    struct s_140cfa610_32 *v1, *v2;
    struct s_140cfa610_33 *v3, *v6;
    void *v4, *v5, *v7, *v8, *v10, *v11, *v12, *v13, *v15, *v22, *v26, *v29, *v32, *v33, *v47, *v52, *v54,
        *v59, *v61, *v65;
    int64_t v9, v24, v63;
    uint64_t v14, v23, v25, v43, v48, v50, v60, v66, v69, v71, v72, v73;
    bool v16, v34;
    int32_t v17, v18, v20, v30, v31, v35, v37, v40, v41, v42, v49, v53, v58, v62;
    uint32_t v19, v36, v38, v39, v44, v51, v56;
    uint16_t v21, v27, v28;
    struct s_140cfa610_36 *v45;
    struct s_140cfa610_37 *v46, *v64;
    struct s_140cfa610_39 *v55;
    struct s_1403378d0_0 *v57;
    struct s_140cfa610_41 *v67;
    struct s_140cfa610_43 *v68;
    struct s_140cfa610_44 *v70;
    uint8_t local_318[48];
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint8_t local_288[8];
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[8];
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = (struct s_140cfa610_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_318);
    local_278 = (uint64_t)a2;
    local_2c0 = (uint64_t)a1;
    v2 = (struct s_140cfa610_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140cfa610_32 *)VCALL(v2, 14)(v2) /* likely */;
    if ((uint32_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140cfa610_32 *)a1->f0x10_64;
    if ((v1->f0x10_64 & 0x200000000) != 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140cfa610_33 *)a2->f0x20_64;
    if ((v3->f0x18_8 & 0x40) == 0) {
        v4 = (void *)v3 + 32;
    } else {
        v4 = (void *)v3->f0x20_64;
    }
    sub_1403a6150(&local_2c8, *(uint64_u *)(sub_14038eaa0(local_268, *(uint64_u *)v4) + 256), 1);
    v5 = (void *)local_168;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v6 = (struct s_140cfa610_33 *)a2->f0x20_64;
    if ((v6->f0x48_8 & 0x40) == 0) {
        v7 = (void *)v6 + 80;
    } else {
        v7 = (void *)v6->f0x50_64;
    }
    v8 = *(ptr_u *)(sub_14038eaa0(local_158, *(uint64_u *)v7) + 256);
    if (v8 == NULL || *(uint16_u *)v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
    }
    local_2a8 = 0;
    local_2a0 = v9;
    local_29c = v9;
    if ((int32_t)v9 < 1) {
        v10 = NULL;
        v11 = NULL;
    } else {
        v10 = (void *)sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        local_2a8 = (uint64_t)v10;
        v11 = v10;
    }
    if ((uint32_t)v9 != 0) {
        memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
    }
    v12 = (void *)local_58;
    if (v12 != NULL) {
        *(uint16_u *)v12 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    sub_1403a6150(local_288, (uint32_t)v9 != 0 ? (uint64_t)v11 : (uint64_t)&g_141a682c0, 1);
    local_298 = 0;
    *(uint64_u *)local_290 = 0;
    v13 = NULL;
    v14 = 0;
    for (;;) {
    continue_b22:
        local_280 = (uint64_t)v13;
        local_2e8 = 0;
        *(uint32_u *)local_2e0 = 2;
        *(uint32_u *)&local_2e0[4] = 2;
        v15 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        local_2e8 = (uint64_t)v15;
        *(uint32_u *)v15 = 46;
        v16 = v15 == NULL;
        if (!v16) {
            v17 = (uint32_t)wcslen(v15) /* likely */;
            v18 = v9 - 1;
            if ((uint32_t)v9 != 0) {
                v19 = v18;
            } else {
                v19 = 0;
            }
            v20 = v19 - (v17 < 2 ? 1 : v17);
            if (v20 < 0) goto L_b35;
            v21 = *(uint16_u *)v15;
            v22 = v11 + ((int64_t)v20 << 1);
            v23 = (uint32_t)v20;
            v24 = v20;
            do {
                if (v21 == 0) {
                    v25 = 0;
                } else {
                    v26 = v22;
                    v27 = v21;
                    v25 = 0;
                    while (*(uint16_u *)v26 == v27) {
                        v25 = v25 + 1;
                        v28 = *(uint16_u *)(v15 + (v25 << 1));
                        if (v28 == 0) break;
                        v26 = v26 + 2;
                        v27 = v28;
                    }
                }
                if (*(uint16_u *)(v15 + (v25 << 1)) != 0) goto continue_140cfa872;
                if ((int32_t)v23 < 0) break;
                if ((uint32_t)v9 == 0) {
                    v18 = 0;
                    v29 = (void *)&g_141a682c0;
                } else {
                    v29 = v11;
                }
                v30 = (int32_t)v23 < v18 ? (uint32_t)v23 : (uint32_t)v18;
                v31 = v30 == 0 ? 0 : v30 + 1;
                local_2d8 = 0;
                *(uint32_u *)local_2d0 = v31;
                *(uint32_u *)&local_2d0[4] = v31;
                if (v31 < 1) {
                    v32 = NULL;
                    v33 = NULL;
                } else {
                    v32 = (void *)sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                    local_2d8 = (uint64_t)v32;
                    v33 = v32;
                }
                v34 = v31 == 0;
                if (!v34) {
                    sub_140324e20(v32, v29, (uint32_t)v31) /* likely */;
                }
                if (v11 != NULL) {
                    sub_140324820(v11) /* likely */;
                }
                local_2a8 = (uint64_t)v33;
                local_2d8 = 0;
                local_2a0 = v31;
                local_29c = v31;
                *(uint64_u *)local_2d0 = 0;
                if (v34) {
                    v35 = 0;
                    v36 = 0;
                } else {
                    v35 = v31 - 1;
                    v36 = v31;
                }
                v37 = v23 + 1;
                if (v37 > v35) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v37, 0x7fffffff, v36 != 0 ? (uint64_t)v33 : (uint64_t)&g_141a682c0, v35) /* likely */;
                    local_2b8 = 0;
                    *(uint64_u *)local_2b0 = 0;
                    v14 = 0;
                    v38 = 0;
                    v39 = 0;
                } else {
                    v40 = v35 - v37;
                    v41 = v40 < 2147483647 ? v40 : 2147483647;
                    v42 = v41 == 0 ? 0 : v41 + 1;
                    local_2b8 = 0;
                    *(uint32_u *)local_2b0 = v42;
                    *(uint32_u *)&local_2b0[4] = v42;
                    if (v42 < 1) {
                        v14 = 0;
                    } else {
                        v14 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                        local_2b8 = v14;
                    }
                    if (v42 != 0) {
                        sub_140324e20(v14, ((int64_t)v37 << 1) + (v36 != 0 ? (uint64_t)v33 : (uint64_t)&g_141a682c0), (uint32_t)v42) /* likely */;
                    }
                    v38 = v42;
                    v39 = v42;
                    v33 = (void *)local_2a8;
                }
                v43 = local_298;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                }
                local_298 = v14;
                local_2b8 = 0;
                *(uint32_u *)local_290 = v38;
                *(uint32_u *)&local_290[4] = v39;
                *(uint64_u *)local_2b0 = 0;
                v44 = 1;
                v9 = (uint32_t)v31;
                v11 = v33;
                v13 = (void *)local_280;
                goto L_b36;
            continue_140cfa872:
                v24 = v24 - 1;
                v22 = v22 - 2;
                v23 = (uint32_t)v23 - 1;
            } while (v24 > -1);
        }
    L_b35:
        v44 = 0;
    L_b36:
        *(uint64_u *)local_2e0 = 0;
        if (!v16) {
            sub_140324820(v15) /* likely */;
            local_2e8 = 0;
        }
        v45 = (struct s_140cfa610_36 *)local_2c0;
        if (v44 != 0) {
            v46 = (struct s_140cfa610_37 *)v45->f0x10_64;
            v47 = (uint32_t)v9 != 0 ? v11 : (void *)&g_141a682c0;
            v48 = *(uint64_u *)sub_1403a6150(local_270, v47, 1);
            v49 = v46->f0x1e8_32;
            if (v49 != 0) {
                v50 = v46->f0x1e0_64;
                v51 = *(uint32_u *)(((v50 == 0 ? (uint64_t)v46 + 472 : 0) | v50) + ((((int64_t)v49 - 1) & (int32_t)v48) << 2));
                v52 = (void *)v46->f0x1a0_64;
                v53 = v51;
                while (v53 != -1) {
                    v54 = v52 + (int64_t)v53 * 24;
                    if (*(uint64_u *)v54 != v48) goto continue_140cfa934;
                    if (v54 == NULL) break;
                    v13 = *(ptr_u *)(v54 + 8);
                    if (v13 != NULL) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"Found path binding for path: %s", v47) /* likely */;
                        v55 = v13 + 144;
                        goto L_b75;
                    }
                    goto continue_b22;
                continue_140cfa934:
                    v56 = *(uint32_u *)(v54 + 16);
                    v53 = v56;
                }
            }
            v13 = NULL;
            continue;
        }
        if (v13 == NULL) {
            v55 = (struct s_140cfa610_39 *)(v45->f0x10_64 + 400);
        } else {
            v55 = v13 + 144;
        }
    L_b75:
        v57 = (struct s_1403378d0_0 *)sub_140cd8c80();
        v58 = v55->f0x8_32;
        if (v58 >= 1) {
            v59 = (void *)v55->f0x0_64;
            v60 = local_2c8;
            v61 = v59;
            v62 = 0;
            v63 = 0;
            while (*(uint64_u *)v61 != v60) {
                v63 = v63 + 1;
                if (v63 >= v58) goto L_b81;
                v61 = v61 + 16;
                v62 = v62 + 1;
            }
            v57 = *(ptr_u *)(v59 + ((int64_t)v62 << 4) + 8);
        }
    L_b81:
        v64 = (struct s_140cfa610_37 *)v45->f0x10_64;
        v65 = *(ptr_u *)(local_278 + 32);
        v66 = sub_140cfbe10(v64, v65 + 96, sub_1403378d0(v57, 0));
        v67 = (struct s_140cfa610_41 *)local_2c0;
        v1 = (struct s_140cfa610_32 *)VCALL(v67, 2)(v67, &local_2c8, local_288, v66, v13) /* likely */;
        if ((uint32_t)(uint64_t)v1 == 0) {
            v1 = (struct s_140cfa610_32 *)v67->f0x10_64;
            if ((*(uint8_t *)((void *)v1 + 296) & 0x10) != 0) {
                v68 = (struct s_140cfa610_43 *)sub_1403c4d50(local_288, &local_2d8);
                if (v68->f0x8_32 == 0) {
                    v69 = (uint64_t)&g_141a682c0;
                } else {
                    v69 = v68->f0x0_64;
                }
                v70 = (struct s_140cfa610_44 *)sub_1403c4d50(&local_2c8, &local_2e8);
                if (v70->f0x8_32 == 0) {
                    v71 = (uint64_t)&g_141a682c0;
                } else {
                    v71 = v70->f0x0_64;
                }
                v1 = (struct s_140cfa610_32 *)sub_140396550(*(uint64_u *)&g_1422b1420, 209, u"Warning - Widget %s (%s) is making an init callback that is not being handled by WidgetInitialized()!", v71, v69) /* likely */;
                *(uint64_u *)local_2e0 = 0;
                v72 = local_2e8;
                if (v72 != 0) {
                    v1 = (struct s_140cfa610_32 *)sub_140324820(v72) /* likely */;
                    local_2e8 = 0;
                }
                *(uint64_u *)local_2d0 = 0;
                v73 = local_2d8;
                if (v73 != 0) {
                    v1 = (struct s_140cfa610_32 *)sub_140324820(v73) /* likely */;
                }
            }
        }
        if (v14 != 0) {
            v1 = (struct s_140cfa610_32 *)sub_140324820(v14) /* likely */;
        }
        if (v11 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140cfa610_32 *)sub_140324820(v11) /* likely */;
        return (uint64_t)v1;
    }
}
