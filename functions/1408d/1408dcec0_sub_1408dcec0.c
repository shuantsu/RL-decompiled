/* sub_1408dcec0 @ 0x1408dcec0
 * 2946 bytes, 150 blocks, 691 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfd40, unwind sub_1419cfd70
 * calls:
 *   0x1408dcef9 sub_1408d92a0
 *   0x1408dcf86 sub_140324c10
 *   0x1408dcfa8 memcpy (import)
 *   0x1408dcfb8 sub_1403c4d50
 *   0x1408dd002 sub_140324c10
 *   0x1408dd025 memcpy (import)
 *   0x1408dd035 sub_1403c4d50
 *   0x1408dd066 sub_1403e43f0
 *   0x1408dd080 sub_140324820
 *   0x1408dd09c sub_140324820
 *   0x1408dd0f9 sub_140324c10
 *   0x1408dd11a memcpy (import)
 *   0x1408dd129 sub_1403c4d50
 *   0x1408dd189 sub_140324c10
 *   0x1408dd1aa memcpy (import)
 *   0x1408dd1b9 sub_1403c4d50
 *   0x1408dd213 sub_140324c10
 *   0x1408dd234 memcpy (import)
 *   0x1408dd243 sub_1403c4d50
 *   0x1408dd280 sub_1403963c0
 *   0x1408dd297 sub_140324820
 *   0x1408dd2c2 sub_140324820
 *   0x1408dd2ea sub_140324820
 *   0x1408dd3f9 sub_140324820
 *   0x1408dd448 memmove (import)
 *   0x1408dd45f sub_1402d7bd0
 *   0x1408dd48f sub_140324c10
 *   0x1408dd4d8 sub_1403a6150
 *   0x1408dd54d sub_140324c10
 *   0x1408dd56e memcpy (import)
 *   0x1408dd584 sub_1403c4d50
 *   0x1408dd5d4 sub_140324c10
 *   0x1408dd5fb memcpy (import)
 *   0x1408dd62a sub_140324c10
 *   0x1408dd64d memcpy (import)
 *   0x1408dd666 sub_1403c4d50
 *   0x1408dd6ad sub_140324c10
 *   0x1408dd6ce memcpy (import)
 *   0x1408dd6dd sub_1403c4d50
 *   0x1408dd724 sub_140324c10
 *   0x1408dd745 memcpy (import)
 *   0x1408dd754 sub_1403c4d50
 *   0x1408dd790 sub_1403e43f0
 *   0x1408dd7a8 sub_140324820
 *   0x1408dd7c2 sub_140324820
 *   0x1408dd7de sub_140324820
 *   0x1408dd7f9 sub_140324820
 *   0x1408dd823 sub_1408dff00
 *   0x1408dd858 sub_1403a6150
 *   0x1408dd8a8 sub_1402d7bd0
 *   0x1408dd8d0 sub_140324c10
 *   0x1408dd966 sub_1403a6150
 *   0x1408dd9f3 sub_14032f580
 * structure: 72 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cde460 u"MorphTargetSet (%s) does not have BaseSkelMesh yet. Would yo..."
 *   0x141cde520 u"MorphTargetSet (%s) MorphTarget (%s) had invalid LOD (%d) th..."
 *   0x141cde6a0 u"None"
 *   0x141cde6b0 u"MorphTargetSet (%s) is added to the mesh (%s) that's not com..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1724 g_1423c1724 read 4
 * interface:
 *   signature: void sub_1408dcec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dcec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[580];
    uint64_t f0x280_64; /* struct s_1408dcec0_34 * */
    uint8_t _pad_0x288[320];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[948];
    uint64_t f0x788_64; /* pointer */
    uint32_t f0x790_32;
    uint32_t f0x794_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_0) == 1944, "");

struct s_1408dcec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_32) == 76, "");

struct s_1408dcec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1408dcec0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_33) == 120, "");

struct s_1408dcec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[244];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_34) == 316, "");

struct s_1408dcec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_35) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408dcec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_36) == 112, "");

struct s_1408dcec0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_37) == 88, "");

struct s_1408dcec0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_38) == 8, "");

struct s_1408dcec0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408dcec0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_39) == 648, "");

struct s_1408dcec0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_40) == 60, "");

struct s_1408dcec0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_41) == 60, "");

struct s_1408dcec0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_42) == 60, "");

