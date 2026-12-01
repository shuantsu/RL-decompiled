/* sub_14038a6f0 @ 0x14038a6f0
 * 2538 bytes, 128 blocks, 641 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9fd0
 * calls:
 *   0x14038a726 sub_140379030
 *   0x14038a7ab sub_140393430
 *   0x14038a7cb sub_1403a6150
 *   0x14038a7d9 (indirect)
 *   0x14038a7ec sub_140324820
 *   0x14038a805 (indirect)
 *   0x14038a823 (indirect)
 *   0x14038a82a sub_14038f5c0
 *   0x14038a845 class_141b56160::class_141b56160
 *   0x14038a855 class_141b56160::class_141b56160
 *   0x14038a8a3 (indirect)
 *   0x14038a8c4 (indirect)
 *   0x14038a8d3 Sleep (import)
 *   0x14038a8e7 (indirect)
 *   0x14038a90f sub_140393430
 *   0x14038a930 sub_1403a6150
 *   0x14038a93e (indirect)
 *   0x14038a951 sub_140324820
 *   0x14038a985 sub_140395de0
 *   0x14038a991 sub_140311750
 *   0x14038a99c sub_1403a5030
 *   0x14038a9af sub_140324820
 *   0x14038aa0d (indirect)
 *   0x14038aa25 (indirect)
 *   0x14038aa43 (indirect)
 *   0x14038aa4a sub_14038f5c0
 *   0x14038aa6b class_141b56160::class_141b56160
 *   0x14038aa7b class_141b56160::class_141b56160
 *   0x14038aa95 (indirect)
 *   0x14038aab0 (indirect)
 *   0x14038aaf0 sub_1403a6150
 *   0x14038ab7c sub_140396190
 *   0x14038ab8e sub_140376d80
 *   0x14038aba6 sub_140398300
 *   0x14038abd7 (indirect)
 *   0x14038abe8 sub_140324820
 *   0x14038ac27 sub_140395de0
 *   0x14038ac3a sub_140376d80
 *   0x14038ac5d sub_140396550
 *   0x14038ac70 sub_140324820
 *   0x14038acc8 wcsstr (import)
 *   0x14038ad35 sub_140395de0
 *   0x14038ad4b wcschr (import)
 *   0x14038ad70 wcschr (import)
 *   0x14038ad87 wcschr (import)
 *   0x14038ada5 sub_1403a5030
 *   0x14038adb8 sub_140324820
 *   0x14038ae02 sub_140395de0
 *   0x14038ae14 sub_140376d80
 *   0x14038ae25 sub_1403a5030
 *   0x14038ae38 sub_140324820
 *   0x14038ae9f sub_140395de0
 *   0x14038aebc sub_140376f00
 *   0x14038aee1 sub_1403963c0
 *   0x14038aef4 sub_140324820
 *   0x14038af47 sub_140395de0
 *   0x14038af64 sub_140376f00
 *   0x14038af80 sub_1403a5030
 *   0x14038af93 sub_140324820
 *   0x14038afcc sub_140324c10
 *   0x14038afe5 sub_1403817e0
 *   0x14038b021 sub_140324c10
 *   0x14038b058 (indirect)
 *   0x14038b079 QueryPerformanceCounter (import)
 * structure: 62 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b63358 u"Core"
 *   0x141b63368 u"BinaryFormat"
 *   0x141b63388 u"SavedWithNewerVersion"
 *   0x141b633b8 u"UnrealEd"
 *   0x141b633d0 "MapCheck_Message_SavedWithNewerVersion"
 *   0x141b633f8 u"Core"
 *   0x141b63408 u"SavedWithNewerVersion"
 *   0x141b63438 u"__Trashcan"
 *   0x141b63450 u"Core"
 *   0x141b63460 u"BinaryFormat"
 *   0x141b63480 u"Core"
 *   0x141b63490 u"OldVersionFile"
 *   0x141b634b0 u"Core"
 *   0x141b634c0 u"FileVersionDump"
 *   0x141b634e0 u"Core"
 *   0x141b634f0 u"FileVersionDump"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg|stored
 *   0x141b62c84 g_141b62c84 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5174 g_1422b5174 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_14038a6f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038a6f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_14038a6f0_35 * */
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[60];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[100];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[112];
            uint64_t f0x1d0_64; /* pointer */
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[28];
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[4];
            uint32_t f0x200_32;
            uint8_t _pad_0x204[48];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[32];
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[36];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[1044];
            uint64_t f0x698_64; /* struct class_124 * */
            uint8_t _pad_0x6a0[20];
            uint32_t f0x6b4_32;
            uint8_t _pad_0x6b8[48];
            uint32_t f0x6e8_32;
            uint32_t f0x6ec_32;
            uint32_t f0x6f0_32;
            uint32_t f0x6f4_32;
            union { uint64_t f0x6f8_64; double f0x6f8_f64; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_0) == 1792, "");

struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x44_32, f0x50_32 */

struct s_14038a6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_32) == 12, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14038a6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_33) == 12, "");

struct s_14038a6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_34) == 8, "");

struct s_14038a6f0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[172];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_35) == 300, "");

struct s_14038a6f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_36) == 8, "");

struct s_14038a6f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_37) == 168, "");

struct s_14038a6f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_38) == 8, "");

struct s_14038a6f0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_39) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14038a6f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_40) == 8, "");

struct s_14038a6f0_41 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_41) == 4, "");

struct s_14038a6f0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_42) == 8, "");

struct s_14038a6f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_43) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14038a6f0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038a6f0_44) == 8, "");

// 0x14038a6f0 sub_14038a6f0 (2538 bytes)
// likely: the result (heuristic)
int8_t sub_14038a6f0(struct s_14038a6f0_0 *a1)
{
    uint32_t v1, v2, v12, v15, v28, v29, v30, v31, v36, v50, v51, v64, v69, v72, v73, v74, v77, v85, v87;
    struct class_141b56160 *v3, *v9, *v11, *v14, *v16, *v17, *v19, *v20, *v32, *v33, *v35, *v38, *v39;
    uint64_t v4, v6, v7, v8, v10, v18, v21, v23, v24, v25, v26, v27, v34, v42, v45, v46, v47, v48, v49,
        v52, v53, v54, v55, v56, v59, v62, v63, v67, v70, v71, v75, v78, v79, v81, v83;
    struct s_14038a6f0_32 *v5;
    struct class_141b56160 *v13;
    struct s_14038a6f0_33 *v22;
    struct class_141b56160 *v37;
    struct s_14038a6f0_35 *v40;
    bool v41, v86, v88;
    int32_t v43, v44, v61, v65, v66, v80, v82;
    struct s_14038a6f0_41 *v57;
    void *v58, *v84;
    uint16_t v60;
    struct s_14038a6f0_43 *v68;
    struct s_14038a6f0_44 *v76;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x6b4_32 == 0) {
        sub_140379030((void *)a1 + 496, (void *)a1 + 104);
        *(uint32_u *)(a1->f0x698_64 + 8) = a1->f0x6c_16;
        *(uint32_u *)(a1->f0x698_64 + 16) = a1->f0x6e_16;
        v1 = a1->f0x6c_32;
        a1->f0x1f8_32 = (uint16_t)v1;
        a1->f0x200_32 = (uint16_t)(v1 >> 16);
        v2 = a1->f0x74_32;
        if ((((int8_t)v2 > -1) & ((v2 & 0x2000200) != 0x2000200)) == 0) {
            v3 = (struct class_141b56160 *)a1->f0x698_64;
            v4 = (uint64_t)v3->vt->vf20_Bytes;
            v5 = (struct s_14038a6f0_32 *)sub_140393430((void *)a1 + 464, &local_58, 1);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            v7 = ((fn_t)v4)(v3, sub_1403a6150(shadow_0, v6, 1), (void *)a1 + 104) /* likely */;
            *(uint64_u *)local_50 = 0;
            v8 = local_58;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            if ((uint32_t)v7 == 0) {
                v9 = (struct class_141b56160 *)a1->f0x698_64;
                v10 = v9->vt->vf11(v9) /* likely */;
                v11 = (struct class_141b56160 *)a1->f0x698_64;
                v12 = v11->f0x50_32;
                if (v11 != NULL) {
                    v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
                }
                v13 = (struct class_141b56160 *)sub_14038f5c0(304) /* likely */;
                *(ptr_u *)shadow_0 = v13;
                if (v13 == NULL) {
                    v14 = NULL;
                } else if (a1->f0x1d8_32 == 0) {
                    v14 = (struct class_141b56160 *)class_141b56160__ctor(v13, &g_141a682c0);
                } else {
                    v14 = (struct class_141b56160 *)class_141b56160__ctor(v13, a1->f0x1d0_64);
                }
                a1->f0x698_64 = (uint64_t)v14;
                v14->f0x8_32 = a1->f0x6c_16;
                *(uint32_u *)(a1->f0x698_64 + 16) = a1->f0x6e_16;
                v15 = a1->f0x6c_32;
                a1->f0x1f8_32 = (uint16_t)v15;
                a1->f0x200_32 = (uint16_t)(v15 >> 16);
                v16 = (struct class_141b56160 *)a1->f0x698_64;
                v16->vt->vf14_DumpTempAllocsToFile(v16, v10) /* likely */;
                *(uint32_u *)(a1->f0x698_64 + 80) = v12;
                v17 = (struct class_141b56160 *)a1->f0x698_64;
                v18 = a1->f0x70_32;
                if ((uint32_t)v17->vt->vf17(v17, 0, v18) /* likely */ == 0) {
                    do {
                        Sleep(0.0) /* likely */;
                        v19 = (struct class_141b56160 *)a1->f0x698_64;
                    } while ((uint32_t)v19->vt->vf17(v19, 0, v18) /* likely */ == 0);
                }
                v20 = (struct class_141b56160 *)a1->f0x698_64;
                v21 = (uint64_t)v20->vt->vf20_Bytes;
                v22 = (struct s_14038a6f0_33 *)sub_140393430((void *)a1 + 464, &local_58, 1);
                if (v22->f0x8_32 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = v22->f0x0_64;
                }
                v24 = ((fn_t)v21)(v20, sub_1403a6150(shadow_0, v23, 1), (void *)a1 + 104) /* likely */;
                *(uint64_u *)local_50 = 0;
                v25 = local_58;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
                if ((uint32_t)v24 == 0) {
                    if (a1->f0x1d8_32 == (uint32_t)v24) {
                        v26 = (uint64_t)&g_141a682c0;
                    } else {
                        v26 = a1->f0x1d0_64;
                    }
                    sub_1403a5030(sub_140311750(*(uint64_u *)sub_140395de0(&local_58, u"BinaryFormat", u"Core", 0)), v26) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v27 = local_58;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                    }
                }
            }
        }
        v28 = a1->f0x74_32;
        if (((uint8_t)v28 & 8) == 0) {
            v29 = v28;
        } else {
            a1->f0x234_32 = 1;
            *(uint32_u *)(a1->f0x698_64 + 68) = 1;
            v29 = a1->f0x74_32;
        }
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v30 = v29 & 0xff7fffff;
            a1->f0x74_32 = v30;
            if (*(uint32_u *)&g_1423b8e1c == 0) {
                v29 = v30;
            } else {
                v31 = v29 & 0xff7ffff7;
                a1->f0x74_32 = v31;
                v29 = v31;
            }
        }
        if ((v29 >> 25) & 1) {
            v32 = (struct class_141b56160 *)a1->f0x698_64;
            if ((uint32_t)v32->vt->vf19_Bytes(v32, (void *)a1 + 104) /* likely */ == 0) {
                v33 = (struct class_141b56160 *)a1->f0x698_64;
                v34 = v33->vt->vf11(v33) /* likely */;
                v35 = (struct class_141b56160 *)a1->f0x698_64;
                v36 = v35->f0x50_32;
                if (v35 != NULL) {
                    v35->vt->vf0_deleting_dtor(v35, 1) /* likely */;
                }
                v37 = (struct class_141b56160 *)sub_14038f5c0(304) /* likely */;
                *(ptr_u *)shadow_0 = v37;
                if (v37 == NULL) {
                    v38 = NULL;
                } else if (a1->f0x1d8_32 == 0) {
                    v38 = (struct class_141b56160 *)class_141b56160__ctor(v37, &g_141a682c0);
                } else {
                    v38 = (struct class_141b56160 *)class_141b56160__ctor(v37, a1->f0x1d0_64);
                }
                a1->f0x698_64 = (uint64_t)v38;
                v38->vt->vf14_DumpTempAllocsToFile(v38, v34) /* likely */;
                *(uint32_u *)(a1->f0x698_64 + 80) = v36;
                v39 = (struct class_141b56160 *)a1->f0x698_64;
                v39->vt->vf19_Bytes(v39, (void *)a1 + 104) /* likely */;
            }
        }
        v40 = (struct s_14038a6f0_35 *)a1->f0x60_64;
        v41 = v40 == NULL;
        if (!v41) {
            v40->f0x128_32 = a1->f0x74_32 & 0xfffbffff;
            if (a1->f0x80_32 == 0) {
                v42 = (uint64_t)&g_141a682c0;
            } else {
                v42 = a1->f0x78_64;
            }
            v40->f0x74_64 = *(uint64_u *)sub_1403a6150(shadow_0, v42, 1);
            v43 = a1->f0xd8_32;
            v44 = *(uint32_u *)&g_1422b5160;
            *(uint32_u *)shadow_0 = v44;
            if (v43 > v44) {
                if (*(uint32_u *)&g_1423b8e00 == 0) {
                    if (a1->f0x1d8_32 == 0) {
                        v45 = (uint64_t)&g_141a682c0;
                    } else {
                        v45 = a1->f0x1d0_64;
                    }
                    v46 = sub_140376d80(*(uint64_u *)sub_140395de0(&local_48, u"SavedWithNewerVersion", u"Core", 0));
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v46, v45, *(uint32_u *)shadow_0, v43) /* likely */;
                    local_40 = 0;
                } else {
                    if ((v40->f0x128_8 & 0x20) != 0) goto L_b62;
                    shadow_1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 160);
                    if (a1->f0x1d8_32 == 0) {
                        *(ptr_u *)shadow_0 = (void *)&g_141a682c0;
                    } else {
                        *(uint64_u *)shadow_0 = a1->f0x1d0_64;
                    }
                    v47 = sub_140376d80(*(uint64_u *)sub_140396190(&local_48, "MapCheck_Message_SavedWithNewerVersion", u"UnrealEd", 0));
                    sub_140398300(&local_58, v47, *(uint64_u *)shadow_0, (uint32_t)v44, v43) /* likely */;
                    ((fn_t)shadow_1)(*(uint64_u *)&g_1423b8e70, 2, 0, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"SavedWithNewerVersion", 0) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v48 = local_58;
                    if (v48 != 0) {
                        sub_140324820(v48) /* likely */;
                        local_58 = 0;
                    }
                    local_40 = 0;
                }
                v49 = local_48;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
            L_b62:
                v40->f0x128_32 = v40->f0x128_32 | 0x20;
            }
        }
        v50 = a1->f0x74_32;
        if ((v50 >> 19) & 1 && (*(uint32_u *)&g_1423b8e00 == 0 || ((uint8_t)v50 & 8) == 0)) {
            v51 = 0;
        } else {
            v51 = 1;
        }
        a1->f0x258_32 = v51;
        if (!v41) {
            if (a1->f0x1d8_32 == 0) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = a1->f0x1d0_64;
            }
            v53 = wcsstr(v52, u"__Trashcan") /* likely */;
            if (v53 != 0) {
                if (a1->f0x1d8_32 == 0) {
                    v54 = (uint64_t)&g_141a682c0;
                } else {
                    v54 = a1->f0x1d0_64;
                }
                if ((uint32_t)((v53 - v54) >> 1) != -1) {
                    v40->f0x128_32 = v40->f0x128_32 | 0x40000;
                }
            }
        }
        if (a1->f0x68_32 != 0x9e2a83c1) {
            if (a1->f0x1d8_32 == 0) {
                v55 = (uint64_t)&g_141a682c0;
            } else {
                v55 = a1->f0x1d0_64;
            }
            v56 = *(uint64_u *)sub_140395de0(&local_48, u"BinaryFormat", u"Core", 0);
            if (v56 == 0) {
                v56 = (uint64_t)&g_141b62c84;
            } else {
                v57 = (struct s_14038a6f0_41 *)wcschr(v56, 96) /* likely */;
                if (v57 != NULL) {
                    if ((uint64_t)v57 > v56 && *(uint16_u *)((void *)v57 - 2) == 92) {
                        if (v57->f0x2_16 != 0) {
                            v57 = (struct s_14038a6f0_41 *)wcschr((void *)v57 + 2, 96) /* likely */;
                            if (v57 == NULL) goto L_b92;
                        }
                    }
                    v57->f0x0_16 = 37;
                    v58 = (void *)wcschr(v57, 126) /* likely */;
                    if (v58 != NULL) {
                        *(uint16_u *)v58 = 115;
                    }
                }
            }
        L_b92:
            sub_1403a5030(v56, v55) /* likely */;
            local_40 = 0;
            v59 = local_48;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
            }
        }
        v60 = a1->f0x6c_32;
        v61 = *(uint32_u *)&g_1422b5174;
        if (v60 < v61) {
            if (a1->f0x1d8_32 == 0) {
                v62 = (uint64_t)&g_141a682c0;
            } else {
                v62 = a1->f0x1d0_64;
            }
            sub_1403a5030(sub_140376d80(*(uint64_u *)sub_140395de0(&local_48, u"OldVersionFile", u"Core", 0)), v62, (uint32_t)v61, v60) /* likely */;
            local_40 = 0;
            v63 = local_48;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
            }
        }
        v64 = a1->f0x6c_32;
        v65 = *(uint32_u *)&g_1422b5178;
        v66 = *(uint32_u *)&g_1422b5170;
        if ((uint16_t)v64 > v66 || (uint16_t)(v64 >> 16) > v65) {
            if (a1->f0x1d8_32 == 0) {
                shadow_1 = (uint64_t)&g_141a682c0;
                *(ptr_u *)shadow_0 = (void *)&g_141a682c0;
            } else {
                v67 = a1->f0x1d0_64;
                shadow_1 = v67;
                *(uint64_u *)shadow_0 = v67;
            }
            v68 = (struct s_14038a6f0_43 *)sub_140395de0(&local_48, u"FileVersionDump", u"Core", 0);
            local_70 = v65;
            v69 = (uint16_t)(v64 >> 16);
            local_78 = v69;
            v70 = sub_140376f00(v68->f0x0_64);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v70, shadow_1, (uint16_t)v64, v66, v69, v65) /* likely */;
            local_40 = 0;
            v71 = local_48;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
            }
            v72 = *(uint32_u *)&g_1422b5178;
            v73 = a1->f0x6c_32;
            v74 = *(uint32_u *)&g_1422b5170;
            *(uint32_u *)shadow_0 = (uint16_t)v73;
            if (a1->f0x1d8_32 == 0) {
                v75 = (uint64_t)&g_141a682c0;
            } else {
                v75 = a1->f0x1d0_64;
            }
            v76 = (struct s_14038a6f0_44 *)sub_140395de0(&local_48, u"FileVersionDump", u"Core", 0);
            local_70 = v72;
            v77 = (uint16_t)(v73 >> 16);
            local_78 = v77;
            v78 = sub_140376f00(v76->f0x0_64);
            sub_1403a5030(v78, v75, *(uint32_u *)shadow_0, v74, v77, v72) /* likely */;
            local_40 = 0;
            v79 = local_48;
            if (v79 != 0) {
                sub_140324820(v79) /* likely */;
            }
        }
        v80 = a1->f0x98_32;
        a1->f0x158_32 = 0;
        if (a1->f0x15c_32 != (uint32_t)v80) {
            a1->f0x15c_32 = v80;
            v81 = a1->f0x150_64;
            if (v81 != 0 || v80 >= 1) {
                a1->f0x150_64 = sub_140324c10(v81, (uint32_t)(v80 * 56), 8) /* likely */;
            }
        }
        sub_1403817e0((void *)a1 + 352, a1->f0x90_32);
        v82 = a1->f0x88_32;
        a1->f0x148_32 = 0;
        if (a1->f0x14c_32 != (uint32_t)v82) {
            a1->f0x14c_32 = v82;
            v83 = a1->f0x140_64;
            if (v83 != 0 || v82 >= 1) {
                a1->f0x140_64 = sub_140324c10(v83, (uint32_t)(v82 << 3), 8) /* likely */;
            }
        }
        a1->f0x6b4_32 = 1;
        if ((a1->f0x280_32 & 0x2001) == 0) {
            v84 = *(ptr_u *)&g_1423b8e70;
            VCALL(v84, 9)(v84, 2, 6) /* likely */;
        }
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    v85 = a1->f0x6e8_32;
    if (v85 != 0) {
        v86 = v85 == 0;
    } else {
        if (a1->f0x6f0_32 == 0) {
            v87 = 0;
        } else {
            QueryPerformanceCounter(shadow_0) /* likely */;
            v88 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v88;
            v87 = v88;
        }
        v86 = v87 == 0;
    }
    return v86;
}
