/* sub_140b644a0 @ 0x140b644a0
 * 3090 bytes, 181 blocks, 810 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b64508 sub_140b5e410
 *   0x140b6452b sub_140324c10
 *   0x140b64547 memcpy (import)
 *   0x140b64558 sub_140393820
 *   0x140b64578 _wcsicmp (import)
 *   0x140b6459a sub_1402ec580
 *   0x140b645b6 sub_1402e1c80
 *   0x140b645d5 wcslen (import)
 *   0x140b64607 sub_140324c10
 *   0x140b6461f memcpy (import)
 *   0x140b64643 sub_1402e1be0
 *   0x140b64659 sub_1402e4de0
 *   0x140b6466c sub_140324820
 *   0x140b64679 sub_1402e2510
 *   0x140b6468b sub_140324820
 *   0x140b646b8 sub_140324820
 *   0x140b646c8 sub_1402e2510
 *   0x140b646f6 sub_1402d7bd0
 *   0x140b64712 sub_140324c10
 *   0x140b64738 sub_1402d7bd0
 *   0x140b64754 sub_140324c10
 *   0x140b64788 sub_1402e3790
 *   0x140b6479c sub_140312940
 *   0x140b647d3 wcslen (import)
 *   0x140b647fe sub_140324c10
 *   0x140b6481c memcpy (import)
 *   0x140b64839 sub_1402e7cf0
 *   0x140b6484e sub_140324820
 *   0x140b648af wcsstr (import)
 *   0x140b64900 wcsstr (import)
 *   0x140b6498c sub_140324c10
 *   0x140b649ad sub_140324e20
 *   0x140b649e0 sub_1403963c0
 *   0x140b64a0a wcsstr (import)
 *   0x140b64a7b sub_140324c10
 *   0x140b64a98 sub_140324e20
 *   0x140b64ac1 sub_1403ad9a0
 *   0x140b64acd sub_1403ae6f0
 *   0x140b64ae6 sub_1403bd850
 *   0x140b64b3e sub_140324c10
 *   0x140b64b60 memcpy (import)
 *   0x140b64b70 sub_1403c4d50
 *   0x140b64b94 sub_1403963c0
 *   0x140b64baa sub_140324820
 *   0x140b64bb7 sub_1403b2b70
 *   0x140b64bf6 sub_140324c10
 *   0x140b64c17 memcpy (import)
 *   0x140b64c26 sub_1403c4d50
 *   0x140b64c49 sub_1403963c0
 *   0x140b64c5e sub_140324820
 *   0x140b64c77 sub_1403b2b60
 *   0x140b64c91 sub_140324820
 *   0x140b64cc3 sub_140338f40
 *   0x140b64ccf sub_14033a0d0
 *   0x140b64ce6 sub_1403bd850
 *   0x140b64d12 sub_1402d7bd0
 *   0x140b64d3e sub_140324c10
 *   0x140b64d6b sub_140324820
 *   0x140b64dac QueryPerformanceCounter (import)
 *   0x140b64dea sub_1403ad9a0
 *   0x140b64df6 sub_1403ae6f0
 *   0x140b64e38 sub_140300bd0
 *   0x140b64ef6 sub_1403b2b60
 *   0x140b64f0b sub_1403b2b70
 *   0x140b64f5f sub_1403ad9a0
 *   0x140b64f6b sub_1403ae6f0
 *   0x140b64fca QueryPerformanceCounter (import)
 *   0x140b65018 sub_1403963c0
 *   0x140b6502b sub_140324820
 *   0x140b65039 sub_140324820
 *   0x140b6504e sub_140324820
 *   0x140b65064 sub_140324820
 *   0x140b6507a sub_140324820
 *   0x140b6508a __security_check_cookie
 * structure: 87 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d55f58 u"ini"
 *   0x141d55f70 u"Reloading loc data for %s with file %s"
 *   0x141d55fc0 u"Reloading config for %s with file %s"
 *   0x141d56010 u"Updating config/loc from %s took %f seconds"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d55f60 g_141d55f60 arg
 *   0x141d55f64 g_141d55f64 arg
 *   0x141d55f68 g_141d55f68 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140b644a0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b644a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_3) == 16, "");

struct s_140b644a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_1) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140b644a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_32) == 88, "");

struct s_140b644a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_33) == 16, "");

struct s_1402e1be0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b644a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_34) == 60, "");

struct s_140b644a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_35) == 12, "");

struct s_140b644a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b644a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_36) == 88, "");

struct s_140b644a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_37) == 401, "");

struct s_140b644a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b644a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_38) == 88, "");

struct s_140b644a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b644a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_39) == 136, "");

struct s_1403aeb50_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b0170_0; /* likely: accessed elsewhere (types.h) */

