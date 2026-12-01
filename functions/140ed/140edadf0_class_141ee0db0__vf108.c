/* class_141ee0db0::vf108 @ 0x140edadf0
 * name: class_141ee0db0::vf108 (vtable); C name class_141ee0db0__vf108
 * 2769 bytes, 117 blocks, 752 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edae93 sub_140f49810
 *   0x140edaef1 sub_140f49810
 *   0x140edb055 sub_1403a9c70
 *   0x140edb068 (indirect)
 *   0x140edb087 sub_14072ec30
 *   0x140edb0a4 sub_140716a50
 *   0x140edb1da sub_1403a9c70
 *   0x140edb1ec (indirect)
 *   0x140edb226 sub_1402d7bd0
 *   0x140edb246 sub_140324c10
 *   0x140edb258 sub_1402d58b0
 *   0x140edb474 sub_1402d7bd0
 *   0x140edb499 sub_140324c10
 *   0x140edb545 sub_140324c10
 *   0x140edb57a sub_140324c10
 *   0x140edb5f0 sub_140324c10
 *   0x140edb614 sub_140396550
 *   0x140edb64d sub_140396550
 *   0x140edb69a sub_1402d86e0
 *   0x140edb81c wcsstr (import)
 *   0x140edb875 sub_140324820
 *   0x140edb888 sub_140324820
 *   0x140edb895 sub_1402d3ad0
 *   0x140edb8a1 __security_check_cookie
 * structure: 60 ifs, 0 switches, 9 loops, 17 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141e81148 u"Loadout"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425163e0 g_1425163e0 read 8
 *   0x142517078 g_142517078 read 8
 * class: class_141ee0db0 (slot 108, overrides class_141c81748::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141ee0db0__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c81748::vf99 at 0x140700c8a, through class_141c81748::vf108
 */
struct s_140edadf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_1) == 12, "");

struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x240_64, f0x248_32 */

struct s_140edadf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140edadf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_32) == 88, "");

struct s_140edadf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edadf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_33) == 136, "");

struct s_140edadf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140edadf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_34) == 112, "");

struct s_140edadf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140edadf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_35) == 88, "");

struct s_140edadf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edadf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_36) == 136, "");

struct s_140edadf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_37) == 232, "");

struct s_140edadf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_38) == 232, "");

struct s_140edadf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_39) == 256, "");

struct s_140edadf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_40) == 256, "");

struct s_140edadf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_41) == 256, "");

struct s_140edadf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_42) == 256, "");

struct s_140edadf0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_43) == 256, "");

struct s_140edadf0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_44) == 256, "");

struct s_140edadf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_45) == 256, "");

struct s_140edadf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_46) == 256, "");

struct s_140edadf0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_47) == 8, "");

struct s_140edadf0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_48) == 252, "");

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140716a50_1; /* likely: accessed elsewhere (types.h) */

struct s_140edadf0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_49) == 36, "");

struct s_140edadf0_50 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_50) == 16, "");

struct s_140edadf0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_51) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140edadf0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edadf0_52) == 28, "");

