/* sub_1403ac9b0 @ 0x1403ac9b0
 * 3644 bytes, 174 blocks, 856 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bb030, unwind sub_1419bb060, unwind sub_1419bb090, unwind sub_1419bb0c0, unwind sub_1419bb0f0, unwind sub_1419bb120, unwind sub_1419bb150, unwind sub_1419bb180 (+7)
 * calls:
 *   0x1403aca25 sub_140382fe0
 *   0x1403aca76 sub_140395de0
 *   0x1403aca90 sub_1403a5030
 *   0x1403acaa8 sub_140324820
 *   0x1403acae3 sub_1403adf90
 *   0x1403acb9b sub_1403c4d90
 *   0x1403acbc2 (indirect)
 *   0x1403acbe0 sub_140324820
 *   0x1403acbf8 sub_1403239d0
 *   0x1403acc3c sub_140324820
 *   0x1403acca7 sub_140324c10
 *   0x1403acccd memcpy (import)
 *   0x1403accf4 sub_1403c4d90
 *   0x1403acd66 sub_140324c10
 *   0x1403acd89 memcpy (import)
 *   0x1403acdaf sub_1403c4d90
 *   0x1403acde0 sub_140395de0
 *   0x1403acdef sub_1403117d0
 *   0x1403acdfd sub_1403a5030
 *   0x1403ace14 sub_140324820
 *   0x1403ace2d sub_140324820
 *   0x1403ace49 sub_140324820
 *   0x1403ace7d (indirect)
 *   0x1403ace9a sub_140395de0
 *   0x1403acea6 sub_140311750
 *   0x1403aceb1 sub_1403a5030
 *   0x1403acec8 sub_140324820
 *   0x1403acee7 sub_140324e20
 *   0x1403acefa wcsstr (import)
 *   0x1403acf0e wcsstr (import)
 *   0x1403acf23 wcsstr (import)
 *   0x1403acf37 wcsstr (import)
 *   0x1403acf4c wcsstr (import)
 *   0x1403acf60 wcsstr (import)
 *   0x1403acf75 wcsstr (import)
 *   0x1403acf89 wcsstr (import)
 *   0x1403acfa3 sub_1403a8790
 *   0x1403acfcf sub_140395de0
 *   0x1403acfdb sub_140311750
 *   0x1403acfe6 sub_1403a5030
 *   0x1403acffd sub_140324820
 *   0x1403ad08e sub_140324c10
 *   0x1403ad0b1 memcpy (import)
 *   0x1403ad0c3 sub_1403ab3f0
 *   0x1403ad0f4 sub_1403ab3f0
 *   0x1403ad127 sub_1403963c0
 *   0x1403ad144 sub_140324820
 *   0x1403ad160 sub_140324820
 *   0x1403ad169 sub_1403b3a30
 *   0x1403ad18c (indirect)
 *   0x1403ad1c7 sub_140324c10
 *   0x1403ad1f1 memcpy (import)
 *   0x1403ad229 sub_140324c10
 *   0x1403ad24f memcpy (import)
 *   0x1403ad283 sub_1403c4d90
 *   0x1403ad2d9 sub_140324c10
 *   0x1403ad300 memcpy (import)
 *   0x1403ad32f sub_140324c10
 *   0x1403ad352 memcpy (import)
 *   0x1403ad378 sub_1403c4d90
 *   0x1403ad3a3 sub_140395de0
 *   0x1403ad3b9 wcschr (import)
 *   0x1403ad3de wcschr (import)
 *   0x1403ad3fa wcschr (import)
 *   0x1403ad42e sub_1403a5030
 *   0x1403ad445 sub_140324820
 *   0x1403ad45e sub_140324820
 *   0x1403ad47a sub_140324820
 *   0x1403ad4ac sub_14037f060
 *   0x1403ad524 sub_140324c10
 *   0x1403ad54b memcpy (import)
 *   0x1403ad57d sub_140324c10
 *   0x1403ad5a0 memcpy (import)
 *   0x1403ad5ce sub_1403c4d90
 *   0x1403ad616 sub_140324c10
 *   0x1403ad63d memcpy (import)
 *   0x1403ad66c sub_140324c10
 *   0x1403ad68f memcpy (import)
 *   0x1403ad6b5 sub_1403c4d90
 *   0x1403ad6e0 sub_140395de0
 *   0x1403ad6f6 wcschr (import)
 *   0x1403ad71b wcschr (import)
 *   0x1403ad731 wcschr (import)
 *   0x1403ad74e sub_1403a5030
 *   0x1403ad767 sub_140324820
 *   0x1403ad784 sub_140324820
 *   0x1403ad7a1 sub_140324820
 *   0x1403ad7ba sub_140324820
 *   0x1403ad7dc __security_check_cookie
 * structure: 87 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6ac68 u"Core"
 *   0x141b6ac78 u"PackageResolveFailed"
 *   0x141b6aca8 u"NULL"
 *   0x141b6acb8 u"NULL"
 *   0x141b6acc8 u"Core"
 *   0x141b6acd8 u"PackageNotFound"
 *   0x141b6acf8 u"Core"
 *   0x141b6ad08 u"FileNotFound"
 *   0x141b6ad48 u"Core"
 *   0x141b6ad58 u"FilenameToPackage"
 *   0x141b6ad80 u"New File, Existing Package (%s, %s)"
 *   0x141b6adc8 u"Core"
 *   0x141b6add8 u"Sandbox"
 *   0x141b6ade8 u"Core"
 *   (1 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b6ad24 g_141b6ad24 arg
 *   0x141b6ad28 g_141b6ad28 arg
 *   0x141b6ad30 g_141b6ad30 arg
 *   0x141b6ad34 g_141b6ad34 arg
 *   0x141b6ad38 g_141b6ad38 arg
 *   0x141b6ad3c g_141b6ad3c arg
 *   0x141b6ad40 g_141b6ad40 arg
 *   0x141b6ad44 g_141b6ad44 arg
 *   0x141b6d6ec g_141b6d6ec addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0dc8 g_1423b0dc8 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 *   0x1424f1f90 g_1424f1f90 read 8
 *   (3 more)
 * interface:
 *   signature: i64@rax sub_1403ac9b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403ac9b0_35 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_0) == 116, "");

struct s_1403ac9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[76];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_32) == 196, "");

struct s_1403ac9b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_33) == 12, "");

struct s_1403ac9b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_34) == 24, "");

struct s_1403ac9b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ac9b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_35) == 136, "");

struct s_1403ac9b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_36) == 476, "");

struct s_1403ac9b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_37) == 476, "");

struct s_1403ac9b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_38) == 8, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_1403ac9b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_39) == 8, "");

struct s_1403ac9b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_40) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac9b0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_41) == 8, "");

struct s_1403ac9b0_42 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_42) == 4, "");

struct s_1403ac9b0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_43) == 16, "");

struct s_1403ac9b0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_44) == 8, "");

struct s_1403ac9b0_45 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9b0_45) == 4, "");

// 0x1403ac9b0 sub_1403ac9b0 (3644 bytes)
// likely: the result (heuristic)
void *sub_1403ac9b0(struct s_1403ac9b0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v8, v10, v12, v13, v14, v15, v22, v23, v24, v27, v32, v33, v34, v35, v36, v38,
        v40, v42, v44, v46, v48, v49, v50, v56, v58, v63, v66, v69, v72, v73, v74, v79, v81, v84, v87,
        v90, v92, v95, v96, v97, v98;
    struct s_1403ac9b0_32 *v2, *v19;
    struct class_141b6a350 *v3;
    struct s_1403ac9b0_0 *v6;
    uint32_t v7, v9, v28, v31, v41, v54, v55, v60, v61, v62, v65, v68, v77, v78, v83, v85, v86, v89;
    int32_t v11, v16, v18, v20, v25, v30, v43, v47, v57, v59, v64, v67, v80, v82, v88, v91;
    void *v17, *v26, *v29, *v71, *v94;
    struct s_1403ac9b0_33 *v21;
    struct s_1403ac9b0_35 *v37;
    struct s_1403ac9b0_36 *v39;
    struct s_1403ac9b0_37 *v45;
    uint16_t v51, v52;
    bool v53, v76;
    struct s_1403ac9b0_42 *v70;
    struct s_1403ac9b0_43 *v75;
    struct s_1403ac9b0_45 *v93;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint8_t local_270[4];
    uint32_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_248[512];

    local_280 = (uint64_t)a4;
    *(uint32_u *)local_270 = a3;
    v1 = a5;
    local_2d0 = v1;
    local_288 = (uint64_t)a1;
    local_260 = a2;
    local_268 = a3;
    local_2e8 = 0;
    local_290 = 0;
    v2 = (struct s_1403ac9b0_32 *)sub_140382fe0(a1);
    local_258 = (uint64_t)v2;
    local_2b0 = 0;
    *(uint64_u *)local_2a8 = 0;
    if (v2 == NULL) {
        if (a2 != 0) {
            v3 = *(ptr_u *)&g_1423e7a08;
            if ((uint32_t)v3->vt->vf2(v3, a2, v1, &local_2b0, 0) /* likely */ == 0) {
                sub_1403a5030(sub_140311750(*(uint64_u *)sub_140395de0(&local_2c0, u"FileNotFound", u"Core", 0)), a2) /* likely */;
                local_2b8 = 0;
                v4 = local_2c0;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
            }
            sub_140324e20(local_248, a2, 256) /* likely */;
            v5 = (uint64_t)local_248;
            for (;;) {
                if (wcsstr(v5, &g_141b6ad24) /* likely */ == 0) {
                    if (wcsstr(v5, &g_141b6ad30) /* likely */ == 0) {
                        if (wcsstr(v5, &g_141b6ad38) /* likely */ == 0) break;
                        v5 = wcsstr(v5, &g_141b6ad3c) /* likely */ + 2;
                    } else {
                        v5 = wcsstr(v5, &g_141b6ad34) /* likely */ + 2;
                    }
                } else {
                    v5 = wcsstr(v5, &g_141b6ad28) /* likely */ + 2;
                }
            }
            if (wcsstr(v5, &g_141b6ad40) /* likely */ != 0) {
                *(uint16_u *)wcsstr(v5, &g_141b6ad44) /* likely */ = 0;
            }
            v6 = (struct s_1403ac9b0_0 *)sub_1403a8790(0, v5, (a3 >> 16) & 1);
            if (a1 != NULL) {
                if (a1 == v6) {
                    v7 = 0;
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    if (v6 != NULL) {
                        sub_1403ab3f0(v6, &local_2e0, 0);
                        v9 = *(uint32_u *)local_2d8;
                    } else {
                        local_2e0 = 0;
                        *(uint32_u *)local_2d8 = 5;
                        *(uint32_u *)&local_2d8[4] = 5;
                        v10 = sub_140324c10(0, 10, 8) /* likely */;
                        local_2e0 = v10;
                        v11 = *(uint32_u *)local_2d8;
                        if (v11 == 0) {
                            v9 = v11;
                        } else {
                            memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                            v9 = *(uint32_u *)local_2d8;
                        }
                    }
                    local_2e8 = 0x20000000;
                    v12 = v9 != 0 ? local_2e0 : (uint64_t)&g_141a682c0;
                    sub_1403ab3f0(a1, &local_280, 0);
                    local_2e8 = 0x60000000;
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"New File, Existing Package (%s, %s)", *(uint32_u *)local_278 != 0 ? local_280 : (uint64_t)&g_141a682c0, v12) /* likely */;
                    *(uint64_u *)local_278 = 0;
                    v13 = local_280;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_280 = 0;
                    }
                    *(uint64_u *)local_2d8 = 0;
                    v14 = local_2e0;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                    }
                    sub_1403b3a30(a1) /* likely */;
                    v7 = 0x60000000;
                    v8 = (uint64_t)&g_141a682c0;
                }
            } else {
                if (v6 == NULL) {
                    sub_1403a5030(sub_140311750(*(uint64_u *)sub_140395de0(&local_2c0, u"FilenameToPackage", u"Core", 0)), a2) /* likely */;
                    local_2b8 = 0;
                    v15 = local_2c0;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                    }
                }
                local_288 = (uint64_t)v6;
                v16 = *(uint32_u *)&g_1424f1f88;
                if (v16 < 1) {
                    v7 = 0;
                    a1 = v6;
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = *(ptr_u *)&g_1424f1f80;
                    v18 = 0;
                    do {
                        if (v2 != NULL) {
                            v7 = 0;
                            a1 = v6;
                            v8 = (uint64_t)&g_141a682c0;
                            goto L_b96;
                        }
                        v19 = *(ptr_u *)v17;
                        v2 = v19->f0x60_64 == (uint64_t)v6 ? v19 : v2;
                        local_258 = (uint64_t)v2;
                        v20 = v18 + 1;
                        v17 = v17 + 8;
                        v18 = v20;
                    } while (v18 < v16);
                    v7 = 0;
                    a1 = v6;
                    v8 = (uint64_t)&g_141a682c0;
                }
            }
        } else {
            if (a1 != NULL) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v21 = (struct s_1403ac9b0_33 *)sub_140395de0(&local_2c0, u"PackageResolveFailed", u"Core", 0);
                if (v21->f0x8_32 == (uint32_t)(uint64_t)a1) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = v21->f0x0_64;
                }
                sub_1403a5030(v22) /* likely */;
                local_2b8 = 0;
                v23 = local_2c0;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
                v8 = (uint64_t)&g_141a682c0;
            }
            if (a1->f0x38_32 == -1) {
                sub_1403adf90(&local_2a0, u"<uninitialized>", 0, 1, 1);
                v24 = local_2a0;
            } else {
                v24 = a1->f0x48_64;
            }
            local_2a0 = v24;
            v25 = *(uint64_u *)&g_1424f1fd8;
            if (v25 == 0) {
                v26 = NULL;
            } else {
                v27 = *(uint64_u *)&g_1424f1fd0;
                v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)&g_1424f1fc8 : 0) | v27) + ((((int64_t)v25 - 1) & (int32_t)v24) << 2));
                if (v28 == -1) {
                    v26 = NULL;
                } else {
                    v29 = *(ptr_u *)&g_1424f1f90;
                    v30 = v28;
                    for (;;) {
                        v26 = v29 + (int64_t)v30 * 24;
                        if (*(uint64_u *)v26 == v24) break;
                        v31 = *(uint32_u *)(v26 + 16);
                        if (v31 == -1) {
                            v26 = NULL;
                            break;
                        }
                        v30 = v31;
                    }
                }
            }
            v32 = v26 == NULL ? 0 : (uint64_t)v26 + 8;
            v33 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
            local_2e0 = 0;
            *(uint64_u *)local_2d8 = 0;
            local_2e8 = 0x400000;
            sub_1403c4d90(v32 != 0 ? v32 : (uint64_t)&local_2a0, &local_2e0);
            v34 = ((fn_t)v33)(*(uint64_u *)&g_1423e7a08, *(uint32_u *)local_2d8 != 0 ? local_2e0 : v8, v1, &local_2b0, 0) /* likely */;
            local_2e8 = 0;
            *(uint64_u *)local_2d8 = 0;
            v35 = local_2e0;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
            if ((uint32_t)v34 != 0) {
                v7 = 0;
            } else {
                if ((*(uint8_t *)local_270 & 0x20) != 0) {
                    v36 = sub_1403239d0();
                    if (v36 != 0) {
                        v37 = (struct s_1403ac9b0_35 *)a1->f0x50_64;
                        if (v37 == NULL) goto L_b34;
                        while ((uint64_t)v37 != v36) {
                            v37 = (struct s_1403ac9b0_35 *)v37->f0x80_64;
                            if (v37 == NULL) goto L_b34;
                        }
                    }
                    if (a1->f0x70_32 != 0) {
                        *(uint64_u *)local_2a8 = 0;
                        v38 = local_2b0;
                        if (v38 != 0) {
                            sub_140324820(v38) /* likely */;
                            local_2b0 = 0;
                        }
                        return NULL;
                    }
                }
            L_b34:
                v39 = *(ptr_u *)&g_1423b0dc8;
                if (v39 == NULL) {
                    v40 = (uint64_t)u"NULL";
                } else if (v39->f0x1d8_32 == 0) {
                    v40 = v8;
                } else {
                    v40 = v39->f0x1d0_64;
                }
                if (a1->f0x38_32 != -1) {
                    local_2a0 = 0;
                    *(uint64_u *)local_298 = 0;
                    local_2e8 = 0x2000000;
                    sub_1403c4d90((void *)a1 + 72, &local_2a0);
                    v41 = *(uint32_u *)local_298;
                } else {
                    local_2a0 = 0;
                    *(uint32_u *)local_298 = 16;
                    *(uint32_u *)&local_298[4] = 16;
                    v42 = sub_140324c10(0, 32, 8) /* likely */;
                    local_2a0 = v42;
                    v43 = *(uint32_u *)local_298;
                    if (v43 == 0) {
                        v41 = v43;
                    } else {
                        memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
                        v41 = *(uint32_u *)local_298;
                    }
                }
                local_2e8 = 0x1800000;
                v44 = v41 != 0 ? local_2a0 : v8;
                v45 = *(ptr_u *)&g_1423b0dc8;
                if (a1->f0x38_32 != -1) {
                    local_2e0 = 0;
                    *(uint64_u *)local_2d8 = 0;
                    local_2e8 = 0x11800000;
                    sub_1403c4d90((void *)a1 + 72, &local_2e0);
                } else {
                    local_2e0 = 0;
                    *(uint32_u *)local_2d8 = 16;
                    *(uint32_u *)&local_2d8[4] = 16;
                    v46 = sub_140324c10(0, 32, 8) /* likely */;
                    local_2e0 = v46;
                    v47 = *(uint32_u *)local_2d8;
                    if (v47 != 0) {
                        memcpy(v46, u"<uninitialized>", (int64_t)v47 << 1) /* likely */;
                    }
                }
                local_2e8 = 0xd800000;
                sub_1403a5030(sub_1403117d0(*(uint64_u *)sub_140395de0(&local_2c0, u"PackageNotFound", u"Core", 0)), v44, v40) /* likely */;
                local_2b8 = 0;
                v48 = local_2c0;
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                    local_2c0 = 0;
                }
                *(uint64_u *)local_2d8 = 0;
                v49 = local_2e0;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_2e0 = 0;
                }
                *(uint64_u *)local_298 = 0;
                v50 = local_2a0;
                if (v50 != 0) {
                    sub_140324820(v50) /* likely */;
                }
                a4 = (void *)local_280;
                v7 = 0xd800000;
                v8 = (uint64_t)&g_141a682c0;
            }
        }
    } else {
        *(uint64_u *)local_2a8 = 0;
        v7 = 0;
        v8 = (uint64_t)&g_141a682c0;
    }
