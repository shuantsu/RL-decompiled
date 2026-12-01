/* sub_1403b4c80 @ 0x1403b4c80
 * 3289 bytes, 150 blocks, 849 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc2f0, unwind sub_1419bc320, unwind sub_1419bc350, unwind sub_1419bc390, unwind sub_1419bc3d0, unwind sub_1419bc400, unwind sub_1419bc430
 * calls:
 *   0x1403b4cf1 wcslen (import)
 *   0x1403b4d24 sub_140324c10
 *   0x1403b4d47 memcpy (import)
 *   0x1403b4d6a sub_1403aaea0
 *   0x1403b4db5 sub_140324820
 *   0x1403b4dd0 sub_140324820
 *   0x1403b4e36 sub_1403ad810
 *   0x1403b4e91 sub_140324c10
 *   0x1403b4ec2 sub_1402d7bd0
 *   0x1403b4ee6 sub_140324c10
 *   0x1403b4f04 memcpy (import)
 *   0x1403b4f24 sub_1402d7bd0
 *   0x1403b4f43 sub_140324c10
 *   0x1403b4f97 sub_140324c10
 *   0x1403b4fbe memcpy (import)
 *   0x1403b4ff3 sub_140324c10
 *   0x1403b5016 memcpy (import)
 *   0x1403b503b sub_1403c4d90
 *   0x1403b505d sub_1402d4220
 *   0x1403b509b sub_140324820
 *   0x1403b50b7 sub_140324820
 *   0x1403b50c9 sub_140324820
 *   0x1403b50e2 sub_140324820
 *   0x1403b5146 sub_140338d40
 *   0x1403b518d sub_140324c10
 *   0x1403b51b0 memcpy (import)
 *   0x1403b51d4 sub_1403c4d90
 *   0x1403b5219 sub_140324c10
 *   0x1403b523b memcpy (import)
 *   0x1403b5261 sub_1403ad810
 *   0x1403b527a sub_140324820
 *   0x1403b52b7 sub_140338d40
 *   0x1403b52c3 sub_1403711f0
 *   0x1403b52f0 sub_140324c10
 *   0x1403b530b memcpy (import)
 *   0x1403b5345 sub_140324c10
 *   0x1403b5362 memcpy (import)
 *   0x1403b538b sub_140324820
 *   0x1403b53b2 sub_140324820
 *   0x1403b5402 sub_1402ef0f0
 *   0x1403b5431 sub_1403adf90
 *   0x1403b543d sub_1402f5aa0
 *   0x1403b54b4 (indirect)
 *   0x1403b54d2 wcslen (import)
 *   0x1403b5508 sub_140324c10
 *   0x1403b5524 memcpy (import)
 *   0x1403b5551 sub_1403adf90
 *   0x1403b5581 sub_1402e5470
 *   0x1403b5596 sub_140324820
 *   0x1403b55b6 sub_140324820
 *   0x1403b5618 sub_1402ef0f0
 *   0x1403b5643 sub_1403adf90
 *   0x1403b564f sub_1402f5aa0
 *   0x1403b5674 memset (import)
 *   0x1403b56c2 sub_140324c10
 *   0x1403b56e5 memcpy (import)
 *   0x1403b570b sub_1403c4d90
 *   0x1403b5740 sub_140324cb0
 *   0x1403b5757 sub_140324820
 *   0x1403b5785 wcslen (import)
 *   0x1403b57ad sub_140324c10
 *   0x1403b57d2 memcpy (import)
 *   0x1403b580c sub_1403cb440
 *   0x1403b584d sub_1402f6750
 *   0x1403b5862 sub_140324820
 *   0x1403b5890 sub_140324820
 *   0x1403b58ae sub_140324820
 *   0x1403b58de sub_1402eccd0
 *   0x1403b58e9 sub_1403378d0
 *   0x1403b590d sub_1403aeb50
 *   0x1403b591b sub_140324820
 *   0x1403b5929 sub_140324820
 *   0x1403b5939 __security_check_cookie
 * structure: 76 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6d9f0 u"%s[%i]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 * interface:
 *   signature: void sub_1403b4c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b4c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403b4c80_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b4c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_0) == 88, "");

struct s_1403b4c80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[212];
            uint64_t f0x110_64; /* struct s_1403b4c80_34 * */
            uint8_t _pad_0x118[120];
            uint8_t f0x190_8;
            uint8_t _pad_0x191[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[400];
            uint32_t f0x190_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_32) == 404, "");