struct s_1408dcec0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_43) == 8, "");

struct s_1408dcec0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcec0_44) == 8, "");

// 0x1408dcec0 sub_1408dcec0 (2946 bytes)
// likely: that there is no result (heuristic)
void sub_1408dcec0(struct s_1408dcec0_0 *a1)
{
    struct s_1408dcec0_32 *v1;
    int32_t v2, v9, v13, v19, v34, v39, v41, v45, v50, v59, v61, v62, v63, v64, v72, v76, v79, v83, v86,
        v89, v98, v105;
    int64_t v3, v22, v67;
    uint32_t v4, v7, v11, v31, v32, v37, v43, v48, v81, v85, v87, v90, v93, v95, v96, v99, v100, v101,
        v102, v103, v106, v108;
    struct s_1408dcec0_33 *v5;
    struct s_1408dcec0_34 *v6, *v26, *v92;
    uint64_t v8, v10, v12, v14, v15, v16, v18, v21, v23, v28, v29, v30, v33, v35, v38, v40, v42, v44,
        v46, v49, v51, v52, v53, v54, v55, v58, v65, v66, v68, v69, v70, v71, v73, v74, v75, v78, v80,
        v88, v91, v94, v97, v104, v107, v109, v110;
    struct s_1408dcec0_35 *v17;
    struct s_1408dcec0_36 *v20, *v24;
    void *v25, *v60, *v82, *v84;
    struct s_1408dcec0_38 *v27;
    struct s_1408dcec0_40 *v36;
    struct s_1408dcec0_41 *v47;
    struct s_1408dcec0_42 *v56;
    struct s_1408dcec0_43 *v57;
    struct s_1408dcec0_44 *v77;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = (void *)a1 + 1016;
    sub_1408d92a0(v1, 0);
    v2 = a1->f0x3d0_32 - 1;
    local_118 = v2;
    if (v2 < 0) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x3c8_64 + (v3 << 3));
        local_88 = (uint64_t)v5;
        if (v5 == NULL) goto continue_b146;
        if (v5->f0x70_64 == 0 && *(uint32_u *)&g_1423b8e00 != 0) {
            v6 = (struct s_1408dcec0_34 *)a1->f0x280_64;
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_100);
                    v7 = *(uint32_u *)local_f8;
                } else {
                    local_100 = 0;
                    *(uint32_u *)local_f8 = 16;
                    *(uint32_u *)&local_f8[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_100 = v8;
                    v9 = *(uint32_u *)local_f8;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_f8;
                    }
                }
                v10 = v7 != 0 ? local_100 : (uint64_t)&g_141a682c0;
                if (v5->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v5 + 72, &local_110);
                    v11 = *(uint32_u *)local_108;
                } else {
                    local_110 = 0;
                    *(uint32_u *)local_108 = 16;
                    *(uint32_u *)&local_108[4] = 16;
                    v12 = sub_140324c10(0, 32, 8) /* likely */;
                    local_110 = v12;
                    v13 = *(uint32_u *)local_108;
                    if (v13 == 0) {
                        v11 = v13;
                    } else {
                        memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                        v11 = *(uint32_u *)local_108;
                    }
                }
                v4 = v4 | 0x7800;
                v14 = sub_1403e43f0(1, u"MorphTargetSet (%s) does not have BaseSkelMesh yet. Would you like to set this up to (%s)", v11 != 0 ? local_110 : (uint64_t)&g_141a682c0, v10) /* likely */;
                *(uint64_u *)local_108 = 0;
                v15 = local_110;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_110 = 0;
                }
                *(uint64_u *)local_f8 = 0;
                v16 = local_100;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_100 = 0;
                }
                v3 = local_118;
                if ((uint32_t)v14 != 0) {
                    v5->f0x70_64 = a1->f0x280_64;
                }
            }
        }
        v17 = (struct s_1408dcec0_35 *)v5->f0x70_64;
        if ((uint64_t)v17 == a1->f0x280_64 || v17 == NULL) {
            shadow_2 = 0;
            if ((int32_t)v5->f0x68_32 < 1) goto continue_b146;
            local_80 = 0;
            v18 = 0;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v18 + v5->f0x60_64);
                local_90 = (uint64_t)v20;
                if (v20 == NULL) goto continue_b143;
                if (a1->f0x280_64 != 0) {
                    shadow_1 = 0;
                    local_138 = 0;
                    if ((int32_t)v20->f0x68_32 >= 1) {
                        local_130 = 0;
                        v21 = 0;
                        v22 = 0;
                        v23 = 0;
                        v24 = v20;
                        do {
                            v25 = (void *)v20->f0x60_64;
                            v26 = (struct s_1408dcec0_34 *)a1->f0x280_64;
                            if ((int32_t)v21 >= 0 && (int32_t)v21 < (int32_t)v26->f0x138_32 && *(uint32_u *)(*(uint64_u *)(v26->f0x130_64 + (v22 << 3)) + 84) >= *(uint32_u *)(v25 + v23 + 16)) goto continue_b129;
                            if (*(uint32_u *)&g_1423b8e00 != 0) {
                                if (*(uint32_u *)&g_1423c1724 != 0) goto continue_b129;
                                if (v24->f0x38_32 == -1) {
                                    v27 = (struct s_1408dcec0_38 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                                    v22 = local_138;
                                    v23 = local_130;
                                } else {
                                    v27 = (void *)v24 + 72;
                                }
                                v28 = v27->f0x0_64;
                                v29 = a1->f0x788_64;
                                v30 = v29 + ((int64_t)(int32_t)a1->f0x790_32 << 3);
                                while (v29 < v30) {
                                    if (*(uint64_u *)v29 == v28) {
                                        if ((uint32_t)((v29 - a1->f0x788_64) >> 3) != -1) goto continue_b129;
                                        break;
                                    }
                                    v29 = v29 + 8;
                                }
                                if (a1->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)a1 + 72, &local_a0);
                                    v31 = *(uint32_u *)local_98;
                                    v32 = v4 | 0x40;
                                } else {
                                    local_a0 = 0;
                                    *(uint32_u *)local_98 = 16;
                                    *(uint32_u *)&local_98[4] = 16;
                                    v33 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_a0 = v33;
                                    v34 = *(uint32_u *)local_98;
                                    if (v34 == 0) {
                                        v31 = v34;
                                    } else {
                                        memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                                        v31 = *(uint32_u *)local_98;
                                    }
                                    v32 = v4 | 0x40;
                                }
                                v35 = v31 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
                                v36 = *(ptr_u *)(shadow_0 + 640);
                                if (v36 != NULL) {
                                    if (v36->f0x38_32 != -1) {
                                        sub_1403c4d50((void *)v36 + 72, &local_128);
                                        v32 = v32 | 0x100;
                                        v37 = *(uint32_u *)local_120;
                                    } else {
                                        local_128 = 0;
                                        *(uint32_u *)local_120 = 16;
                                        *(uint32_u *)&local_120[4] = 16;
                                        v38 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_128 = v38;
                                        v39 = *(uint32_u *)local_120;
                                        if (v39 == 0) {
                                            v37 = v39;
                                        } else {
                                            memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
                                            v37 = *(uint32_u *)local_120;
                                        }
                                        v32 = v32 | 0x100;
                                    }
                                } else {
                                    local_128 = 0;
                                    *(uint32_u *)local_120 = 5;
                                    *(uint32_u *)&local_120[4] = 5;
                                    v40 = sub_140324c10(v36, 10, 8) /* likely */;
                                    local_128 = v40;
                                    v41 = *(uint32_u *)local_120;
                                    if (v41 == 0) {
                                        v37 = v41;
                                    } else {
                                        memcpy(v40, u"None", (int64_t)v41 << 1) /* likely */;
                                        v37 = *(uint32_u *)local_120;
                                    }
                                }
                                v42 = v37 != 0 ? local_128 : (uint64_t)&g_141a682c0;
                                if (v24->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v24 + 72, &local_b0);
                                    v43 = *(uint32_u *)local_a8;
                                } else {
                                    local_b0 = 0;
                                    *(uint32_u *)local_a8 = 16;
                                    *(uint32_u *)&local_a8[4] = 16;
                                    v44 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_b0 = v44;
                                    v45 = *(uint32_u *)local_a8;
                                    if (v45 == 0) {
                                        v43 = v45;
                                    } else {
                                        memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                                        v43 = *(uint32_u *)local_a8;
                                    }
                                }
                                v46 = v43 != 0 ? local_b0 : (uint64_t)&g_141a682c0;
                                v47 = (struct s_1408dcec0_41 *)local_88;
                                if (v47->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v47 + 72, &local_c0);
                                    v48 = *(uint32_u *)local_b8;
                                } else {
                                    local_c0 = 0;
                                    *(uint32_u *)local_b8 = 16;
                                    *(uint32_u *)&local_b8[4] = 16;
                                    v49 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_c0 = v49;
                                    v50 = *(uint32_u *)local_b8;
                                    if (v50 == 0) {
                                        v48 = v50;
                                    } else {
                                        memcpy(v49, u"<uninitialized>", (int64_t)v50 << 1) /* likely */;
                                        v48 = *(uint32_u *)local_b8;
                                    }
                                }
                                v4 = v32 | 0xbc;
                                v51 = sub_1403e43f0(1, u"MorphTargetSet (%s) MorphTarget (%s) had invalid LOD (%d) that's not compatible with mesh (%s) for (%s).\nDelete LOD\? Not doing so will result in visible corruption at that LOD level.", v48 != 0 ? local_c0 : (uint64_t)&g_141a682c0, v46, (uint32_t)v21, v42, v35) /* likely */;
                                *(uint64_u *)local_b8 = 0;
                                v52 = local_c0;
                                if (v52 != 0) {
                                    sub_140324820(v52) /* likely */;
                                    local_c0 = 0;
                                }
                                *(uint64_u *)local_a8 = 0;
                                v53 = local_b0;
                                if (v53 != 0) {
                                    sub_140324820(v53) /* likely */;
                                    local_b0 = 0;
                                }
                                *(uint64_u *)local_120 = 0;
                                v54 = local_128;
                                if (v54 != 0) {
                                    sub_140324820(v54) /* likely */;
                                    local_128 = 0;
                                }
                                *(uint64_u *)local_98 = 0;
                                v55 = local_a0;
                                if (v55 != 0) {
                                    sub_140324820(v55) /* likely */;
                                    local_a0 = 0;
                                }
                                if ((uint32_t)v51 == 0) {
                                    v56 = (struct s_1408dcec0_42 *)local_90;
                                    if (v56->f0x38_32 == -1) {
                                        v57 = (struct s_1408dcec0_43 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                                    } else {
                                        v57 = (void *)v56 + 72;
                                    }
                                    v58 = v57->f0x0_64;
                                    a1 = (struct s_1408dcec0_0 *)shadow_0;
                                    v59 = a1->f0x790_32;
                                    if (v59 >= 1) {
                                        v60 = (void *)a1->f0x788_64;
                                        v61 = 0;
                                        do {
                                            if (*(uint64_u *)v60 != v58) goto continue_1408dd885;
                                            v24 = (struct s_1408dcec0_36 *)local_90;
                                            v22 = local_138;
                                            v23 = local_130;
                                            goto continue_b129;
                                        continue_1408dd885:
                                            v62 = v61 + 1;
                                            v60 = v60 + 8;
                                            v61 = v62;
                                        } while (v61 < v59);
                                    }
                                    v63 = v59 + 1;
                                    a1->f0x790_32 = v63;
                                    v64 = a1->f0x794_32;
                                    if (v63 <= v64) {
                                        *(uint64_u *)(a1->f0x788_64 + ((int64_t)v59 << 3)) = v58;
                                        v24 = (struct s_1408dcec0_36 *)local_90;
                                        v22 = local_138;
                                        v23 = local_130;
                                        goto continue_b129;
                                    }
                                    v65 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 8);
                                    a1->f0x794_32 = v65;
                                    v66 = a1->f0x788_64;
                                    if (v66 != 0 || (int32_t)v65 >= 1) {
                                        a1->f0x788_64 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
                                        *(uint64_u *)(a1->f0x788_64 + ((int64_t)v59 << 3)) = v58;
                                    } else {
                                        *(uint64_u *)(a1->f0x788_64 + ((int64_t)v59 << 3)) = v58;
                                    }
                                } else {
                                    local_138 = local_138 - 1;
                                    local_130 = local_130 - 24;
                                    sub_1408dff00((void *)v20 + 96, (uint32_t)v21, 1, 1);
                                    v21 = (uint32_t)v21 - 1;
                                    a1 = (struct s_1408dcec0_0 *)shadow_0;
                                }
                                v24 = (struct s_1408dcec0_36 *)local_90;
                                v22 = local_138;
                                v23 = local_130;
                            } else {
                                shadow_1 = shadow_1 - 1;
                                local_138 = v22 - 1;
                                local_130 = v23 - 24;
                                v67 = (int32_t)(v21 + 1);
                                if (v22 < v67) {
                                    v68 = v22 * 24;
                                    v69 = v67 - v22;
                                    do {
                                        v70 = v20->f0x60_64 + v68;
                                        *(uint64_u *)(v70 + 8) = 0;
                                        v71 = *(uint64_u *)v70;
                                        if (v71 != 0) {
                                            sub_140324820(v71) /* likely */;
                                            *(uint64_u *)v70 = 0;
                                        }
                                        v68 = v68 + 24;
                                        v69 = v69 - 1;
                                    } while (v69 != 0);
                                    v24 = (struct s_1408dcec0_36 *)local_90;
                                }
                                v72 = v20->f0x68_32 + ~(uint32_t)v21;
                                if (v72 != 0) {
                                    v73 = v20->f0x60_64;
                                    memmove(v73 + (int64_t)(int32_t)v21 * 24, v73 + v67 * 24, (int64_t)v72 * 24, v73) /* likely */;
                                }
                                v20->f0x68_32 = v20->f0x68_32 - 1;
                                v74 = sub_1402d7bd0(v20->f0x68_32, v20->f0x6c_32, 24);
                                if ((uint32_t)v74 == v20->f0x6c_32) {
                                    v21 = shadow_1;
                                    a1 = (struct s_1408dcec0_0 *)shadow_0;
                                    v24 = (struct s_1408dcec0_36 *)local_90;
                                } else {
                                    v20->f0x6c_32 = v74;
                                    v75 = v20->f0x60_64;
                                    if (v75 != 0 || (int32_t)v74 >= 1) {
                                        v20->f0x60_64 = sub_140324c10(v75, (uint32_t)(v74 * 3) << 3, 8) /* likely */;
                                        v21 = shadow_1;
                                        a1 = (struct s_1408dcec0_0 *)shadow_0;
                                        v22 = local_138;
                                        v23 = local_130;
                                        goto continue_b129;
                                    }
                                    v21 = shadow_1;
                                    a1 = (struct s_1408dcec0_0 *)shadow_0;
                                    v24 = (struct s_1408dcec0_36 *)local_90;
                                }
                                v22 = local_138;
                                v23 = local_130;
                            }
                        continue_b129:
                            v76 = (uint32_t)v21 + 1;
                            shadow_1 = v76;
                            v22 = v22 + 1;
                            local_138 = v22;
                            v23 = v23 + 24;
                            local_130 = v23;
                            v21 = (uint32_t)v76;
                        } while (v76 < (int32_t)v24->f0x68_32);
                        v20 = v24;
                        v1 = (void *)a1 + 1016;
                        v19 = shadow_2;
                        v18 = local_80;
                    }
                    v5 = (struct s_1408dcec0_33 *)local_88;
                }
                if (v20->f0x38_32 == -1) {
                    v77 = (struct s_1408dcec0_44 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
                } else {
                    v77 = (void *)v20 + 72;
                }
                v78 = v77->f0x0_64;
                v79 = v1->f0x48_32;
                if (v79 != 0) {
                    v80 = v1->f0x40_64;
                    v81 = *(uint32_u *)(((v80 == 0 ? (uint64_t)v1 + 56 : 0) | v80) + ((((int64_t)v79 - 1) & (int32_t)v78) << 2));
                    v82 = (void *)v1->f0x0_64;
                    v83 = v81;
                    while (v83 != -1) {
                        v84 = v82 + (int64_t)v83 * 24;
                        if (*(uint64_u *)v84 == v78) {
                            if ((v84 == NULL ? 0 : (uint64_t)v84 + 8) != 0) goto continue_b143;
                            break;
                        }
                        v85 = *(uint32_u *)(v84 + 16);
                        v83 = v85;
                    }
                }
                local_78 = v78;
                local_70 = (uint64_t)v20;
                sub_14032f580(v1, shadow_3, &local_78, 0);
            continue_b143:
                v86 = v19 + 1;
                shadow_2 = v86;
                v18 = v18 + 8;
                local_80 = v18;
                v19 = v86;
            } while (v19 < (int32_t)v5->f0x68_32);
        } else {
            if (v17->f0x38_32 != -1) {
                sub_1403c4d50((void *)v17 + 72, &local_d0);
                v87 = *(uint32_u *)local_c8;
            } else {
                local_d0 = 0;
                *(uint32_u *)local_c8 = 16;
                *(uint32_u *)&local_c8[4] = 16;
                v88 = sub_140324c10(0, 32, 8) /* likely */;
                local_d0 = v88;
                v89 = *(uint32_u *)local_c8;
                if (v89 == 0) {
                    v87 = v89;
                } else {
                    memcpy(v88, u"<uninitialized>", (int64_t)v89 << 1) /* likely */;
                    v87 = *(uint32_u *)local_c8;
                }
            }
            v90 = v4 | 0x18001;
            shadow_1 = v90;
            v91 = v87 != 0 ? local_d0 : (uint64_t)&g_141a682c0;
            v92 = (struct s_1408dcec0_34 *)a1->f0x280_64;
            if (v92 == NULL) {
                v93 = v90;
                v94 = (uint64_t)u"None";
            } else if (v92->f0x38_32 != -1) {
                sub_1403c4d50((void *)v92 + 72, &local_e0);
                v95 = *(uint32_u *)local_d8;
                v96 = v4 | 0x78003;
                shadow_1 = v96;
                v93 = v96;
                v94 = v95 != 0 ? local_e0 : (uint64_t)&g_141a682c0;
            } else {
                local_e0 = 0;
                *(uint32_u *)local_d8 = 16;
                *(uint32_u *)&local_d8[4] = 16;
                v97 = sub_140324c10(0, 32, 8) /* likely */;
                local_e0 = v97;
                v98 = *(uint32_u *)local_d8;
                if (v98 == 0) {
                    v99 = v98;
                    v100 = v4 | 0x78003;
                    shadow_1 = v100;
                    v93 = v100;
                    v94 = v99 != 0 ? local_e0 : (uint64_t)&g_141a682c0;
                } else {
                    memcpy(v97, u"<uninitialized>", (int64_t)v98 << 1) /* likely */;
                    v101 = *(uint32_u *)local_d8;
                    v102 = v4 | 0x78003;
                    shadow_1 = v102;
                    v93 = v102;
                    v94 = v101 != 0 ? local_e0 : (uint64_t)&g_141a682c0;
                }
            }
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50((void *)v5 + 72, &local_f0);
                v103 = *(uint32_u *)local_e8;
            } else {
                local_f0 = 0;
                *(uint32_u *)local_e8 = 16;
                *(uint32_u *)&local_e8[4] = 16;
                v104 = sub_140324c10(0, 32, 8) /* likely */;
                local_f0 = v104;
                v105 = *(uint32_u *)local_e8;
                if (v105 == 0) {
                    v103 = v105;
                } else {
                    memcpy(v104, u"<uninitialized>", (int64_t)v105 << 1) /* likely */;
                    v103 = *(uint32_u *)local_e8;
                }
            }
            v106 = v93 | 0x600;
            shadow_1 = v106;
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"MorphTargetSet (%s) is added to the mesh (%s) that's not compatible. BaseSkelMesh has to be (%s)", v103 != 0 ? local_f0 : (uint64_t)&g_141a682c0, v94, v91) /* likely */;
            *(uint64_u *)local_e8 = 0;
            v107 = local_f0;
            if (v107 != 0) {
                sub_140324820(v107) /* likely */;
                local_f0 = 0;
            }
            if (((uint8_t)v93 & 2) == 0) {
                v4 = v106;
            } else {
                v108 = v106 & 0xfffffffd;
                shadow_1 = v108;
                *(uint64_u *)local_d8 = 0;
                v109 = local_e0;
                if (v109 == 0) {
                    v4 = v108;
                } else {
                    sub_140324820(v109) /* likely */;
                    local_e0 = 0;
                    v4 = v108;
                }
            }
            if (((uint8_t)v4 & 1) != 0) {
                *(uint64_u *)local_c8 = 0;
                v110 = local_d0;
                if (v110 != 0) {
                    sub_140324820(v110) /* likely */;
                    local_d0 = 0;
                }
                v4 = v4 & 0xfffffffe;
            }
        }
        v3 = local_118;
    continue_b146:
        v3 = v3 - 1;
        local_118 = v3;
    } while (v3 > -1);
    return;
}