L_b96:
    if (a4 == NULL) {
        v51 = 37;
        v52 = 115;
    } else if ((uint32_t)VCALL(a4, 79)(a4, a1) /* likely */ != 0) {
        v51 = 37;
        v52 = 115;
    } else {
        v53 = a1 != NULL;
        if (v53) {
            if (a1->f0x38_32 != -1) {
                local_2a0 = 0;
                *(uint64_u *)local_298 = 0;
                v54 = v7 | 0x200000;
                local_2e8 = v54;
                sub_1403c4d90((void *)a1 + 72, &local_2a0);
                v7 = (v54 & 0xffdfffff) | 0x100000;
                v55 = *(uint32_u *)local_298;
            } else {
                local_2a0 = 0;
                *(uint32_u *)local_298 = 16;
                *(uint32_u *)&local_298[4] = 16;
                v56 = sub_140324c10(0, 32, 8) /* likely */;
                local_2a0 = v56;
                v57 = *(uint32_u *)local_298;
                if (v57 == 0) {
                    v55 = v57;
                } else {
                    memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                    v55 = *(uint32_u *)local_298;
                }
                v7 = v7 | 0x100000;
            }
        } else {
            local_2a0 = 0;
            *(uint32_u *)local_298 = 5;
            *(uint32_u *)&local_298[4] = 5;
            v58 = sub_140324c10(0, 10, 8) /* likely */;
            local_2a0 = v58;
            v59 = *(uint32_u *)local_298;
            if (v59 == 0) {
                v55 = v59;
            } else {
                memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                v55 = *(uint32_u *)local_298;
            }
        }
        v60 = v7 | 0x80000;
        local_2e8 = v60;
        local_280 = v55 != 0 ? local_2a0 : v8;
        if (v53) {
            if (a1->f0x38_32 != -1) {
                local_2e0 = 0;
                *(uint64_u *)local_2d8 = 0;
                v61 = v7 | 0x81000;
                local_2e8 = v61;
                sub_1403c4d90((void *)a1 + 72, &local_2e0);
                v62 = v61 & 0xffffefff;
            } else {
                local_2e0 = 0;
                *(uint32_u *)local_2d8 = 16;
                *(uint32_u *)&local_2d8[4] = 16;
                v63 = sub_140324c10(0, 32, 8) /* likely */;
                local_2e0 = v63;
                v64 = *(uint32_u *)local_2d8;
                if (v64 == 0) {
                    v62 = v60;
                } else {
                    memcpy(v63, u"<uninitialized>", (int64_t)v64 << 1) /* likely */;
                    v62 = v60;
                }
            }
            v65 = v62 | 0x800;
        } else {
            local_2e0 = 0;
            *(uint32_u *)local_2d8 = 5;
            *(uint32_u *)&local_2d8[4] = 5;
            v66 = sub_140324c10(0, 10, 8) /* likely */;
            local_2e0 = v66;
            v67 = *(uint32_u *)local_2d8;
            if (v67 == 0) {
                v65 = v60;
            } else {
                memcpy(v66, u"None", (int64_t)v67 << 1) /* likely */;
                v65 = v60;
            }
        }
        v68 = v65 | 0x400;
        local_2e8 = v68;
        v69 = *(uint64_u *)sub_140395de0(&local_2c0, u"Sandbox", u"Core", 0);
        if (v69 == 0) {
            v69 = (uint64_t)&g_141b6d6ec;
            v51 = 37;
            v52 = 115;
        } else {
            v70 = (struct s_1403ac9b0_42 *)wcschr(v69, 96) /* likely */;
            if (v70 == NULL) {
                v51 = 37;
                v52 = 115;
            } else {
                if ((uint64_t)v70 > v69 && *(uint16_u *)((void *)v70 - 2) == 92) {
                    if (v70->f0x2_16 != 0) {
                        v70 = (struct s_1403ac9b0_42 *)wcschr((void *)v70 + 2, 96) /* likely */;
                        if (v70 == NULL) {
                            v51 = 37;
                            v52 = 115;
                            goto L_b125;
                        }
                    }
                }
                v70->f0x0_16 = 37;
                v71 = (void *)wcschr(v70, 126) /* likely */;
                if (v71 == NULL) {
                    v51 = 37;
                    v52 = 115;
                } else {
                    *(uint16_u *)v71 = 115;
                    v51 = 37;
                    v52 = 115;
                }
            }
        }
    L_b125:
        sub_1403a5030(v69, local_280) /* likely */;
        local_2b8 = 0;
        v72 = local_2c0;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
            local_2c0 = 0;
        }
        *(uint64_u *)local_2d8 = 0;
        v73 = local_2e0;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            local_2e0 = 0;
        }
        *(uint64_u *)local_298 = 0;
        v74 = local_2a0;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
        }
        v7 = v68;
    }
    if (v2 == NULL) {
        v2 = (struct s_1403ac9b0_32 *)sub_14037f060(a1, *(uint32_u *)local_2a8 != (uint32_t)(uint64_t)v2 ? local_2b0 : v8, *(uint32_u *)local_270) /* likely */;
        local_258 = (uint64_t)v2;
    }
    v75 = (struct s_1403ac9b0_43 *)local_2d0;
    if (v75 != NULL) {
        if (((v2->f0xc0_32 ^ v75->f0xc_32) | (v2->f0xbc_32 ^ v75->f0x8_32) | (v2->f0xb8_32 ^ v75->f0x4_32) | (v75->f0x0_32 ^ v2->f0xb4_32)) != 0) {
            v76 = a1 != NULL;
            if (v76) {
                if (a1->f0x38_32 != -1) {
                    local_2d0 = 0;
                    *(uint64_u *)local_2c8 = 0;
                    v77 = v7 | 0x8000;
                    local_2e8 = v77;
                    sub_1403c4d90((void *)a1 + 72, &local_2d0);
                    v7 = (v77 & 0xffff7fff) | 0x4000;
                    v78 = *(uint32_u *)local_2c8;
                } else {
                    local_2d0 = 0;
                    *(uint32_u *)local_2c8 = 16;
                    *(uint32_u *)&local_2c8[4] = 16;
                    v79 = sub_140324c10(0, 32, 8) /* likely */;
                    local_2d0 = v79;
                    v80 = *(uint32_u *)local_2c8;
                    if (v80 == 0) {
                        v78 = v80;
                    } else {
                        memcpy(v79, u"<uninitialized>", (int64_t)v80 << 1) /* likely */;
                        v78 = *(uint32_u *)local_2c8;
                    }
                    v7 = v7 | 0x4000;
                }
            } else {
                local_2d0 = 0;
                *(uint32_u *)local_2c8 = 5;
                *(uint32_u *)&local_2c8[4] = 5;
                v81 = sub_140324c10(0, 10, 8) /* likely */;
                local_2d0 = v81;
                v82 = *(uint32_u *)local_2c8;
                if (v82 == 0) {
                    v78 = v82;
                } else {
                    memcpy(v81, u"None", (int64_t)v82 << 1) /* likely */;
                    v78 = *(uint32_u *)local_2c8;
                }
            }
            v83 = v7 | 0x2000;
            local_2e8 = v83;
            v84 = v78 != 0 ? local_2d0 : v8;
            if (v76) {
                if (a1->f0x38_32 != -1) {
                    local_2e0 = 0;
                    *(uint64_u *)local_2d8 = 0;
                    v85 = v7 | 0x42000;
                    local_2e8 = v85;
                    sub_1403c4d90((void *)a1 + 72, &local_2e0);
                    v86 = v85 & 0xfffbffff;
                } else {
                    local_2e0 = 0;
                    *(uint32_u *)local_2d8 = 16;
                    *(uint32_u *)&local_2d8[4] = 16;
                    v87 = sub_140324c10(0, 32, 8) /* likely */;
                    local_2e0 = v87;
                    v88 = *(uint32_u *)local_2d8;
                    if (v88 == 0) {
                        v86 = v83;
                    } else {
                        memcpy(v87, u"<uninitialized>", (int64_t)v88 << 1) /* likely */;
                        v86 = v83;
                    }
                }
                v89 = v86 | 0x20000;
            } else {
                local_2e0 = 0;
                *(uint32_u *)local_2d8 = 5;
                *(uint32_u *)&local_2d8[4] = 5;
                v90 = sub_140324c10(0, 10, 8) /* likely */;
                local_2e0 = v90;
                v91 = *(uint32_u *)local_2d8;
                if (v91 == 0) {
                    v89 = v83;
                } else {
                    memcpy(v90, u"None", (int64_t)v91 << 1) /* likely */;
                    v89 = v83;
                }
            }
            local_2e8 = v89 | 0x10000;
            v92 = *(uint64_u *)sub_140395de0(&local_2c0, u"PackageVersion", u"Core", 0);
            if (v92 == 0) {
                v92 = (uint64_t)&g_141b6d6ec;
            } else {
                v93 = (struct s_1403ac9b0_45 *)wcschr(v92, 96) /* likely */;
                if (v93 != NULL) {
                    if ((uint64_t)v93 > v92 && *(uint16_u *)((void *)v93 - 2) == 92) {
                        if (v93->f0x2_16 != 0) {
                            v93 = (struct s_1403ac9b0_45 *)wcschr((void *)v93 + 2, 96) /* likely */;
                            if (v93 == NULL) goto L_b163;
                        }
                    }
                    v93->f0x0_16 = v51;
                    v94 = (void *)wcschr(v93, 126) /* likely */;
                    if (v94 != NULL) {
                        *(uint16_u *)v94 = v52;
                    }
                }
            }
        L_b163:
            sub_1403a5030(v92, v84) /* likely */;
            local_2b8 = 0;
            v95 = local_2c0;
            if (v95 != 0) {
                sub_140324820(v95) /* likely */;
                local_2c0 = 0;
            }
            *(uint64_u *)local_2d8 = 0;
            v96 = local_2e0;
            if (v96 != 0) {
                sub_140324820(v96) /* likely */;
                local_2e0 = 0;
            }
            *(uint64_u *)local_2c8 = 0;
            v97 = local_2d0;
            if (v97 != 0) {
                sub_140324820(v97) /* likely */;
            }
        }
    }
    *(uint64_u *)local_2a8 = 0;
    v98 = local_2b0;
    if (v98 != 0) {
        sub_140324820(v98) /* likely */;
        local_2b0 = 0;
    }
    return (void *)v2;
}
