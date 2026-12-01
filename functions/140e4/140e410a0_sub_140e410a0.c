/* sub_140e410a0 @ 0x140e410a0
 * 2109 bytes, 105 blocks, 576 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e410ce sub_140e33a30
 *   0x140e410f5 sub_140324c10
 *   0x140e41146 sub_140324c10
 *   0x140e41162 memcpy (import)
 *   0x140e41170 sub_140324820
 *   0x140e4117e sub_140e33a30
 *   0x140e4118a sub_140e3bc80
 *   0x140e411ae wcslen (import)
 *   0x140e411db sub_140324c10
 *   0x140e411f7 memcpy (import)
 *   0x140e41230 sub_140324c10
 *   0x140e41252 memcpy (import)
 *   0x140e41260 sub_140324820
 *   0x140e41273 sub_140324820
 *   0x140e4128a wcscmp (import)
 *   0x140e412a4 sub_140e33a30
 *   0x140e412ba wcslen (import)
 *   0x140e412e4 sub_140324c10
 *   0x140e41300 memcpy (import)
 *   0x140e41339 sub_140324c10
 *   0x140e4135b memcpy (import)
 *   0x140e41369 sub_140324820
 *   0x140e41377 sub_140e33a30
 *   0x140e41397 sub_14039caf0
 *   0x140e413b0 sub_140397080
 *   0x140e413b7 sub_1403e2d60
 *   0x140e413d1 wcslen (import)
 *   0x140e413f8 sub_140324c10
 *   0x140e41417 memcpy (import)
 *   0x140e4142b sub_1402d3fe0
 *   0x140e4143e sub_140324820
 *   0x140e4144c sub_140e33a30
 *   0x140e41454 sub_140f7bc50
 *   0x140e4146b sub_140e33a30
 *   0x140e41477 sub_140f7bca0
 *   0x140e4148b sub_1402d3fe0
 *   0x140e4149e sub_140324820
 *   0x140e414ac sub_140e33a30
 *   0x140e414b4 sub_140e37150
 *   0x140e414c8 sub_1402d3fe0
 *   0x140e414d5 sub_140e33a30
 *   0x140e414e4 sub_14094c290
 *   0x140e4151c wcslen (import)
 *   0x140e41541 sub_140324c10
 *   0x140e4155d memcpy (import)
 *   0x140e41596 sub_140324c10
 *   0x140e415b8 memcpy (import)
 *   0x140e415c6 sub_140324820
 *   0x140e415d4 sub_140e33a30
 *   0x140e415e3 sub_14094c290
 *   0x140e41603 sub_140e33a30
 *   0x140e41642 sub_140324c10
 *   0x140e4166d memcpy (import)
 *   0x140e4167a sub_140e33a30
 *   0x140e416b9 sub_140324c10
 *   0x140e416e4 memcpy (import)
 *   0x140e416f1 sub_140e33a30
 *   0x140e41730 sub_140324c10
 *   0x140e4175b memcpy (import)
 *   0x140e41768 sub_14039caf0
 *   0x140e41781 sub_140397080
 *   0x140e41792 sub_140e33a30
 *   0x140e417cb sub_140324c10
 *   0x140e417f0 memcpy (import)
 *   0x140e417fc sub_140e62f10
 *   0x140e41807 sub_1403078b0
 *   0x140e4181c sub_140e33a30
 *   0x140e41833 sub_1402d3fe0
 *   0x140e41840 sub_140e33a30
 *   0x140e4185d sub_140e33a30
 *   0x140e41874 sub_1402d3fe0
 *   0x140e41881 sub_140e33a30
 *   0x140e41899 sub_140e33a30
 *   0x140e418b6 sub_140324820
 * structure: 52 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e58288 u"Standalone"
 *   0x141e582a0 u"Server"
 *   0x141e582b0 u"ListenServer"
 *   0x141e58320 u"Client"
 *   0x141e58458 u"ServerName="
 *   0x141e59148 u"0.0.0"
 *   0x141e59158 u"dev"
 *   0x141e591a8 u"-ServerType="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423db628 g_1423db628 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142510420 g_142510420 addr
 *   0x142510440 g_142510440 read 8
 *   0x142510448 g_142510448 read 4
 *   0x1425104c0 g_1425104c0 addr
 *   0x1425104e0 g_1425104e0 read 8
 *   0x1425104e8 g_1425104e8 read 4
 *   0x142510510 g_142510510 addr
 *   0x142510530 g_142510530 read 8
 *   0x142510538 g_142510538 read 4
 * interface:
 *   signature: void sub_140e410a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e33a30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e410a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_32) == 48, "");

struct s_140e410a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_33) == 18, "");

struct s_140e410a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_34) == 48, "");

struct s_140e410a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_35) == 12, "");

struct s_140e410a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_36) == 48, "");

struct s_140e410a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_37) == 20, "");

struct s_140e410a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_38) == 28, "");

struct s_140e410a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_39) == 20, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e410a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_40) == 20, "");

struct s_140e410a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_41) == 48, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140e410a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_42) == 28, "");

struct s_140e410a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_43) == 48, "");

struct s_140e410a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_44) == 48, "");

struct s_140e410a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_45) == 48, "");

struct s_140e410a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_46) == 48, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e410a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[556];
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_47) == 560, "");

struct s_140e410a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_48) == 20, "");

struct s_140e410a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_49) == 28, "");

struct s_140e410a0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_50) == 20, "");

struct s_140e410a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_51) == 28, "");

struct s_140e410a0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e410a0_52) == 28, "");

// 0x140e410a0 sub_140e410a0 (2109 bytes)
// likely: that there is no result (heuristic)
void sub_140e410a0(struct s_140e33a30_0 *a1)
{
    struct s_140e410a0_32 *v1;
    struct s_140e410a0_33 *v2;
    uint64_t v3, v8, v10, v11, v12, v13, v15, v19, v21, v22, v23, v24, v29, v32, v34, v37, v42, v45, v46,
        v47, v48, v54, v55, v59, v60, v64, v65, v69, v70, v80;
    int32_t v4, v14, v25, v43, v49, v53, v56, v58, v61, v63, v66, v68, v71;
    struct s_140e410a0_34 *v5;
    struct s_140e410a0_35 *v6;
    void *v7, *v16, *v17, *v27, *v28, *v39;
    bool v9, v20, v30, v44, v51;
    struct s_140e410a0_36 *v18;
    struct s_140e410a0_37 *v26;
    uint32_t v31, v41, v76;
    struct s_140e410a0_38 *v33;
    struct s_140e410a0_39 *v35;
    struct s_1402d3fe0_1 *v36;
    struct s_140e410a0_40 *v38;
    struct s_140e410a0_41 *v40;
    struct s_140e410a0_42 *v50;
    struct s_140e410a0_43 *v52;
    struct s_140e410a0_44 *v57;
    struct s_140e410a0_45 *v62;
    struct s_140e410a0_46 *v67;
    struct s_1403078b0_0 *v72;
    struct s_140e410a0_47 *v73;
    struct s_140e410a0_48 *v74;
    struct s_140e410a0_49 *v75;
    struct s_140e410a0_50 *v77;
    struct s_140e410a0_51 *v78;
    struct s_140e410a0_52 *v79;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_140e410a0_32 *)sub_140e33a30(a1, 0);
    local_68 = 0;
    local_60 = 9;
    local_5c = 9;
    v2 = (struct s_140e410a0_33 *)sub_140324c10(0, 18, 8) /* likely */;
    local_68 = (uint64_t)v2;
    *(uint64_u *)v2 = 0x69006e0069006d;
    *(uint64_u *)((void *)v2 + 8) = 0x70006d00750064;
    v2->f0x10_16 = 0;
    v1->f0x10_32 = 5;
    if ((void *)&v1->f0x20_64 != &local_68) {
        v1->f0x2c_32 = 9;
        v1->f0x28_32 = 9;
        v3 = sub_140324c10(v1->f0x20_64, 18, 8) /* likely */;
        v1->f0x20_64 = v3;
        v4 = v1->f0x28_32;
        if (v4 != 0) {
            memcpy(v3, v2, (int64_t)v4 << 1) /* likely */;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    v5 = (struct s_140e410a0_34 *)sub_140e33a30(a1, 1);
    v6 = (struct s_140e410a0_35 *)sub_140e3bc80(&local_88);
    if (v6->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)v6->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    local_58 = 0;
    local_50 = v8;
    local_4c = v8;
    v9 = (int32_t)v8 < 1;
    if (v9) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_58 = v10;
        v11 = v10;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v10, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    v5->f0x10_32 = 5;
    if ((void *)&v5->f0x20_64 != &local_58) {
        v5->f0x2c_32 = v8;
        v5->f0x28_32 = v8;
        v12 = v5->f0x20_64;
        if (v12 != 0 || !v9) {
            v13 = sub_140324c10(v12, (uint32_t)(v8 << 1), 8) /* likely */;
            v5->f0x20_64 = v13;
        } else {
            v13 = 0;
        }
        v14 = v5->f0x28_32;
        if (v14 != 0) {
            memcpy(v13, (uint32_t)v8 != 0 ? v11 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
        }
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v15 = local_88;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = *(ptr_u *)&GPsyonixBuildID;
    v17 = (uint32_t)wcscmp(v16, u"0.0.0") /* likely */ == 0 ? (void *)u"dev" : v16;
    v18 = (struct s_140e410a0_36 *)sub_140e33a30(a1, 2);
    if (v17 == NULL || *(uint16_u *)v17 == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)(wcslen(v17) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v19;
    local_3c = v19;
    v20 = (int32_t)v19 < 1;
    if (v20) {
        v21 = 0;
        v22 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
        local_48 = v21;
        v22 = v21;
    }
    if ((uint32_t)v19 != 0) {
        memcpy(v21, v17, (int64_t)(int32_t)v19 << 1) /* likely */;
    }
    v18->f0x10_32 = 5;
    if ((void *)&v18->f0x20_64 != &local_48) {
        v18->f0x2c_32 = v19;
        v18->f0x28_32 = v19;
        v23 = v18->f0x20_64;
        if (v23 != 0 || !v20) {
            v24 = sub_140324c10(v23, (uint32_t)(v19 << 1), 8) /* likely */;
            v18->f0x20_64 = v24;
        } else {
            v24 = 0;
        }
        v25 = v18->f0x28_32;
        if (v25 != 0) {
            memcpy(v24, (uint32_t)v19 != 0 ? v22 : (uint64_t)&g_141a682c0, (int64_t)v25 << 1) /* likely */;
        }
    }
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    v26 = (struct s_140e410a0_37 *)sub_140e33a30(a1, 3);
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    shadow_1 = 1;
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        v27 = (void *)sub_1403e2d60();
        v28 = (void *)local_88;
        if (v28 != v27) {
            if (*(uint16_u *)v27 == 0) {
                v29 = 0;
            } else {
                v29 = (uint32_t)wcslen(v27) /* likely */ + 1;
            }
            *(uint32_u *)&local_80[4] = v29;
            *(uint32_u *)local_80 = v29;
            if (v28 == NULL) {
                if ((int32_t)v29 < 1) {
                    v30 = (uint32_t)v29 == 0;
                    goto L_b50;
                }
            }
            v28 = (void *)sub_140324c10(v28, (uint32_t)(v29 << 1), 8) /* likely */;
            local_88 = (uint64_t)v28;
            v31 = *(uint32_u *)local_80;
            v30 = v31 == 0;
            v29 = v31;
        L_b50:
            if (!v30) {
                memcpy(v28, v27, (int64_t)(int32_t)v29 << 1) /* likely */;
            }
        }
    } else {
        sub_140397080(sub_14039caf0(), u"ServerName=", &local_88, 1);
    }
    v26->f0x10_32 = 5;
    sub_1402d3fe0((void *)v26 + 32, &local_88);
    *(uint64_u *)local_80 = 0;
    v32 = local_88;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    v33 = (struct s_140e410a0_38 *)sub_140e33a30(a1, 4);
    v34 = sub_140f7bc50();
    v33->f0x10_32 = 1;
    v33->f0x18_32 = v34;
    v35 = (struct s_140e410a0_39 *)sub_140e33a30(a1, 5);
    v36 = (struct s_1402d3fe0_1 *)sub_140f7bca0(&local_88);
    v35->f0x10_32 = 5;
    sub_1402d3fe0((void *)v35 + 32, v36);
    *(uint64_u *)local_80 = 0;
    v37 = local_88;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    v38 = (struct s_140e410a0_40 *)sub_140e33a30(a1, 31);
    v39 = (void *)(sub_140e37150() + 104);
    v38->f0x10_32 = 5;
    sub_1402d3fe0((void *)v38 + 32, v39);
    v40 = (struct s_140e410a0_41 *)sub_140e33a30(a1, 6);
    v41 = (uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98);
    if (v41 == 0) {
        v42 = (uint64_t)u"Standalone";
    } else if (v41 == 1) {
        v42 = (uint64_t)u"Server";
    } else if (v41 == 2) {
        v42 = (uint64_t)u"ListenServer";
    } else {
        v42 = (uint64_t)u"Client";
    }
    v43 = (uint32_t)(wcslen(v42) /* likely */ + 1);
    local_38 = 0;
    local_30 = v43;
    local_2c = v43;
    v44 = v43 < 1;
    if (v44) {
        v45 = 0;
        v46 = 0;
    } else {
        v45 = sub_140324c10(0, (uint32_t)(v43 << 1), 8) /* likely */;
        local_38 = v45;
        v46 = v45;
    }
    if (v43 != 0) {
        memcpy(v45, v42, (int64_t)v43 << 1) /* likely */;
    }
    v40->f0x10_32 = 5;
    if ((void *)&v40->f0x20_64 != &local_38) {
        v40->f0x2c_32 = v43;
        v40->f0x28_32 = v43;
        v47 = v40->f0x20_64;
        if (v47 != 0 || !v44) {
            v48 = sub_140324c10(v47, (uint32_t)(v43 << 1), 8) /* likely */;
            v40->f0x20_64 = v48;
        } else {
            v48 = 0;
        }
        v49 = v40->f0x28_32;
        if (v49 != 0) {
            memcpy(v48, v43 != 0 ? v46 : (uint64_t)&g_141a682c0, (int64_t)v49 << 1) /* likely */;
        }
    }
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    v50 = (struct s_140e410a0_42 *)sub_140e33a30(a1, 7);
    v51 = (uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 3;
    v50->f0x10_32 = 1;
    v50->f0x18_32 = v51;
    v52 = (struct s_140e410a0_43 *)sub_140e33a30(a1, 34);
    v52->f0x10_32 = 5;
    if ((void *)v52 != &g_142510420) {
        v53 = *(uint32_u *)&g_142510448;
        v52->f0x2c_32 = v53;
        v52->f0x28_32 = v53;
        v54 = v52->f0x20_64;
        if (v54 != 0 || v53 >= 1) {
            v55 = sub_140324c10(v54, (uint32_t)(v53 << 1), 8) /* likely */;
            v52->f0x20_64 = v55;
        } else {
            v55 = 0;
        }
        v56 = v52->f0x28_32;
        if (v56 != 0) {
            memcpy(v55, *(uint32_u *)&g_142510448 != 0 ? *(uint64_u *)&g_142510440 : (uint64_t)&g_141a682c0, (int64_t)v56 << 1) /* likely */;
        }
    }
    v57 = (struct s_140e410a0_44 *)sub_140e33a30(a1, 35);
    v57->f0x10_32 = 5;
    if ((void *)v57 != &g_1425104c0) {
        v58 = *(uint32_u *)&g_1425104e8;
        v57->f0x2c_32 = v58;
        v57->f0x28_32 = v58;
        v59 = v57->f0x20_64;
        if (v59 != 0 || v58 >= 1) {
            v60 = sub_140324c10(v59, (uint32_t)(v58 << 1), 8) /* likely */;
            v57->f0x20_64 = v60;
        } else {
            v60 = 0;
        }
        v61 = v57->f0x28_32;
        if (v61 != 0) {
            memcpy(v60, *(uint32_u *)&g_1425104e8 != 0 ? *(uint64_u *)&g_1425104e0 : (uint64_t)&g_141a682c0, (int64_t)v61 << 1) /* likely */;
        }
    }
    v62 = (struct s_140e410a0_45 *)sub_140e33a30(a1, 36);
    v62->f0x10_32 = 5;
    if ((void *)v62 != &g_142510510) {
        v63 = *(uint32_u *)&g_142510538;
        v62->f0x2c_32 = v63;
        v62->f0x28_32 = v63;
        v64 = v62->f0x20_64;
        if (v64 != 0 || v63 >= 1) {
            v65 = sub_140324c10(v64, (uint32_t)(v63 << 1), 8) /* likely */;
            v62->f0x20_64 = v65;
        } else {
            v65 = 0;
        }
        v66 = v62->f0x28_32;
        if (v66 != 0) {
            memcpy(v65, *(uint32_u *)&g_142510538 != 0 ? *(uint64_u *)&g_142510530 : (uint64_t)&g_141a682c0, (int64_t)v66 << 1) /* likely */;
        }
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    if ((uint32_t)sub_140397080(sub_14039caf0(), u"-ServerType=", &local_78, 1) != 0) {
        v67 = (struct s_140e410a0_46 *)sub_140e33a30(a1, 8);
        v67->f0x10_32 = 5;
        if ((void *)&v67->f0x20_64 != &local_78) {
            v68 = *(uint32_u *)local_70;
            v67->f0x2c_32 = v68;
            v67->f0x28_32 = v68;
            v69 = v67->f0x20_64;
            if (v69 != 0 || v68 >= 1) {
                v70 = sub_140324c10(v69, (uint32_t)(v68 << 1), 8) /* likely */;
                v67->f0x20_64 = v70;
            } else {
                v70 = 0;
            }
            v71 = v67->f0x28_32;
            if (v71 != 0) {
                memcpy(v70, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, (int64_t)v71 << 1) /* likely */;
            }
        }
    }
    v72 = *(ptr_u *)&g_1423db628;
    v73 = (struct s_140e410a0_47 *)sub_1403078b0(v72, sub_140e62f10());
    if (v73 != NULL) {
        v74 = (struct s_140e410a0_48 *)sub_140e33a30(a1, 9);
        v74->f0x10_32 = 5;
        sub_1402d3fe0((void *)v74 + 32, (void *)v73 + 416);
        v75 = (struct s_140e410a0_49 *)sub_140e33a30(a1, 10);
        v76 = v73->f0x22c_32;
        v75->f0x10_32 = 1;
        v75->f0x18_32 = v76;
        v77 = (struct s_140e410a0_50 *)sub_140e33a30(a1, 11);
        v77->f0x10_32 = 5;
        sub_1402d3fe0((void *)v77 + 32, (void *)v73 + 488);
    }
    v78 = (struct s_140e410a0_51 *)sub_140e33a30(a1, 18);
    v78->f0x10_32 = 2;
    v78->f0x18_32 = 0;
    v79 = (struct s_140e410a0_52 *)sub_140e33a30(a1, 19);
    v79->f0x10_32 = 2;
    v79->f0x18_32 = 0;
    *(uint64_u *)local_70 = 0;
    v80 = local_78;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
    }
    return;
}