struct s_1403b4c80_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b4c80_33) == 16, "");

struct s_1403b4c80_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_1403b4c80_36 * */
            uint8_t _pad_0x58[24];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[28];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64; /* struct s_1403b4c80_34 * */
            uint8_t _pad_0xa8[32];
            uint64_t f0xc8_64; /* struct s_1403b4c80_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_34) == 208, "");

struct s_1403b4c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_35) == 88, "");

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b4c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_36) == 492, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f5aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b4c80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4c80_37) == 120, "");

struct s_1402e5470_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403aeb50_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b4c80 sub_1403b4c80 (3289 bytes)
// likely: that there is no result (heuristic)
void sub_1403b4c80(struct s_1403b4c80_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v11, v15, v26, v27, v29, v34, v36, v39, v40, v41, v43, v47,
        v53, v56, v57, v59, v60, v62, v64, v67, v71, v74, v75, v76, v77, v78, v87, v89, v90, v91, v94,
        v97, v98;
    uint32_t v3, v8, v9, v12, v13, v18, v19, v24, v28, v30, v32, v33, v45, v46, v49, v50, v51, v52, v55,
        v61, v63, v65, v83, v84, v85, v86, v93;
    void *v14, *v22, *v25, *v68, *v73, *v100;
    struct s_1403b4c80_0 *v16, *v17;
    int32_t v20, v23, v35, v37, v48, v54, v58, v69, v70, v79, v81, v82, v88, v95, v96;
    int64_t v21;
    struct s_1403b4c80_32 *v31, *v44;
    struct s_1403b4c80_33 *v38;
    struct s_1403b4c80_34 *v42;
    struct s_1402f5aa0_0 *v66;
    struct s_1403b4c80_37 *v72;
    struct s_1402f5aa0_0 *v80;
    bool v92;
    struct s_1403aeb50_0 *v99;
    uint32_t local_988;
    uint64_t local_980;
    uint8_t local_978[8];
    uint32_t local_970;
    uint64_t local_968;
    uint64_t local_960;
    uint8_t local_958[8];
    uint64_t local_950;
    uint8_t local_948[8];
    uint32_t local_940;
    uint64_t local_938;
    uint8_t local_930[8];
    uint64_t local_928;
    uint8_t local_920[8];
    uint32_t local_918;
    uint64_t local_910;
    uint8_t local_908[8];
    uint32_t local_900;
    uint64_t local_8f8;
    uint64_t local_8f0;
    uint8_t local_8e8[8];
    uint64_t local_8e0;
    uint8_t local_8d8[8];
    uint64_t local_8d0;
    uint8_t local_8c8[8];
    uint64_t local_8c0;
    uint8_t local_8b8[8];
    uint64_t local_8b0;
    uint64_t local_8a8;
    uint8_t local_8a0[8];
    uint8_t local_898[8];
    uint64_t local_890;
    uint64_t local_888;
    uint64_t local_880;
    uint64_t local_870;
    uint64_t local_868;
    uint64_t local_860;
    uint64_t local_858;
    uint32_t local_850;
    uint32_t local_84c;
    uint16_t local_848;
    uint8_t local_846[2054];

    local_888 = (uint64_t)a3;
    local_890 = a2;
    local_968 = (uint64_t)a1;
    local_988 = 0;
    if ((*(uint8_t *)(a1->f0x50_64 + 400) & 4) == 0) {
        return;
    }
    local_940 = 0;
    if (a3 == NULL) {
        v1 = sub_1403aaea0(&local_910, a1);
        v2 = *(uint64_u *)v1;
        local_8f8 = v2;
        v3 = 2;
    } else {
        if (*(uint16_u *)a3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(a3) /* likely */ + 1);
        }
        local_938 = 0;
        *(uint32_u *)local_930 = v4;
        *(uint32_u *)&local_930[4] = v4;
        local_8f8 = 0;
        if ((int32_t)v4 < 1) {
            v5 = 0;
            v6 = 0;
            v2 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_938 = v5;
            local_8f8 = v5;
            v6 = v5;
            v2 = v5;
        }
        if ((uint32_t)v4 != 0) {
            memcpy(v5, a3, (int64_t)(int32_t)v4 << 1) /* likely */;
            local_8f8 = v6;
            v2 = v6;
        }
        v1 = (uint64_t)&local_938;
        v3 = 1;
        a1 = (struct s_1403b4c80_0 *)local_968;
    }
    local_858 = v2;
    *(uint64_u *)v1 = 0;
    v7 = v1 + 8;
    v8 = *(uint32_u *)v7;
    local_918 = v8;
    local_850 = v8;
    local_84c = *(uint32_u *)(v1 + 12);
    *(uint64_u *)v7 = 0;
    if (((uint8_t)v3 & 2) != 0) {
        v9 = v3 & 0xfffffffd;
        local_988 = v9;
        *(uint64_u *)local_908 = 0;
        v10 = local_910;
        if (v10 == 0) {
            v3 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            local_910 = 0;
            v3 = v9;
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v3 = v3 & 0xfffffffe;
        v11 = local_938;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    if ((*(uint32_u *)(a1->f0x50_64 + 400) & 0x400) == 0) {
        v12 = 0;
    } else if ((a1->f0x10_32 >> 9) & 1) {
        v12 = 0;
    } else {
        v12 = 1;
    }
    local_900 = v12;
    local_928 = 0;
    *(uint64_u *)local_920 = 0;
    if (v12 != 1) {
        v13 = 0;
        v14 = NULL;
        v15 = v8;
    } else {
        local_960 = 0;
        *(uint64_u *)local_958 = 0;
        v16 = a1;
        for (;;) {
            v17 = (struct s_1403b4c80_0 *)v16->f0x40_64;
            if (v17 == NULL) break;
            v16 = v17;
        }
        sub_1403ad810(a1, v16, &local_960);
        v18 = *(uint32_u *)local_958;
        v19 = (int32_t)-(int32_t)(v18 != 0) + 2;
        local_970 = v18 == 0 ? v18 : v18 - 1;
        local_950 = 0;
        *(uint32_u *)&local_948[4] = 0;
        v20 = v18 + v19;
        *(uint32_u *)local_948 = 0;
        if (v20 == 0) {
            v21 = v18;
            v22 = NULL;
            v23 = 0;
            v24 = 0;
            v25 = NULL;
        } else {
            *(uint32_u *)&local_948[4] = v20;
            if (v20 < 1) {
                v21 = v18;
                v22 = NULL;
                v23 = v20;
                v24 = v20;
                v25 = NULL;
            } else {
                v22 = (void *)sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_950 = (uint64_t)v22;
                v21 = *(uint32_u *)local_958;
                v23 = v20;
                v24 = v20;
                v25 = v22;
            }
        }
        if ((uint32_t)v21 == 0) {
            v26 = 0;
        } else {
            v26 = (int32_t)v21;
            *(uint32_u *)local_948 = v21;
            if ((int32_t)v21 > v23) {
                v27 = sub_1402d7bd0(v21, v24, 2);
                v24 = v27;
                *(uint32_u *)&local_948[4] = v27;
                if (v22 != NULL || (int32_t)v27 >= 1) {
                    v22 = (void *)sub_140324c10(v22, (uint32_t)(v27 << 1), 8) /* likely */;
                    local_950 = (uint64_t)v22;
                    v25 = v22;
                } else {
                    v22 = NULL;
                }
            }
            memcpy(v22, local_960, v26 << 1) /* likely */;
        }
        v28 = v26 + v19;
        *(uint32_u *)local_948 = v28;
        if ((int32_t)v28 > (int32_t)v24) {
            v29 = sub_1402d7bd0(v28, v24, 2);
            v24 = v29;
            *(uint32_u *)&local_948[4] = v29;
            if (v22 != NULL || (int32_t)v29 >= 1) {
                v25 = (void *)sub_140324c10(v22, (uint32_t)(v29 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(v25 + ((int64_t)(int32_t)local_970 << 1)) = 32;
        local_8c0 = (uint64_t)v25;
        *(uint32_u *)local_8b8 = v28;
        *(uint32_u *)&local_8b8[4] = v24;
        v30 = v3 | 0x8000;
        a1 = (struct s_1403b4c80_0 *)local_968;
        v31 = (struct s_1403b4c80_32 *)a1->f0x50_64;
        if (v31 != NULL) {
            if (v31->f0x38_32 != -1) {
                local_980 = 0;
                *(uint64_u *)local_978 = 0;
                v32 = v3 | 0xc000;
                local_988 = v32;
                sub_1403c4d90((void *)v31 + 72, &local_980);
                v33 = v32 & 0xffffbfff;
                local_988 = v33;
                v30 = v33;
            } else {
                local_980 = 0;
                *(uint32_u *)local_978 = 16;
                *(uint32_u *)&local_978[4] = 16;
                v34 = sub_140324c10(0, 32, 8) /* likely */;
                local_980 = v34;
                v35 = *(uint32_u *)local_978;
                if (v35 != 0) {
                    memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                }
            }
            v30 = v30 | 0x2000;
        } else {
            local_980 = 0;
            *(uint32_u *)local_978 = 5;
            *(uint32_u *)&local_978[4] = 5;
            v36 = sub_140324c10(v31, 10, 8) /* likely */;
            local_980 = v36;
            v37 = *(uint32_u *)local_978;
            if (v37 != 0) {
                memcpy(v36, u"None", (int64_t)v37 << 1) /* likely */;
            }
        }
        v38 = (struct s_1403b4c80_33 *)sub_1402d4220(&local_8c0, &local_938, &local_980);
        if ((void *)&local_928 != v38) {
            local_928 = v38->f0x0_64;
            v38->f0x0_64 = 0;
            *(uint32_u *)local_920 = v38->f0x8_32;
            *(uint32_u *)&local_920[4] = v38->f0xc_32;
            v38->f0x8_64 = 0;
        }
        *(uint64_u *)local_930 = 0;
        v39 = local_938;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_938 = 0;
        }
        *(uint64_u *)local_978 = 0;
        v40 = local_980;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_980 = 0;
        }
        if (v25 != NULL) {
            sub_140324820(v25) /* likely */;
        }
        *(uint64_u *)local_958 = 0;
        v41 = local_960;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
        }
        v13 = local_940;
        v3 = v30 | 0x1000;
        v14 = (void *)local_928;
        v15 = local_918;
    }
    v42 = *(ptr_u *)(a1->f0x50_64 + 272);
    while (v42 != NULL) {
        v43 = v42->f0x78_64;
        if (!((v43 >> 14) & 1) || (v43 & local_890) != local_890) goto continue_b144;
        if ((v43 >> 18) & 1) {
            local_940 = v13 | 2;
            v44 = (struct s_1403b4c80_32 *)sub_140338d40(v42);
            if ((uint64_t)v44 != *(uint64_u *)(local_968 + 80)) {
                local_940 = v13 | 3;
            }
        } else {
            v44 = (struct s_1403b4c80_32 *)a1->f0x50_64;
        }
        if (v42->f0x38_32 != -1) {
            local_980 = 0;
            *(uint64_u *)local_978 = 0;
            v45 = v3 | 0x40;
            local_988 = v45;
            sub_1403c4d90((void *)v42 + 72, &local_980);
            v46 = v45 & 0xffffffbf;
            local_988 = v46;
            v3 = v46;
        } else {
            local_980 = 0;
            *(uint32_u *)local_978 = 16;
            *(uint32_u *)&local_978[4] = 16;
            v47 = sub_140324c10(0, 32, 8) /* likely */;
            local_980 = v47;
            v48 = *(uint32_u *)local_978;
            if (v48 != 0) {
                memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
            }
        }
        v49 = v3 | 0x30;
        local_988 = v49;
        if (local_900 != 0) {
            v50 = v49;
        } else {
            if (v44 != NULL) {
                local_950 = 0;
                *(uint64_u *)local_948 = 0;
                v51 = v3 | 0x830;
                local_988 = v51;
                sub_1403ad810(v44, 0, &local_950);
                v52 = v51 & 0xfffff7ff;
            } else {
                local_950 = 0;
                *(uint32_u *)local_948 = 5;
                *(uint32_u *)&local_948[4] = 5;
                v53 = sub_140324c10(0, 10, 8) /* likely */;
                local_950 = v53;
                v54 = *(uint32_u *)local_948;
                if (v54 == 0) {
                    v52 = v49;
                } else {
                    memcpy(v53, u"None", (int64_t)v54 << 1) /* likely */;
                    v52 = v49;
                }
            }
            v55 = v52 | 0x400;
            local_988 = v55;
            if (v14 != NULL) {
                sub_140324820(v14) /* likely */;
            }
            v14 = (void *)local_950;
            local_928 = (uint64_t)v14;
            local_950 = 0;
            *(uint32_u *)local_920 = *(uint32_u *)local_948;
            *(uint32_u *)&local_920[4] = *(uint32_u *)&local_948[4];
            *(uint64_u *)local_948 = 0;
            v50 = v55;
        }
        if ((v42->f0x78_32 >> 18) & 1 && local_888 == 0) {
            v56 = sub_1403711f0(sub_140338d40(v42), &local_8c0);
            v3 = v50 | 4;
        } else {
            local_8d0 = 0;
            *(uint32_u *)local_8c8 = v15;
            *(uint32_u *)&local_8c8[4] = v15;
            if ((int32_t)v15 < 1) {
                v57 = 0;
            } else {
                v57 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_8d0 = v57;
            }
            if ((uint32_t)v15 != 0) {
                memcpy(v57, local_8f8, (int64_t)(int32_t)v15 << 1) /* likely */;
            }
            v3 = v50 | 8;
            v56 = (uint64_t)&local_8d0;
        }
        local_988 = v3;
        local_970 = v3;
        v58 = *(uint32_u *)(v56 + 8);
        local_938 = 0;
        *(uint32_u *)local_930 = v58;
        *(uint32_u *)&local_930[4] = v58;
        if (v58 < 1) {
            v59 = 0;
            v60 = 0;
        } else {
            v59 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
            local_938 = v59;
            v60 = v59;
        }
        if (v58 != 0) {
            memcpy(v59, *(uint64_u *)v56, (int64_t)v58 << 1) /* likely */;
        }
        if (((uint8_t)v3 & 8) != 0) {
            v61 = v3 & 0xfffffff7;
            local_970 = v61;
            local_988 = v61;
            *(uint64_u *)local_8c8 = 0;
            v62 = local_8d0;
            if (v62 == 0) {
                v3 = v61;
            } else {
                sub_140324820(v62) /* likely */;
                local_8d0 = 0;
                v3 = v61;
            }
        }
        if (((uint8_t)v3 & 4) != 0) {
            v63 = v3 & 0xfffffffb;
            local_970 = v63;
            *(uint64_u *)local_8b8 = 0;
            v64 = local_8c0;
            if (v64 == 0) {
                v3 = v63;
            } else {
                sub_140324820(v64) /* likely */;
                local_8c0 = 0;
                v3 = v63;
            }
        }
        v65 = *(uint32_u *)(v42->f0x50_64 + 488);
        if ((v65 >> 21) & 1 && v42 != NULL) {
            v66 = (struct s_1402f5aa0_0 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_920 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, 1, 0, v58 != 0 ? v60 : (uint64_t)&g_141a682c0);
            local_868 = (uint64_t)v66;
            sub_1403adf90(&local_880, *(uint32_u *)local_978 != 0 ? local_980 : (uint64_t)&g_141a682c0, 0, 1, 1);
            sub_1402f5aa0(v66, local_880);
            a1 = (struct s_1403b4c80_0 *)local_968;
            v67 = (int32_t)v42->f0x98_32 + (uint64_t)a1;
            local_988 = *(uint32_u *)(v42->f0xc8_64 + 116);
            v68 = (void *)(v67 + 8);
            if (*(int32_u *)v68 >= 1) {
                v69 = 0;
                v70 = 0;
                do {
                    local_8f0 = 0;
                    *(uint64_u *)local_8e8 = 0;
                    v71 = v69 + *(uint64_u *)v67;
                    v72 = (struct s_1403b4c80_37 *)v42->f0xc8_64;
                    VCALL(v72, 89)(v72, &local_8f0, v71, v71, a1, 64, 0) /* likely */;
                    if (*(uint32_u *)local_8e8 == 0) {
                        v73 = (void *)&g_141a682c0;
                        v74 = 0;
                    } else {
                        v73 = (void *)local_8f0;
                        if (v73 == NULL) {
                            v74 = 0;
                        } else if (*(uint16_u *)v73 == 0) {
                            v74 = 0;
                        } else {
                            v74 = (uint32_t)(wcslen(v73) /* likely */ + 1);
                        }
                    }
                    local_910 = 0;
                    *(uint32_u *)local_908 = v74;
                    *(uint32_u *)&local_908[4] = v74;
                    if ((int32_t)v74 < 1) {
                        v75 = 0;
                        v76 = 0;
                    } else {
                        v75 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
                        local_910 = v75;
                        v76 = v75;
                    }
                    if ((uint32_t)v74 != 0) {
                        memcpy(v75, v73, (int64_t)(int32_t)v74 << 1) /* likely */;
                    }
                    sub_1403adf90(&local_870, *(uint32_u *)local_978 != 0 ? local_980 : (uint64_t)&g_141a682c0, 0, 1, 1);
                    local_8b0 = local_870;
                    local_8a8 = v76;
                    local_910 = 0;
                    *(uint32_u *)local_8a0 = v74;
                    *(uint32_u *)&local_8a0[4] = v74;
                    *(uint64_u *)local_908 = 0;
                    sub_1402e5470(local_868, local_898, &local_8b0, 0);
                    *(uint64_u *)local_8a0 = 0;
                    v77 = local_8a8;
                    if (v77 != 0) {
                        sub_140324820(v77) /* likely */;
                    }
                    *(uint64_u *)local_908 = 0;
                    *(uint64_u *)local_8e8 = 0;
                    v78 = local_8f0;
                    if (v78 != 0) {
                        sub_140324820(v78) /* likely */;
                        local_8f0 = 0;
                    }
                    v79 = v70 + 1;
                    a1 = (struct s_1403b4c80_0 *)local_968;
                    v69 = v69 + local_988;
                    v70 = v79;
                } while (v70 < *(int32_u *)v68);
                v3 = local_970;
                v14 = (void *)local_928;
            }
        } else if ((v65 >> 22) & 1) {
            v80 = (struct s_1402f5aa0_0 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_920 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, 1, 0, v58 != 0 ? v60 : (uint64_t)&g_141a682c0);
            sub_1403adf90(&local_860, *(uint32_u *)local_978 != 0 ? local_980 : (uint64_t)&g_141a682c0, 0, 1, 1);
            sub_1402f5aa0(v80, local_860);
            a1 = (struct s_1403b4c80_0 *)local_968;
        } else {
            local_848 = 0;
            memset(local_846, 0, 2046) /* likely */;
            v81 = v42->f0x70_32;
            a1 = (struct s_1403b4c80_0 *)local_968;
            if (v81 < 1) {
                v14 = (void *)local_928;
            } else {
                v82 = v81;
                v83 = 0;
                do {
                    if (v82 != 1) {
                        if (v42->f0x38_32 != -1) {
                            local_960 = 0;
                            *(uint64_u *)local_958 = 0;
                            v84 = v3 | 0x200;
                            local_988 = v84;
                            sub_1403c4d90((void *)v42 + 72, &local_960);
                            v85 = v84 & 0xfffffdff;
                            local_988 = v85;
                            v3 = v85;
                            v86 = *(uint32_u *)local_958;
                        } else {
                            local_960 = 0;
                            *(uint32_u *)local_958 = 16;
                            *(uint32_u *)&local_958[4] = 16;
                            v87 = sub_140324c10(0, 32, 8) /* likely */;
                            local_960 = v87;
                            v88 = *(uint32_u *)local_958;
                            if (v88 == 0) {
                                v86 = v88;
                            } else {
                                memcpy(v87, u"<uninitialized>", (int64_t)v88 << 1) /* likely */;
                                v86 = *(uint32_u *)local_958;
                            }
                        }
                        sub_140324cb0(&local_848, u"%s[%i]", v86 != 0 ? local_960 : (uint64_t)&g_141a682c0, v83) /* likely */;
                        *(uint64_u *)local_958 = 0;
                        v89 = local_960;
                        if (v89 != 0) {
                            sub_140324820(v89) /* likely */;
                            local_960 = 0;
                        }
                        v90 = local_980;
                        if (v90 != (uint64_t)&local_848) {
                            if (local_848 == 0) {
                                v91 = 0;
                            } else {
                                v91 = (uint32_t)wcslen(&local_848, 0) /* likely */ + 1;
                            }
                            *(uint32_u *)&local_978[4] = v91;
                            *(uint32_u *)local_978 = v91;
                            if (v90 == 0) {
                                if ((int32_t)v91 < 1) {
                                    v92 = (uint32_t)v91 == 0;
                                    goto L_b132;
                                }
                            }
                            v90 = sub_140324c10(v90, (uint32_t)(v91 << 1), 8) /* likely */;
                            local_980 = v90;
                            v93 = *(uint32_u *)local_978;
                            v92 = v93 == 0;
                            v91 = v93;
                        L_b132:
                            if (!v92) {
                                memcpy(v90, &local_848, (int64_t)(int32_t)v91 << 1) /* likely */;
                            }
                        }
                        a1 = (struct s_1403b4c80_0 *)local_968;
                        v3 = v3 | 0x180;
                    }
                    local_8e0 = 0;
                    *(uint64_u *)local_8d8 = 0;
                    sub_1403cb440(v42, v83, &local_8e0, a1, a1, a1, 64, 0);
                    sub_1402f6750(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_920 != 0 ? local_928 : (uint64_t)&g_141a682c0, *(uint32_u *)local_978 != 0 ? local_980 : (uint64_t)&g_141a682c0, *(uint32_u *)local_8d8 != 0 ? local_8e0 : (uint64_t)&g_141a682c0, v58 != 0 ? v60 : (uint64_t)&g_141a682c0);
                    *(uint64_u *)local_8d8 = 0;
                    v94 = local_8e0;
                    if (v94 != 0) {
                        sub_140324820(v94) /* likely */;
                        local_8e0 = 0;
                    }
                    v95 = v83 + 1;
                    v96 = v42->f0x70_32;
                    v82 = v96;
                    v83 = v95;
                } while ((int32_t)v83 < v82);
                v14 = (void *)local_928;
            }
        }
        *(uint64_u *)local_930 = 0;
        v97 = local_938;
        if (v97 != 0) {
            sub_140324820(v97) /* likely */;
            local_938 = 0;
        }
        *(uint64_u *)local_978 = 0;
        v98 = local_980;
        if (v98 != 0) {
            sub_140324820(v98) /* likely */;
            local_980 = 0;
        }
    continue_b144:
        v42 = (struct s_1403b4c80_34 *)v42->f0xa0_64;
        v13 = local_940;
        v15 = local_918;
    }
    sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, 0);
    v99 = (struct s_1403aeb50_0 *)sub_1403378d0(a1->f0x50_64, 0);
    v100 = (void *)local_8f8;
    sub_1403aeb50(v99, 0, local_918 != 0 ? (uint64_t)v100 : (uint64_t)&g_141a682c0, local_940, 0);
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    if (v100 != NULL) {
        sub_140324820(v100) /* likely */;
    }
    return;
}