struct s_140b644a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_40) == 24, "");

struct s_140b644a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b644a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_41) == 88, "");

struct s_140b644a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b644a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_42) == 136, "");

struct s_140b644a0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b644a0_43) == 12, "");

// 0x140b644a0 sub_140b644a0 (3090 bytes)
// likely: that there is no result (heuristic)
void sub_140b644a0(uint64_t a1, struct s_140b644a0_1 *a2, uint32_t a3, struct s_140b644a0_3 *a4)
{
    uint32_t v1, v26, v34, v38, v49, v67, v69, v74, v84, v95;
    int32_t v2, v3, v14, v15, v16, v17, v19, v20, v21, v22, v36, v41, v42, v47, v48, v53, v54, v57, v58,
        v61, v71, v76, v80, v81, v82, v88, v94, v100;
    uint64_t v4, v8, v10, v11, v12, v13, v18, v23, v27, v30, v31, v33, v35, v37, v40, v43, v45, v52, v56,
        v60, v68, v70, v72, v73, v75, v77, v79, v83, v86, v87, v92, v93, v97, v101, v104, v106, v107,
        v108, v109, v110;
    struct s_140b644a0_32 *v5;
    struct s_140b644a0_33 *v6;
    struct s_1402e1be0_1 *v7;
    void *v9, *v24, *v25, *v29, *v32, *v50, *v51, *v59, *v62, *v63, *v64, *v78, *v89, *v90, *v91, *v96,
        *v98;
    bool v28, v39, v55;
    int64_t v44, v46;
    struct s_140b644a0_34 *v65;
    struct s_140b644a0_35 *v66;
    double v85;
    struct s_140b644a0_39 *v99;
    struct s_140b644a0_40 *v102;
    struct s_140b644a0_42 *v103;
    struct s_140b644a0_43 *v105;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[64];
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_b8[64];
    uint64_t local_78;
    uint32_t local_70;

    local_158 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return;
    }
    if (a4->f0x8_32 == 0) {
        return;
    }
    sub_140b5e410(&local_150, a2);
    v2 = a2->f0x8_32;
    local_168 = 0;
    *(uint32_u *)local_160 = v2;
    *(uint32_u *)&local_160[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_168 = v4;
        v3 = *(uint32_u *)local_160;
    }
    if (v3 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    sub_140393820(&local_168, &local_140, 0);
    local_180 = (uint32_t)_wcsicmp(*(uint32_u *)local_138 != 0 ? local_140 : (uint64_t)&g_141a682c0, u"ini") /* likely */;
    v5 = (struct s_140b644a0_32 *)sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_148 != 0 ? local_150 : (uint64_t)&g_141a682c0, 1);
    if (v5 == NULL) {
        v6 = *(ptr_u *)&g_1423b0d78;
        v7 = (struct s_1402e1be0_1 *)sub_1402e1c80(local_b8);
        if (*(uint32_u *)local_148 == (uint32_t)(uint64_t)v5) {
            v8 = 0;
            v9 = (void *)&g_141a682c0;
        } else {
            v9 = (void *)local_150;
            if (v9 == NULL || *(uint16_u *)v9 == 0) {
                v8 = 0;
            } else {
                v8 = (uint32_t)(wcslen(v9) /* likely */ + 1);
            }
        }
        local_1c8 = 0;
        *(uint32_u *)local_1c0 = v8;
        *(uint32_u *)&local_1c0[4] = v8;
        if ((int32_t)v8 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        }
        if ((uint32_t)v8 != 0) {
            memcpy(v10, v9, (int64_t)(int32_t)v8 << 1) /* likely */;
        }
        local_128 = v10;
        local_1c8 = 0;
        *(uint32_u *)local_120 = v8;
        *(uint32_u *)&local_120[4] = v8;
        *(uint64_u *)local_1c0 = 0;
        sub_1402e1be0(local_118, v7);
        sub_1402e4de0((void *)v6 + 8, &local_1e0, &local_128, 0);
        local_d0 = 0;
        v11 = local_d8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_d8 = 0;
        }
        sub_1402e2510(local_118);
        *(uint64_u *)local_120 = 0;
        v12 = local_128;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v5 = (struct s_140b644a0_32 *)(v6->f0x8_64 + ((int64_t)(int32_t)local_1e0 * 120 + 16));
        local_70 = 0;
        v13 = local_78;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_78 = 0;
        }
        sub_1402e2510(local_b8);
        a2 = (struct s_140b644a0_1 *)local_158;
    }
    v5->f0x54_32 = 1;
    v14 = a4->f0x8_32;
    v15 = v14 + 1;
    a4->f0x8_32 = v15;
    v16 = a4->f0xc_32;
    if (v15 > v16) {
        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 1);
        a4->f0xc_32 = v17;
        v18 = a4->f0x0_64;
        if (v18 != 0 || v17 >= 1) {
            a4->f0x0_64 = sub_140324c10(v18, (uint32_t)v17, 8) /* likely */;
        }
    }
    *(uint8_t *)(v14 + a4->f0x0_64) = 0;
    v19 = a4->f0x8_32;
    v20 = v19 + 1;
    a4->f0x8_32 = v20;
    v21 = a4->f0xc_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 1);
        a4->f0xc_32 = v22;
        v23 = a4->f0x0_64;
        if (v23 != 0 || v22 >= 1) {
            a4->f0x0_64 = sub_140324c10(v23, (uint32_t)v22, 8) /* likely */;
        }
    }
    *(uint8_t *)(v19 + a4->f0x0_64) = 0;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    v24 = (void *)a4->f0x0_64;
    if (a3 == 0) {
        sub_140312940(&local_1c8, v24);
        v25 = (void *)local_1c8;
        local_178 = (uint64_t)v25;
        v26 = *(uint32_u *)local_1c0;
        *(uint32_u *)local_170 = v26;
        *(uint32_u *)&local_170[4] = *(uint32_u *)&local_1c0[4];
        v27 = v26;
    } else {
        if (*(uint8_t *)v24 == 255 && *(uint8_t *)(v24 + 1) == 254) {
            v24 = v24 + 2;
        }
        sub_1402e3790(&local_178, v24);
        v27 = *(uint32_u *)local_170;
        v25 = (void *)local_178;
    }
    v28 = (uint32_t)v27 == 0;
    if (v28) {
        v29 = (void *)&g_141a682c0;
        v30 = 0;
    } else if (v25 == NULL) {
        v29 = v25;
        v30 = 0;
    } else if (*(uint16_u *)v25 == 0) {
        v29 = v25;
        v30 = 0;
    } else {
        v30 = (uint32_t)wcslen(v25) /* likely */ + 1;
        v29 = v25;
    }
    local_1d8 = 0;
    *(uint32_u *)local_1d0 = v30;
    *(uint32_u *)&local_1d0[4] = v30;
    if ((int32_t)v30 < 1) {
        v31 = 0;
    } else {
        v31 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
        local_1d8 = v31;
        v30 = *(uint32_u *)local_1d0;
    }
    if ((uint32_t)v30 != 0) {
        memcpy(v31, v29, (int64_t)(int32_t)v30 << 1) /* likely */;
    }
    if (a2->f0x8_32 == 0) {
        v32 = (void *)&g_141a682c0;
    } else {
        v32 = (void *)a2->f0x0_64;
    }
    sub_1402e7cf0(v5, v32, &local_1d8);
    *(uint64_u *)local_1d0 = 0;
    v33 = local_1d8;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    local_1b0 = 0;
    *(uint64_u *)local_1a8 = 0;
    local_1e8 = 0;
    v34 = v28 ? 0 : (uint32_t)(v27 - 1);
    local_1e0 = v34;
    v35 = 0;
    v36 = v34;
    v37 = 0;
    v38 = 0;
    do {
        if ((int32_t)v35 >= v36 || (int32_t)v37 < (int32_t)v35) break;
        v39 = (uint32_t)v27 != 0;
        v40 = v39 ? (uint64_t)v25 : (uint64_t)&g_141a682c0;
        v41 = v27 - 2;
        if (v39) {
            v42 = v41;
        } else {
            v42 = 0xffffffff;
        }
        v43 = wcsstr(v40 + ((int64_t)(int32_t)((int32_t)v35 < v42 ? (uint32_t)v35 : (uint32_t)v42) << 1), &g_141d55f60) /* likely */;
        if (v43 == 0) {
            v35 = 0xffffffff;
        } else {
            v44 = v43 - v40;
            v35 = v44 >> 1;
            if ((int32_t)(uint32_t)((uint64_t)v44 >> 1) >= 0) {
                if (!v39) {
                    v41 = 0xffffffff;
                }
                v45 = wcsstr(v40 + ((int64_t)(int32_t)((int32_t)(uint32_t)((uint64_t)v44 >> 1) < v41 ? (uint32_t)((uint64_t)v44 >> 1) : (uint32_t)v41) << 1), &g_141d55f64) /* likely */;
                if (v45 == 0) {
                    local_1e8 = 0xffffffff;
                    v37 = 0xffffffff;
                    continue;
                }
                v46 = v45 - v40;
                v37 = v46 >> 1;
                local_1e8 = v37;
                if ((int32_t)(uint32_t)((uint64_t)v46 >> 1) <= (int32_t)(uint32_t)((uint64_t)v44 >> 1)) continue;
                v47 = (uint32_t)((uint64_t)v46 >> 1) - (uint32_t)((uint64_t)v44 >> 1) - 1;
                v48 = v35 + 1;
                if (v48 < 0 || v48 > v36 || v47 < 1) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v48, (uint32_t)v47, v40, v36) /* likely */;
                    local_1d8 = 0;
                    *(uint64_u *)local_1d0 = 0;
                    v49 = 0;
                    v50 = NULL;
                    v51 = NULL;
                    v52 = 0;
                } else {
                    v53 = v36 - v48;
                    v54 = v47 > v53 ? v53 : v47;
                    if (v54 != 0) {
                        v52 = (uint32_t)(v54 + 1);
                    } else {
                        v52 = 0;
                    }
                    local_1d8 = 0;
                    *(uint32_u *)local_1d0 = v52;
                    *(uint32_u *)&local_1d0[4] = v52;
                    if ((int32_t)v52 < 1) {
                        v51 = NULL;
                        v50 = NULL;
                    } else {
                        v51 = (void *)sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                        local_1d8 = (uint64_t)v51;
                        v50 = v51;
                    }
                    if ((uint32_t)v52 != 0) {
                        sub_140324e20(v51, v40 + ((int64_t)v48 << 1), (uint32_t)v52) /* likely */;
                    }
                    v49 = v52;
                    v38 = *(uint32_u *)&local_1a8[4];
                }
                v55 = v49 != 0;
                v56 = wcsstr(v55 ? (uint64_t)v50 : (uint64_t)&g_141a682c0, &g_141d55f68) /* likely */;
                if (v56 != 0) {
                    v57 = (uint32_t)((v56 - (v55 ? (uint64_t)v51 : (uint64_t)&g_141a682c0)) >> 1);
                    if (v57 != -1) {
                        if ((uint32_t)v52 == 0) {
                            v58 = 0;
                            v59 = (void *)&g_141a682c0;
                        } else {
                            v58 = (uint32_t)v52 - 1;
                            v59 = v51;
                        }
                        if (v57 > -1) {
                            v60 = (uint32_t)(v57 < v58 ? v57 : v58);
                        } else {
                            v60 = 0;
                        }
                        v61 = (uint32_t)v60 == 0 ? 0 : (uint32_t)(v60 + 1);
                        local_1c8 = 0;
                        *(uint32_u *)local_1c0 = v61;
                        *(uint32_u *)&local_1c0[4] = v61;
                        if (v61 < 1) {
                            v62 = NULL;
                            v63 = NULL;
                        } else {
                            v62 = (void *)sub_140324c10(0, (uint32_t)(v61 << 1), 8) /* likely */;
                            local_1c8 = (uint64_t)v62;
                            v63 = v62;
                        }
                        if (v61 != 0) {
                            sub_140324e20(v62, v59, (uint32_t)v61) /* likely */;
                        }
                        v64 = *(ptr_u *)&g_142471e78;
                        if (v64 == NULL) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v64 = *(ptr_u *)&g_142471e78;
                        }
                        v65 = (struct s_140b644a0_34 *)sub_1403bd850(v64, 0xffffffffffffffff, v61 != 0 ? (uint64_t)v63 : (uint64_t)&g_141a682c0, 0);
                        if (v65 != NULL) {
                            v66 = (struct s_140b644a0_35 *)local_158;
                            v67 = v66->f0x8_32;
                            if (local_180 == 0) {
                                if (v67 == 0) {
                                    v68 = (uint64_t)&g_141a682c0;
                                } else {
                                    v68 = v66->f0x0_64;
                                }
                                if (v65->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v65 + 72, &local_190);
                                    v69 = *(uint32_u *)local_188;
                                } else {
                                    local_190 = 0;
                                    *(uint32_u *)local_188 = 16;
                                    *(uint32_u *)&local_188[4] = 16;
                                    v70 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_190 = v70;
                                    v71 = *(uint32_u *)local_188;
                                    if (v71 == 0) {
                                        v69 = v71;
                                    } else {
                                        memcpy(v70, u"<uninitialized>", (int64_t)v71 << 1) /* likely */;
                                        v69 = *(uint32_u *)local_188;
                                    }
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Reloading config for %s with file %s", v69 != 0 ? local_190 : (uint64_t)&g_141a682c0, v68) /* likely */;
                                *(uint64_u *)local_188 = 0;
                                v72 = local_190;
                                if (v72 != 0) {
                                    sub_140324820(v72) /* likely */;
                                    local_190 = 0;
                                }
                                sub_1403b2b60(v65, 0, 0, 0, 0);
                            } else {
                                if (v67 == 0) {
                                    v73 = (uint64_t)&g_141a682c0;
                                } else {
                                    v73 = v66->f0x0_64;
                                }
                                if (v65->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v65 + 72, &local_1a0);
                                    v74 = *(uint32_u *)local_198;
                                } else {
                                    local_1a0 = 0;
                                    *(uint32_u *)local_198 = 16;
                                    *(uint32_u *)&local_198[4] = 16;
                                    v75 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_1a0 = v75;
                                    v76 = *(uint32_u *)local_198;
                                    if (v76 == 0) {
                                        v74 = v76;
                                    } else {
                                        memcpy(v75, u"<uninitialized>", (int64_t)v76 << 1) /* likely */;
                                        v74 = *(uint32_u *)local_198;
                                    }
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Reloading loc data for %s with file %s", v74 != 0 ? local_1a0 : (uint64_t)&g_141a682c0, v73) /* likely */;
                                *(uint64_u *)local_198 = 0;
                                v77 = local_1a0;
                                if (v77 != 0) {
                                    sub_140324820(v77) /* likely */;
                                    local_1a0 = 0;
                                }
                                sub_1403b2b70(v65);
                            }
                        }
                        *(uint64_u *)local_1c0 = 0;
                        if (v62 != NULL) {
                            sub_140324820(v62) /* likely */;
                            local_1c8 = 0;
                        }
                        goto L_b125;
                    }
                }
                v78 = *(ptr_u *)&g_1423de378;
                if (v78 == NULL) {
                    *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                    sub_14033a0d0();
                    v78 = *(ptr_u *)&g_1423de378;
                }
                v79 = sub_1403bd850(v78, 0, (uint32_t)v52 != 0 ? (uint64_t)v51 : (uint64_t)&g_141a682c0, 1);
                if (v79 != 0) {
                    v80 = *(uint32_u *)local_1a8;
                    v81 = v80 + 1;
                    *(uint32_u *)local_1a8 = v81;
                    if (v81 > (int32_t)v38) {
                        v82 = (uint32_t)sub_1402d7bd0((uint32_t)v81, v38, 8);
                        *(uint32_u *)&local_1a8[4] = v82;
                        v83 = local_1b0;
                        if (v83 != 0 || v82 >= 1) {
                            local_1b0 = sub_140324c10(v83, (uint32_t)(v82 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(local_1b0 + ((int64_t)v80 << 3)) = v79;
                }
            L_b125:
                v84 = local_1e8;
                *(uint64_u *)local_1d0 = 0;
                if (v51 == NULL) {
                    v37 = v84;
                } else {
                    sub_140324820(v51) /* likely */;
                    local_1d8 = 0;
                    v37 = local_1e8;
                }
                v35 = v84;
                v36 = local_1e0;
                v25 = (void *)local_178;
                v38 = *(uint32_u *)&local_1a8[4];
                continue;
            }
        }
        v37 = local_1e8;
    } while ((int32_t)v35 > -1);
    QueryPerformanceCounter(&local_1e8) /* likely */;
    v85 = (double)(int64_t)local_1e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (*(uint32_u *)local_1a8 != 0) {
        v86 = *(uint64_u *)&g_142471e78;
        if (v86 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v86 = *(uint64_u *)&g_142471e78;
        }
        local_1c8 = v86;
        *(uint32_u *)local_1c0 = 0xffffffff;
        local_1b8 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_1c8);
        v87 = local_1b8;
        v88 = *(uint32_u *)local_1c0;
        v89 = *(ptr_u *)&g_1424f1f60;
        v90 = *(ptr_u *)&g_142471e78;
        v91 = (void *)local_1c8;
        for (;;) {
        break_b136:
            if (v88 < 0) break;
            if (v88 >= *(int32_u *)&g_1424f1f68) break;
            v92 = (int64_t)v88 << 3;
            v93 = *(uint64_u *)(*(uint64_u *)(v89 + v92) + 80) + 400;
            if ((*(uint8_t *)v93 & 0x24) != 0) {
                v94 = *(uint32_u *)local_1a8;
                if (v94 >= 1) {
                    v95 = local_180;
                    v96 = (void *)local_1b0;
                    v97 = (uint32_t)v94;
                    do {
                        v98 = *(ptr_u *)v96;
                        if (v98 != NULL) {
                            v99 = *(ptr_u *)(*(uint64_u *)(v89 + v92) + 80);
                            if (v99 == NULL) goto continue_b153;
                            while (v99 != v98) {
                                v99 = (struct s_140b644a0_39 *)v99->f0x80_64;
                                if (v99 == NULL) goto continue_b153;
                            }
                        }
                        if (v95 != 0) {
                            if ((*(uint8_t *)v93 & 0x20) == 0) goto continue_b153;
                            sub_1403b2b70(*(uint64_u *)(v89 + v92));
                            v89 = *(ptr_u *)&g_1424f1f60;
                        } else {
                            if ((*(uint8_t *)v93 & 4) == 0) goto continue_b153;
                            sub_1403b2b60(*(uint64_u *)(v89 + v92), 0, 0, 0, 0);
                            v89 = *(ptr_u *)&g_1424f1f60;
                        }
                    continue_b153:
                        v96 = v96 + 8;
                        v97 = v97 - 1;
                    } while (v97 != 0);
                    v90 = *(ptr_u *)&g_142471e78;
                    v91 = (void *)local_1c8;
                }
            }
            for (;;) {
                v100 = v88 + 1;
                if (v100 >= *(int32_u *)&g_1424f1f68) {
                    v88 = v100;
                    break;
                }
                v101 = (int64_t)v100 << 3;
                v102 = *(ptr_u *)(v89 + v101);
                if (v102 == NULL || (v102->f0x10_64 & v87) != 0) {
                    v88 = v100;
                    continue;
                }
                if (v90 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v90 = *(ptr_u *)&g_142471e78;
                    v89 = *(ptr_u *)&g_1424f1f60;
                }
                if (v91 == v90 || v91 == NULL) {
                    v88 = v100;
                    break;
                }
                v103 = *(ptr_u *)(*(uint64_u *)(v89 + v101) + 80);
                if (v103 == NULL) {
                    v88 = v100;
                    continue;
                }
                for (;;) {
                    if (v103 == v91) {
                        v88 = v100;
                        goto break_b136;
                    }
                    v103 = (struct s_140b644a0_42 *)v103->f0x80_64;
                    if (v103 == NULL) {
                        v88 = v100;
                        break;
                    }
                }
            }
        }
        v25 = (void *)local_178;
    }
    QueryPerformanceCounter(&local_1e8) /* likely */;
    v104 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)local_1e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v85));
    v105 = (struct s_140b644a0_43 *)local_158;
    if (v105->f0x8_32 == 0) {
        v106 = (uint64_t)&g_141a682c0;
    } else {
        v106 = v105->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Updating config/loc from %s took %f seconds", v106, (uint64_t)v_fconvert32to64x2(v104)) /* likely */;
    v107 = local_1b0;
    if (v107 != 0) {
        sub_140324820(v107) /* likely */;
    }
    if (v25 != NULL) {
        sub_140324820(v25) /* likely */;
    }
    *(uint64_u *)local_138 = 0;
    v108 = local_140;
    if (v108 != 0) {
        sub_140324820(v108) /* likely */;
        local_140 = 0;
    }
    *(uint64_u *)local_160 = 0;
    v109 = local_168;
    if (v109 != 0) {
        sub_140324820(v109) /* likely */;
        local_168 = 0;
    }
    *(uint64_u *)local_148 = 0;
    v110 = local_150;
    if (v110 != 0) {
        sub_140324820(v110) /* likely */;
    }
    return;
}