// 0x140edadf0 class_141ee0db0__vf108 (2769 bytes)
// likely: that there is no result (heuristic)
void class_141ee0db0__vf108(struct class_141ee0db0 *this, struct s_140edadf0_1 *a2)
{
    void *v1, *v23, *v25, *v35, *v60, *v63, *v97, *v99, *v103, *v105, *v118;
    int32_t v2, v8, v13, v24, v28, v30, v31, v32, v39, v52, v58, v61, v73, v74, v75, v76, v86, v89, v94,
        v95, v96, v98, v100, v101;
    uint64_t v3, v5, v7, v9, v11, v21, v27, v33, v34, v36, v40, v41, v43, v54, v56, v57, v62, v66, v67,
        v70, v72, v77, v87, v88, v90, v91, v92, v93, v102, v104, v106, v108, v110, v112, v115, v116, v119,
        v120, v121, v123;
    struct s_140edadf0_32 *v4;
    struct s_140edadf0_33 *v6;
    struct s_140edadf0_35 *v10;
    struct s_140edadf0_36 *v12;
    uint32_t v14, v15, v16, v17, v18, v19, v20, v22, v26, v29, v38, v42, v44, v45, v46, v47, v48, v49,
        v50, v51, v53, v55, v59, v68, v69, v71, v78, v79, v80, v81, v82, v83, v84, v85, v107, v109, v111,
        v113, v122;
    struct s_140edadf0_50 *v37;
    uint8_t v64, v65;
    struct s_140edadf0_47 *v114;
    struct s_140edadf0_49 *v117;
    uint8_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_f0 = (uint64_t)a2;
    local_100 = (uint64_t)this;
    local_108 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_120 = 0;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = NULL;
        v2 = 0;
    } else {
        local_f8 = 0;
        local_c0 = 0;
        v3 = 0;
        v2 = 0;
        v1 = NULL;
        do {
            v4 = *(ptr_u *)*(uint64_u *)(a2->f0x0_64 + v3);
            if (v4 == NULL) goto continue_b19;
            v5 = sub_140f49810();
            if (v5 != 0) {
                v6 = (struct s_140edadf0_33 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b18;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140edadf0_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b18;
                }
            }
            if ((int32_t)this->f0x248_32 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = v7 << 3;
                    local_108 = v9;
                    v10 = *(ptr_u *)(*(uint64_u *)(this->f0x240_64 + v9) + 104);
                    if (v10 == NULL) goto continue_b16;
                    v11 = sub_140f49810();
                    if (v11 != 0) {
                        v12 = (struct s_140edadf0_36 *)v10->f0x50_64;
                        if (v12 == NULL) goto continue_b16;
                        while ((uint64_t)v12 != v11) {
                            v12 = (struct s_140edadf0_36 *)v12->f0x80_64;
                            if (v12 == NULL) goto continue_b16;
                        }
                    }
                    if ((void *)v10 != v4) goto continue_b16;
                    v13 = local_50;
                    if (v13 != 0) {
                        v14 = (0x9e3779b9 - (uint32_t)(uint64_t)v10) ^ ((uint32_t)(uint64_t)v10 << 8);
                        v15 = -(uint32_t)((uint64_t)v10 + v14) ^ (v14 >> 13);
                        v16 = ((uint32_t)(uint64_t)v10 - v15 - v14) ^ (v15 >> 12);
                        v17 = (v14 - v16 - v15) ^ (v16 << 16);
                        v18 = (v15 - v17 - v16) ^ (v17 >> 5);
                        v19 = (v16 - v18 - v17) ^ (v18 >> 3);
                        v20 = (v17 - v19 - v18) ^ (v19 << 10);
                        v21 = local_58;
                        v22 = *(uint32_u *)(((v21 != 0 ? 0 : (uint64_t)local_60) | v21) + ((((int32_t)(v18 - v20 - v19) ^ ((uint64_t)v20 >> 15)) & ((int64_t)v13 - 1)) << 2));
                        v23 = (void *)local_98;
                        v24 = v22;
                        while (v24 != -1) {
                            v25 = v23 + ((int64_t)v24 << 4);
                            if (*(uint64_u *)v25 == (uint64_t)v10) goto continue_b16;
                            v26 = *(uint32_u *)(v25 + 8);
                            v24 = v26;
                        }
                    }
                    local_a8 = 0;
                    local_b0 = (uint64_t)v4;
                    v27 = (uint64_t)this->vt->vf67;
                    ((fn_t)v27)(this, sub_1403a9c70(this, *(uint64_u *)&g_1425163e0, 0), &local_b0, 0) /* likely */;
                    v28 = *(uint32_u *)&local_68[4];
                    if (v28 < 1) {
                        v29 = *(uint32_u *)local_90;
                        v30 = v29 + 1;
                        *(uint32_u *)local_90 = v30;
                        v31 = *(uint32_u *)&local_90[4];
                        if (v30 > v31) {
                            v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 16);
                            *(uint32_u *)&local_90[4] = v32;
                            v33 = local_98;
                            if (v33 != 0 || v32 >= 1) {
                                local_98 = sub_140324c10(v33, (uint32_t)(v32 << 4), 8) /* likely */;
                            }
                        }
                        sub_1402d58b0(local_88, 1);
                        v34 = v29;
                        v35 = (void *)local_98;
                    } else {
                        v34 = *(int32_u *)local_68;
                        v35 = (void *)local_98;
                        *(uint32_u *)local_68 = *(uint32_u *)(v35 + (v34 << 4));
                        *(uint32_u *)&local_68[4] = v28 - 1;
                    }
                    v36 = (int64_t)(int32_t)v34 << 4;
                    v37 = v35 + v36;
                    v38 = v34;
                    if ((int32_t)v34 > -1) {
                        v39 = v38;
                    } else {
                        v39 = v34 + 31;
                    }
                    v40 = (int64_t)(v39 >> 5) << 2;
                    local_b8 = v40;
                    v41 = local_78;
                    v42 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                    v43 = (v41 | (v41 != 0 ? 0 : (uint64_t)local_88)) + v40;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | v42;
                    if (v37 != NULL) {
                        v37->f0x0_64 = (uint64_t)v10;
                        v37->f0x8_32 = 0xffffffff;
                    }
                    v44 = v37->f0x0_32;
                    v45 = (v44 << 8) ^ (0x9e3779b9 - v44);
                    v46 = -(v44 + v45) ^ (v45 >> 13);
                    v47 = (v44 - v46 - v45) ^ (v46 >> 12);
                    v48 = (v45 - v47 - v46) ^ (v47 << 16);
                    v49 = (v46 - v48 - v47) ^ (v48 >> 5);
                    v50 = (v47 - v49 - v48) ^ (v49 >> 3);
                    v51 = (v48 - v50 - v49) ^ (v50 << 10);
                    v52 = (v49 - v51 - v50) ^ (v51 >> 15);
                    v53 = *(uint32_u *)local_90;
                    v54 = local_58;
                    if (v53 - *(uint32_u *)&local_68[4] == 1) {
                        v55 = v53;
                        v56 = local_50;
                    } else {
                        v57 = v37->f0x0_64;
                        v58 = local_50;
                        if (v58 != 0) {
                            v59 = *(uint32_u *)(((v54 != 0 ? 0 : (uint64_t)local_60) | v54) + ((((int64_t)v58 - 1) & v52) << 2));
                            v60 = (void *)local_98;
                            v61 = v59;
                            while (v61 != -1) {
                                v62 = v61;
                                v63 = v60 + (v62 << 4);
                                if (*(uint64_u *)v63 != v57) goto continue_140edb38c;
                                v64 = v61 != -1;
                                local_128 = v64;
                                if (v61 == -1) {
                                    v65 = v64;
                                    v55 = v53;
                                    v56 = v58;
                                } else {
                                    *(uint64_u *)v63 = v57;
                                    *(uint32_u *)(local_98 + v36) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                                    *(uint32_u *)local_68 = v34;
                                    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                                    v66 = local_78;
                                    v67 = ((v66 != 0 ? 0 : (uint64_t)local_88) | v66) + local_b8;
                                    *(uint32_u *)v67 = *(uint32_u *)v67 & ~v42;
                                    v65 = local_128;
                                    v55 = *(uint32_u *)local_90;
                                    v56 = local_50;
                                    v54 = local_58;
                                    v38 = v61;
                                }
                                this = (struct class_141ee0db0 *)local_100;
                                if (v65 == 0) goto L_b64;
                                goto L_b57;
                            continue_140edb38c:
                                v68 = *(uint32_u *)(v63 + 8);
                                v61 = v68;
                            }
                        }
                        v55 = v53;
                        v56 = v58;
                        this = (struct class_141ee0db0 *)local_100;
                    }
                L_b64:
                    v69 = v55 - *(uint32_u *)&local_68[4];
                    if (v69 < 4) {
                        v70 = 1;
                    } else {
                        v71 = v69 >> 1;
                        v70 = (uint32_t)1 << ((uint8_t)((32 - clz32(v71 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v71 + 8)) << 26)) >> 31)) & 0x1f);
                    }
                    if ((int32_t)v69 >= 1) {
                        if ((uint32_t)v56 == 0 || (int32_t)v56 < (int32_t)v70) {
                            local_50 = v70;
                            if (v54 != 0) {
                                v54 = sub_140324c10(v54, 0, 8) /* likely */;
                                local_58 = v54;
                                v70 = local_50;
                            }
                            if ((uint32_t)v70 == 0) goto L_b57;
                            if ((v70 >> 31) & 1) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v70, 0) /* likely */;
                                v70 = local_50;
                                v54 = local_58;
                            } else {
                                if ((uint32_t)v70 > 1) {
                                    if (v54 == 0) {
                                        if ((int32_t)v70 >= 1) {
                                            v54 = sub_140324c10(0, (uint32_t)(v70 << 2), 8) /* likely */;
                                            local_58 = v54;
                                            if (v54 != 0) goto L_b78;
                                        }
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!", v54) /* likely */;
                                        v54 = local_58;
                                        goto L_b78;
                                    }
                                    v72 = (uint32_t)(v70 << 2);
                                } else {
                                    if (v54 == 0) goto L_b79;
                                    v72 = 0;
                                }
                                v54 = sub_140324c10(v54, v72, 8) /* likely */;
                                local_58 = v54;
                            L_b78:
                                v70 = local_50;
                            L_b79:;
                            }
                            if ((int32_t)v70 >= 1) {
                                v73 = 0;
                                for (;;) {
                                    *(uint32_u *)(((v54 != 0 ? 0 : (uint64_t)local_60) | v54) + ((((int64_t)(int32_t)v70 - 1) & v73) << 2)) = 0xffffffff;
                                    v74 = v73 + 1;
                                    v75 = local_50;
                                    if (v74 >= v75) {
                                        v70 = (uint32_t)v75;
                                        break;
                                    }
                                    v70 = (uint32_t)v75;
                                    v73 = v74;
                                    v54 = local_58;
                                }
                            }
                            local_e8 = (uint64_t)&local_98;
                            local_e0 = 0;
                            local_dc = 1;
                            local_d8 = (uint64_t)local_88;
                            local_d0 = 0xffffffff;
                            *(uint64_u *)local_cc = 0;
                            if (*(uint32_u *)local_70 == 0) {
                                v76 = 0;
                            L_b92:
                                if (v76 < 0 || v76 >= *(int32_u *)(local_d8 + 24)) goto L_b58;
                                v77 = ((int64_t)v76 << 4) + *(uint64_u *)local_e8;
                                v78 = *(uint32_u *)v77;
                                v79 = (0x9e3779b9 - v78) ^ (v78 << 8);
                                v80 = -(v79 + v78) ^ (v79 >> 13);
                                v81 = (v78 - v80 - v79) ^ (v80 >> 12);
                                v82 = (v79 - v81 - v80) ^ (v81 << 16);
                                v83 = (v80 - v82 - v81) ^ (v82 >> 5);
                                v84 = (v81 - v83 - v82) ^ (v83 >> 3);
                                v85 = (v82 - v84 - v83) ^ (v84 << 10);
                                v86 = ((v83 - v85 - v84) ^ (v85 >> 15)) & (uint32_t)(v70 - 1);
                                *(uint32_u *)(v77 + 12) = v86;
                                v87 = local_58;
                                *(uint32_u *)(v77 + 8) = *(uint32_u *)(((v87 != 0 ? 0 : (uint64_t)local_60) | v87) + (((int32_t)(local_50 - 1) & (int64_t)v86) << 2));
                                v88 = local_58;
                                *(uint32_u *)(((v88 != 0 ? 0 : (uint64_t)local_60) | v88) + (((int32_t)(local_50 - 1) & (int64_t)v86) << 2)) = v76;
                                local_d0 = local_d0 & ~local_dc;
                            }
                            sub_1402d86e0(&local_e0);
                            v76 = *(uint32_u *)local_cc;
                            v70 = local_50;
                            goto L_b92;
                        }
                    }
                    v89 = (uint32_t)(v56 - 1) & v52;
                    v37->f0xc_32 = v89;
                    v90 = local_58;
                    v37->f0x8_32 = *(uint32_u *)(((v90 != 0 ? 0 : (uint64_t)local_60) | v90) + ((((int64_t)(int32_t)local_50 - 1) & v89) << 2));
                    v91 = local_58;
                    *(uint32_u *)(((v91 != 0 ? 0 : (uint64_t)local_60) | v91) + ((((int64_t)(int32_t)local_50 - 1) & v89) << 2)) = v38;
                    goto L_b58;
                L_b57:
                L_b58:
                    v92 = local_108;
                    v93 = local_a8;
                    *(uint64_u *)(*(uint64_u *)(v92 + this->f0x240_64) + 104) = v93;
                    *(uint64_u *)(*(uint64_u *)local_f0 + (local_f8 << 3)) = *(uint64_u *)(v92 + this->f0x240_64) + 104;
                    v94 = *(uint32_u *)local_118;
                    v95 = v94 + 1;
                    *(uint32_u *)local_118 = v95;
                    v96 = *(uint32_u *)&local_118[4];
                    if (v95 <= v96) {
                        v1 = (void *)local_120;
                        v97 = v1 + ((int64_t)v94 << 4);
                        *(ptr_u *)v97 = v10;
                        *(uint64_u *)(v97 + 8) = v93;
                        v2 = v95;
                        goto continue_b19;
                    }
                    v98 = (uint32_t)sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 16);
                    *(uint32_u *)&local_118[4] = v98;
                    v1 = (void *)local_120;
                    if (v1 != NULL || v98 >= 1) {
                        v1 = (void *)sub_140324c10(v1, (uint32_t)(v98 << 4), 8) /* likely */;
                        local_120 = (uint64_t)v1;
                    }
                    v2 = *(uint32_u *)local_118;
                    v99 = v1 + ((int64_t)v94 << 4);
                    *(ptr_u *)v99 = v10;
                    *(uint64_u *)(v99 + 8) = v93;
                    goto continue_b19;
                continue_b16:
                    v100 = v8 + 1;
                    v7 = v7 + 1;
                    v8 = v100;
                } while (v8 < (int32_t)this->f0x248_32);
            }
        L_b18:
            v2 = *(uint32_u *)local_118;
        continue_b19:
            v101 = local_110 + 1;
            local_110 = v101;
            local_f8 = local_f8 + 1;
            v3 = local_c0 + 8;
            local_c0 = v3;
            a2 = (struct s_140edadf0_1 *)local_f0;
        } while (v101 < (int32_t)a2->f0x8_32);
    }
    v102 = ((int64_t)v2 << 4) + (uint64_t)v1;
    v103 = v1;
    while ((uint64_t)v103 != v102) {
        v104 = *(uint64_u *)(*(uint64_u *)v103 + 224);
        if (v104 != 0) {
            v105 = v103 + 8;
            *(uint64_u *)(*(uint64_u *)v105 + 224) = v104;
            v106 = *(uint64_u *)v105 + 252;
            v107 = *(uint32_u *)v106;
            *(uint32_u *)v106 = ((v107 ^ *(uint32_u *)(*(uint64_u *)v103 + 252)) & 0x800) ^ v107;
            v108 = *(uint64_u *)v105 + 252;
            v109 = *(uint32_u *)v108;
            *(uint32_u *)v108 = ((v109 ^ *(uint32_u *)(*(uint64_u *)v103 + 252)) & 0x1000) ^ v109;
            v110 = *(uint64_u *)v105 + 252;
            v111 = *(uint32_u *)v110;
            *(uint32_u *)v110 = ((v111 ^ *(uint32_u *)(*(uint64_u *)v103 + 252)) & 0x2000) ^ v111;
            v112 = *(uint64_u *)v105 + 252;
            v113 = *(uint32_u *)v112;
            *(uint32_u *)v112 = ((v113 ^ *(uint32_u *)(*(uint64_u *)v103 + 252)) & 0x4000) ^ v113;
        }
        v114 = *(ptr_u *)v103;
        local_108 = *(uint64_u *)(v103 + 8);
        v115 = *(uint64_u *)(v114->f0x0_64 + 536);
        ((fn_t)v115)(v114, sub_1403a9c70(v114, *(uint64_u *)&g_142517078, 0), &local_108, 0) /* likely */;
        v116 = *(uint64_u *)v103 + 248;
        *(uint32_u *)v116 = *(uint32_u *)v116 & 0xfffffff7;
        sub_14072ec30(*(uint64_u *)&g_1424ffc98, *(uint64_u *)v103, 0, 1);
        *(uint64_u *)v103 = 0;
        v103 = v103 + 16;
    }
    sub_140716a50(this, local_f0);
    v117 = (struct s_140edadf0_49 *)this->f0x100_64;
    v118 = (void *)v117 + (int64_t)(int32_t)this->f0x108_32 * 72;
    while (v117 != v118) {
        if (v117->f0x18_32 == 0) {
            v119 = (uint64_t)&g_141a682c0;
        } else {
            v119 = v117->f0x10_64;
        }
        v120 = wcsstr(v119, u"Loadout") /* likely */;
        if (v120 == 0) goto continue_140edb844;
        if (v117->f0x18_32 == 0) {
            v121 = (uint64_t)&g_141a682c0;
        } else {
            v121 = v117->f0x10_64;
        }
        if ((uint32_t)((v120 - v121) >> 1) == -1) goto continue_140edb844;
        v122 = v117->f0x20_32;
        if (((uint8_t)v122 & 2) != 0 || (((uint8_t)v122 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto L_b109;
        v117->f0x20_32 = v122 | 1;
        goto L_b109;
    continue_140edb844:
        v117 = (void *)v117 + 72;
    }
L_b109:
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    local_50 = 0;
    v123 = local_58;
    if (v123 != 0) {
        sub_140324820(v123) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    return;
}
