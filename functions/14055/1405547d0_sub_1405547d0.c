/* sub_1405547d0 @ 0x1405547d0
 * 2089 bytes, 133 blocks, 569 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055488f (indirect)
 *   0x1405548ad (indirect)
 *   0x1405548e1 sub_140560d70
 *   0x14055490f (indirect)
 *   0x14055492d (indirect)
 *   0x14055494f (indirect)
 *   0x14055496d (indirect)
 *   0x14055498f (indirect)
 *   0x1405549ad (indirect)
 *   0x1405549cf (indirect)
 *   0x1405549ed (indirect)
 *   0x1405549f7 sub_14038f790
 *   0x140554a02 (indirect)
 *   0x140554a3f (indirect)
 *   0x140554a62 (indirect)
 *   0x140554a8f (indirect)
 *   0x140554aad (indirect)
 *   0x140554ac6 sub_140576730
 *   0x140554ad8 sub_1405725e0
 *   0x140554aeb (indirect)
 *   0x140554afd sub_14050c5c0
 *   0x140554b32 (indirect)
 *   0x140554b54 wcslen (import)
 *   0x140554b7c sub_140324c10
 *   0x140554b98 memcpy (import)
 *   0x140554bcf _wcsicmp (import)
 *   0x140554c06 sub_1402d7bd0
 *   0x140554c26 sub_140324c10
 *   0x140554c5e sub_140324820
 *   0x140554c8f sub_14056a780
 *   0x140554ca8 sub_14043adc0
 *   0x140554cbc class_141a8a4c0::class_141a8a4c0
 *   0x140554ce7 (indirect)
 *   0x140554d13 (indirect)
 *   0x140554d26 sub_14056b970
 *   0x140554d36 (indirect)
 *   0x140554d41 (indirect)
 *   0x140554d63 wcslen (import)
 *   0x140554d8b sub_140324c10
 *   0x140554da7 memcpy (import)
 *   0x140554ddf _wcsicmp (import)
 *   0x140554e16 sub_1402d7bd0
 *   0x140554e36 sub_140324c10
 *   0x140554e6e sub_140324820
 *   0x140554e8c sub_140324820
 *   0x140554ea4 (indirect)
 *   0x140554ecc sub_14050c5c0
 *   0x140554f0e sub_140396550
 *   0x140554f45 sub_140396550
 *   0x140554f7b sub_140396550
 *   0x140554fac sub_140324820
 *   0x140554fc6 sub_140324820
 *   0x140554fd3 __security_check_cookie
 * structure: 61 ifs, 0 switches, 12 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141becc40 u"Local"
 *   0x141becc50 u"Ref"
 *   0x141becc60 u"Skipped %i outdated FShaderTypes from %s shader cache:"
 *   0x141beccd0 u"\t%s"
 *   0x141becce0 u"... Loaded %u shaders (%u legacy, %u redundant)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bf2180 g_141bf2180 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f67f8 g_1424f67f8 read|write 4
 *   0x1424f67fc g_1424f67fc read|write 4
 *   0x1424f69f8 g_1424f69f8 read 4
 * interface:
 *   signature: i64@rax sub_1405547d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405547d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_1) == 84, "");

struct s_1405547d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_2) == 297, "");

struct s_1405547d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_32) == 84, "");

struct s_1405547d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_33) == 20, "");

struct s_1405725e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405547d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_34) == 24, "");

struct s_1405547d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_35) == 52, "");

struct s_1405547d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_36) == 8, "");

struct s_1405547d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_37) == 12, "");

struct s_14056b970_0; /* likely: accessed elsewhere (types.h) */

struct s_1405547d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405547d0_38) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405547d0 sub_1405547d0 (2089 bytes)
// likely: the result (heuristic)
uint64_t sub_1405547d0(uint64_t a1, struct s_1405547d0_1 *a2, struct s_1405547d0_2 *a3)
{
    uint64_t v1, v2, v10, v13, v16, v19, v22, v24, v27, v28, v34, v35, v36, v39, v44, v48, v50, v51, v52,
        v55, v60, v61, v65, v66, v69, v70;
    int32_t v3, v4, v11, v12, v14, v15, v17, v18, v20, v21, v25, v26, v29, v30, v38, v40, v41, v42, v43,
        v54, v56, v57, v58, v59, v62;
    uint32_t v5, v7, v8, v23, v32, v47, v67;
    void *v6, *v33, *v37, *v49, *v53, *v64, *v68;
    struct s_1405547d0_32 *v9;
    struct s_1405547d0_33 *v31;
    struct s_1405547d0_35 *v45;
    struct s_1405547d0_36 *v46;
    bool v63;
    uint8_t local_1a8[48];
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[4];
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[3];
    uint8_t local_135[1];
    uint8_t local_134[3];
    uint8_t local_131[1];
    uint8_t local_130[3];
    uint8_t local_12d[1];
    uint8_t local_12c[3];
    uint8_t local_129[1];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1a8;
    if (a2->f0x44_32 == 0) {
        if (a3 == NULL || (a3->f0x128_8 & 1) != 0) {
            local_160 = 1;
        } else {
            local_160 = 0;
            v1 = 0;
        }
    } else {
        local_160 = 0;
        v1 = 0;
    }
    if (a2->f0x18_32 == 0) {
        return v1;
    }
    *(uint32_u *)local_170 = 0;
    local_174 = 0;
    local_178 = 0;
    local_148 = 0;
    *(uint64_u *)local_140 = 0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_170, 4) /* likely */;
    } else {
        v2 = (uint64_t)&local_170[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    local_150 = 0;
    if (*(int32_u *)local_170 < 1) {
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        v8 = 0;
    } else {
        v8 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            local_158 = 0;
            v9 = (struct s_1405547d0_32 *)sub_140560d70(a2, &local_158);
            if (v9->f0x50_32 == 0) {
                VCALL(v9, 1)(v9, local_138, 4) /* likely */;
            } else {
                v10 = (uint64_t)local_135;
                v11 = 3;
                do {
                    VCALL(v9, 1)(v9, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (v9->f0x50_32 == 0) {
                VCALL(v9, 1)(v9, local_134, 4) /* likely */;
            } else {
                v13 = (uint64_t)local_131;
                v14 = 3;
                do {
                    VCALL(v9, 1)(v9, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            if (v9->f0x50_32 == 0) {
                VCALL(v9, 1)(v9, local_130, 4) /* likely */;
            } else {
                v16 = (uint64_t)local_12d;
                v17 = 3;
                do {
                    VCALL(v9, 1)(v9, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
            if (v9->f0x50_32 == 0) {
                VCALL(v9, 1)(v9, local_12c, 4) /* likely */;
            } else {
                v19 = (uint64_t)local_129;
                v20 = 3;
                do {
                    VCALL(v9, 1)(v9, v19, 1) /* likely */;
                    v21 = v20 - 1;
                    v19 = v19 - 1;
                    v20 = v21;
                } while (v20 > -1);
            }
            sub_14038f790(a2, &local_48) /* likely */;
            VCALL(a2, 11)(a2, /*out rax*/ &v22) /* likely */;
            v23 = a2->f0x50_32;
            *(uint32_u *)local_168 = 0;
            if ((int32_t)a2->f0x10_32 > 21) {
                if (v23 == 0) {
                    VCALL(a2, 1)(a2, local_168, 4) /* likely */;
                } else {
                    v24 = (uint64_t)&local_168[3];
                    v25 = 3;
                    do {
                        VCALL(a2, 1)(a2, v24, 1) /* likely */;
                        v26 = v25 - 1;
                        v24 = v24 - 1;
                        v25 = v26;
                    } while (v25 > -1);
                }
                v27 = v22 + *(int32_u *)local_168;
            } else if (v23 == 0) {
                VCALL(a2, 1)(a2, local_168, 4) /* likely */;
                v27 = *(int32_u *)local_168;
            } else {
                v28 = (uint64_t)&local_168[3];
                v29 = 3;
                do {
                    VCALL(a2, 1)(a2, v28, 1) /* likely */;
                    v30 = v29 - 1;
                    v28 = v28 - 1;
                    v29 = v30;
                } while (v29 > -1);
                v27 = *(int32_u *)local_168;
            }
            if (local_158 != 0) {
                v31 = (struct s_1405547d0_33 *)sub_140576730();
                if (sub_1405725e0(local_158, local_138) != 0) {
                    VCALL(a2, 14)(a2, v27) /* likely */;
                    v32 = local_178 + 1;
                    local_178 = v32;
                    v7 = v32;
                    goto continue_b114;
                }
                if ((uint32_t)sub_14050c5c0() != 0 && (local_48 != v31->f0x0_64 || local_40 != v31->f0x8_64 || local_38 != v31->f0x10_32)) {
                    VCALL(a2, 14)(a2, v27) /* likely */;
                    local_174 = v8 + 1;
                    v33 = *(ptr_u *)(local_158 + 16);
                    if (v33 == NULL || *(uint16_u *)v33 == 0) {
                        v34 = 0;
                    } else {
                        v34 = (uint32_t)(wcslen(v33) /* likely */ + 1);
                    }
                    local_118 = 0;
                    *(uint32_u *)local_110 = v34;
                    *(uint32_u *)&local_110[4] = v34;
                    if ((int32_t)v34 < 1) {
                        v35 = 0;
                        v36 = 0;
                    } else {
                        v35 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                        local_118 = v35;
                        v36 = v35;
                    }
                    if ((uint32_t)v34 != 0) {
                        memcpy(v35, v33, (int64_t)(int32_t)v34 << 1) /* likely */;
                    }
                    if ((int32_t)v5 >= 1) {
                        v37 = v6;
                        v38 = 0;
                        do {
                            if (*(uint32_u *)(v37 + 8) == 0) {
                                v39 = (uint64_t)&g_141a682c0;
                            } else {
                                v39 = *(uint64_u *)v37;
                            }
                            if ((uint32_t)_wcsicmp(v39, (uint32_t)v34 != 0 ? v36 : (uint64_t)&g_141a682c0) /* likely */ == 0) goto L_b73;
                            v40 = v38 + 1;
                            v37 = v37 + 16;
                            v38 = v40;
                        } while (v38 < (int32_t)v5);
                    }
                    v41 = v5 + 1;
                    *(uint32_u *)local_140 = v41;
                    v42 = *(uint32_u *)&local_140[4];
                    if (v41 > v42) {
                        v43 = (uint32_t)sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 16);
                        *(uint32_u *)&local_140[4] = v43;
                        if (v6 != NULL || v43 >= 1) {
                            v6 = (void *)sub_140324c10(v6, (uint32_t)(v43 << 4), 8) /* likely */;
                            local_148 = (uint64_t)v6;
                        }
                    }
                    v44 = ((int64_t)(int32_t)v5 << 4) + (uint64_t)v6;
                    *(uint64_u *)local_168 = v44;
                    *(uint64_u *)v44 = v36;
                    *(uint32_u *)(v44 + 8) = v34;
                    *(uint32_u *)(v44 + 12) = v34;
                    v36 = 0;
                    v5 = v41;
                L_b73:
                    *(uint64_u *)local_110 = 0;
                    if (v36 != 0) {
                        sub_140324820(v36) /* likely */;
                        local_118 = 0;
                    }
                    v7 = local_178;
                    goto continue_b114;
                }
                v45 = (struct s_1405547d0_35 *)local_158;
                if ((int32_t)a2->f0x8_32 >= (int32_t)v45->f0x2c_32 && (int32_t)a2->f0x10_32 >= (int32_t)v45->f0x30_32) {
                    v46 = (struct s_1405547d0_36 *)sub_14056a780(v45);
                    local_128 = 0;
                    local_120 = 0;
                    sub_14043adc0(a2, &local_128);
                    v47 = local_160;
                    if (v47 == 0) {
                        v48 = VCALL(v46, 10)(v46, a2) /* likely */;
                    } else {
                        class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_f8, a2);
                        local_f8 = (uint64_t)&g_141bf2180;
                        *(uint64_u *)local_60 = 0;
                        local_58 = (uint64_t)&local_128;
                        local_50 = v47;
                        v48 = VCALL(v46, 10)(v46, &local_f8) /* likely */;
                        if (*(uint32_u *)&local_60[4] == 0) {
                            if (*(uint32_u *)local_60 == *(uint32_u *)(local_58 + 8)) goto L_b82;
                        }
                        if (local_50 != 0) {
                            v48 = 1;
                            goto L_b86;
                        }
                    L_b82:
                        if ((uint32_t)v48 != 0) {
                            v48 = 1;
                        }
                    }
                L_b86:
                    if ((uint32_t)v48 != 0) {
                        sub_14056b970(local_158, v46);
                        VCALL(v46, 0)(v46, 1) /* likely */;
                        VCALL(a2, 14)(a2, v27) /* likely */;
                        local_174 = v8 + 1;
                        v49 = *(ptr_u *)(local_158 + 16);
                        if (v49 == NULL || *(uint16_u *)v49 == 0) {
                            v50 = 0;
                        } else {
                            v50 = (uint32_t)(wcslen(v49) /* likely */ + 1);
                        }
                        local_108 = 0;
                        *(uint32_u *)local_100 = v50;
                        *(uint32_u *)&local_100[4] = v50;
                        if ((int32_t)v50 < 1) {
                            v51 = 0;
                            v52 = 0;
                        } else {
                            v51 = sub_140324c10(0, (uint32_t)(v50 << 1), 8) /* likely */;
                            local_108 = v51;
                            v52 = v51;
                        }
                        if ((uint32_t)v50 != 0) {
                            memcpy(v51, v49, (int64_t)(int32_t)v50 << 1) /* likely */;
                        }
                        if ((int32_t)v5 >= 1) {
                            v53 = v6;
                            v54 = 0;
                            do {
                                if (*(uint32_u *)(v53 + 8) == 0) {
                                    v55 = (uint64_t)&g_141a682c0;
                                } else {
                                    v55 = *(uint64_u *)v53;
                                }
                                if ((uint32_t)_wcsicmp(v55, (uint32_t)v50 != 0 ? v52 : (uint64_t)&g_141a682c0) /* likely */ == 0) goto L_b107;
                                v56 = v54 + 1;
                                v53 = v53 + 16;
                                v54 = v56;
                            } while (v54 < (int32_t)v5);
                        }
                        v57 = v5 + 1;
                        *(uint32_u *)local_140 = v57;
                        v58 = *(uint32_u *)&local_140[4];
                        if (v57 > v58) {
                            v59 = (uint32_t)sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 16);
                            *(uint32_u *)&local_140[4] = v59;
                            if (v6 != NULL || v59 >= 1) {
                                v6 = (void *)sub_140324c10(v6, (uint32_t)(v59 << 4), 8) /* likely */;
                                local_148 = (uint64_t)v6;
                            }
                        }
                        v60 = ((int64_t)(int32_t)v5 << 4) + (uint64_t)v6;
                        *(uint64_u *)local_168 = v60;
                        *(uint64_u *)v60 = v52;
                        *(uint32_u *)(v60 + 8) = v50;
                        *(uint32_u *)(v60 + 12) = v50;
                        v52 = 0;
                        v5 = v57;
                    L_b107:
                        *(uint64_u *)local_100 = 0;
                        if (v52 != 0) {
                            sub_140324820(v52) /* likely */;
                            local_108 = 0;
                        }
                    }
                    local_120 = 0;
                    v61 = local_128;
                    if (v61 != 0) {
                        sub_140324820(v61) /* likely */;
                        local_128 = 0;
                    }
                    v7 = local_178;
                    goto continue_b114;
                }
            }
            VCALL(a2, 14)(a2, v27) /* likely */;
            local_174 = v8 + 1;
            v7 = local_178;
        continue_b114:
            v62 = local_150 + 1;
            local_150 = v62;
            v8 = local_174;
        } while (v62 < *(int32_u *)local_170);
    }
    if ((uint32_t)sub_14050c5c0() != 0) {
        v63 = (int32_t)v5 < 1;
        if (!v63) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"Skipped %i outdated FShaderTypes from %s shader cache:", v5, *(uint32_u *)&g_1424f69f8 != 0 ? (uint64_t)u"Local" : (uint64_t)u"Ref") /* likely */;
            if (!v63) {
                v64 = v6;
                v65 = (int32_t)v5;
                do {
                    if (*(uint32_u *)(v64 + 8) == 0) {
                        v66 = (uint64_t)&g_141a682c0;
                    } else {
                        v66 = *(uint64_u *)v64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"\t%s", v66) /* likely */;
                    v64 = v64 + 16;
                    v65 = v65 - 1;
                } while (v65 != 0);
            }
        }
    }
    v67 = *(uint32_u *)local_170;
    if (v67 == 0) {
        v1 = v67;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1118, u"... Loaded %u shaders (%u legacy, %u redundant)", v67, v8, v7) /* likely */;
        v1 = *(uint32_u *)local_170;
    }
    *(uint32_u *)&g_1424f67f8 = *(uint32_u *)&g_1424f67f8 + (uint32_t)v1;
    *(uint32_u *)&g_1424f67fc = *(uint32_u *)&g_1424f67fc + v7;
    if ((int32_t)v5 >= 1) {
        v68 = v6;
        v69 = (int32_t)v5;
        do {
            *(uint64_u *)(v68 + 8) = 0;
            v70 = *(uint64_u *)v68;
            if (v70 != 0) {
                v1 = sub_140324820(v70) /* likely */;
                *(uint64_u *)v68 = 0;
            }
            v68 = v68 + 16;
            v69 = v69 - 1;
        } while (v69 != 0);
    }
    if (v6 != NULL) {
        v1 = sub_140324820(v6) /* likely */;
    }
    return v1;
}
