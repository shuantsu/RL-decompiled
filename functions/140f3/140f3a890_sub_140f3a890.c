/* sub_140f3a890 @ 0x140f3a890
 * 2172 bytes, 89 blocks, 557 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3a8e3 sub_140396550
 *   0x140f3a8fa sub_140303d60
 *   0x140f3a919 (indirect)
 *   0x140f3a94c (indirect)
 *   0x140f3a957 sub_14030ad50
 *   0x140f3a960 sub_14030ad50
 *   0x140f3a979 sub_140f06e00
 *   0x140f3a9a2 sub_140324c10
 *   0x140f3a9c3 memcpy (import)
 *   0x140f3a9ef sub_140324c10
 *   0x140f3aa10 memcpy (import)
 *   0x140f3aa1f sub_1403c4d50
 *   0x140f3aa48 sub_140396550
 *   0x140f3aa5b sub_140324820
 *   0x140f3aa73 sub_140303d60
 *   0x140f3aa93 (indirect)
 *   0x140f3aac7 (indirect)
 *   0x140f3aad2 sub_14030ad50
 *   0x140f3aadb sub_14030ad50
 *   0x140f3ab05 sub_140396550
 *   0x140f3ab1c sub_140303d60
 *   0x140f3ab3c (indirect)
 *   0x140f3ab70 (indirect)
 *   0x140f3ab7b sub_14030ad50
 *   0x140f3ab84 sub_14030ad50
 *   0x140f3ab8f sub_140f525b0
 *   0x140f3abb8 sub_140324c10
 *   0x140f3abd9 memcpy (import)
 *   0x140f3ac05 sub_140324c10
 *   0x140f3ac26 memcpy (import)
 *   0x140f3ac35 sub_1403c4d50
 *   0x140f3ac3e sub_140f06e00
 *   0x140f3ac67 sub_140324c10
 *   0x140f3ac88 memcpy (import)
 *   0x140f3acb4 sub_140324c10
 *   0x140f3acd5 memcpy (import)
 *   0x140f3ace4 sub_1403c4d50
 *   0x140f3acf1 sub_140efb3e0
 *   0x140f3ad44 sub_140398300
 *   0x140f3ad56 sub_1403ada40
 *   0x140f3ad5e sub_140f525b0
 *   0x140f3ad6f sub_1403bd850
 *   0x140f3ad98 sub_1403a6150
 *   0x140f3ada0 sub_1403ada40
 *   0x140f3ada8 sub_140f525b0
 *   0x140f3adb6 sub_1403ada40
 *   0x140f3ade7 sub_1403b9410
 *   0x140f3ae11 sub_140303d60
 *   0x140f3ae21 sub_140f0e4d0
 *   0x140f3ae3f sub_140324820
 *   0x140f3ae55 sub_140324820
 *   0x140f3ae6b sub_140324820
 *   0x140f3ae81 sub_140324820
 *   0x140f3ae8d sub_14030ad50
 *   0x140f3aeb8 sub_1402d7bd0
 *   0x140f3aedc sub_140324c10
 *   0x140f3af2d sub_14030ad50
 *   0x140f3af3d sub_140303d60
 *   0x140f3af98 sub_1402d7bd0
 *   0x140f3afbc sub_140324c10
 *   0x140f3b01a sub_140324820
 *   0x140f3b030 sub_140324820
 *   0x140f3b046 sub_140324820
 *   0x140f3b05c sub_140324820
 *   0x140f3b068 sub_14030ad50
 *   0x140f3b0a7 sub_140324820
 *   0x140f3b0c1 sub_140324820
 *   0x140f3b0db sub_140324820
 *   0x140f3b0f5 sub_140324820
 *   0x140f3b101 sub_14030ad50
 * structure: 48 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e8e7c0 u"RenderThumbnailAsync(): Asset is null"
 *   0x141e8e870 u"RenderThumbnailAsync(): Asset(%s) ThumbnailRenderer is null"
 *   0x141e8e950 u"RenderThumbnailAsync(): unsupported size %d"
 *   0x141e8e9d0 u"%s_%s_%s_%dx%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140f3a890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3a890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140efb3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f3a890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_1) == 120, "");

struct s_140f3a890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_0) == 168, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140f3a890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_32) == 60, "");

struct s_140f3a890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_33) == 60, "");

struct s_140f3a890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_34) == 60, "");

struct s_140f3a890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_35) == 116, "");

struct s_140f3a890_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a890_36) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3a890 sub_140f3a890 (2172 bytes)
// likely: that there is no result (heuristic)
void sub_140f3a890(struct s_140f3a890_0 *a1, struct s_140f3a890_1 *a2, struct s_140efb3e0_1 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v8, v10, v14, v16, v23, v24, v25, v26, v29, v30, v31, v32, v38, v39, v40, v41,
        v42, v47, v48, v49, v50, v51, v52, v53, v54, v60, v62, v64;
    struct s_140f3a890_33 *v2;
    int32_t v4, v6, v9, v11, v19, v20, v21, v22, v33, v36, v43, v44, v45, v46, v61, v63;
    struct s_140f3a890_34 *v7;
    uint32_t v12, v59;
    void *v13, *v27, *v34, *v35, *v56, *v57, *v66, *v67, *v69, *v70;
    struct s_140f3a890_35 *v15;
    struct s_1403b9410_1 *v17;
    struct s_1403b9410_0 *v18;
    struct s_140303d60_1 *v28;
    int64_t v37;
    struct s_140303d60_1 *v55;
    struct s_140f3a890_32 *v58;
    struct s_140303d60_1 *v65;
    struct s_140303d60_1 *v68;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a4;
    local_40 = 0;
    *(ptr_u *)local_50 = a2;
    *(ptr_u *)&local_50[8] = a3;
    if (a2 != NULL) {
        if (a2->f0x70_64 != 0) {
            if (a4 < (int32_t)a1->f0x70_32) {
                v2 = (struct s_140f3a890_33 *)sub_140f525b0();
                if (v2 != NULL) {
                    if (v2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v2 + 72, &local_b8);
                    } else {
                        local_b8 = 0;
                        *(uint32_u *)local_b0 = 16;
                        *(uint32_u *)&local_b0[4] = 16;
                        v3 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b8 = v3;
                        v4 = *(uint32_u *)local_b0;
                        if (v4 != 0) {
                            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                        }
                    }
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 5;
                    *(uint32_u *)&local_b0[4] = 5;
                    v5 = sub_140324c10(0, 10, 8) /* likely */;
                    local_b8 = v5;
                    v6 = *(uint32_u *)local_b0;
                    if (v6 != 0) {
                        memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                    }
                }
                v7 = (struct s_140f3a890_34 *)sub_140f06e00(a2);
                if (v7 != NULL) {
                    if (v7->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v7 + 72, &local_c8);
                    } else {
                        local_c8 = 0;
                        *(uint32_u *)local_c0 = 16;
                        *(uint32_u *)&local_c0[4] = 16;
                        v8 = sub_140324c10(0, 32, 8) /* likely */;
                        local_c8 = v8;
                        v9 = *(uint32_u *)local_c0;
                        if (v9 != 0) {
                            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        }
                    }
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 5;
                    *(uint32_u *)&local_c0[4] = 5;
                    v10 = sub_140324c10(0, 10, 8) /* likely */;
                    local_c8 = v10;
                    v11 = *(uint32_u *)local_c0;
                    if (v11 != 0) {
                        memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    }
                }
                sub_140efb3e0(&local_60, a3);
                v12 = *(uint32_u *)(a1->f0x68_64 + (v1 << 2));
                sub_140398300(&local_70, u"%s_%s_%s_%dx%d", *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, v12, v12) /* likely */;
                v13 = (void *)(*(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0);
                v14 = sub_1403ada40();
                v15 = (struct s_140f3a890_35 *)sub_1403bd850(sub_140f525b0(), v14, v13, 0);
                local_40 = (uint64_t)v15;
                if (v15 == NULL) {
                    v16 = *(uint64_u *)sub_1403a6150(&shadow_1, *(uint32_u *)local_68 != (uint32_t)(uint64_t)v15 ? local_70 : (uint64_t)&g_141a682c0, 1);
                    v17 = (struct s_1403b9410_1 *)sub_1403ada40();
                    v18 = (struct s_1403b9410_0 *)sub_140f525b0();
                    if ((uint64_t)v17 == 0xffffffffffffffff) {
                        v17 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v15 = (struct s_140f3a890_35 *)sub_1403b9410(v18, v17, v16, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    local_40 = (uint64_t)v15;
                }
                if ((int32_t)v15->f0x70_32 < 1) {
                    v19 = a1->f0xa0_32;
                    v20 = v19 + 1;
                    a1->f0xa0_32 = v20;
                    v21 = a1->f0xa4_32;
                    if (v20 > v21) {
                        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 56);
                        a1->f0xa4_32 = v22;
                        v23 = a1->f0x98_64;
                        if (v23 != 0 || v22 >= 1) {
                            a1->f0x98_64 = sub_140324c10(v23, (uint32_t)(v22 * 56), 8) /* likely */;
                        }
                    }
                    v24 = (int64_t)v19 * 56;
                    v25 = v24 + a1->f0x98_64;
                    *(uint128_u *)v25 = 0;
                    *(uint128_u *)(v25 + 16) = 0;
                    *(uint128_u *)(v25 + 32) = 0;
                    *(uint64_u *)(v25 + 48) = 0;
                    v26 = v24 + a1->f0x98_64;
                    *(uint128_u *)v26 = *(uint128_u *)local_50;
                    *(uint64_u *)(v26 + 16) = local_40;
                    v27 = (void *)(v26 + 24);
                    sub_14030ad50(v27);
                    v28 = (struct s_140303d60_1 *)a6;
                    sub_140303d60(v27, v28);
                } else {
                    local_80 = 0;
                    local_78 = 0;
                    v28 = (struct s_140303d60_1 *)a6;
                    sub_140303d60(&local_90, v28);
                    sub_140f0e4d0(a1, local_50, &local_90);
                    if ((int32_t)v15->f0x70_32 >= (int32_t)a1->f0x7c_32) {
                        *(uint64_u *)local_68 = 0;
                        v29 = local_70;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                            local_70 = 0;
                        }
                        *(uint64_u *)local_58 = 0;
                        v30 = local_60;
                        if (v30 != 0) {
                            sub_140324820(v30) /* likely */;
                            local_60 = 0;
                        }
                        *(uint64_u *)local_c0 = 0;
                        v31 = local_c8;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            local_c8 = 0;
                        }
                        *(uint64_u *)local_b0 = 0;
                        v32 = local_b8;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_b8 = 0;
                        }
                        sub_14030ad50(v28);
                        return;
                    }
                }
                v33 = a1->f0x90_32;
                if (v33 >= 1) {
                    v34 = (void *)a1->f0x88_64;
                    v35 = v34;
                    v36 = 0;
                    v37 = 0;
                    do {
                        if (*(uint64_u *)v35 != (uint64_t)v15) goto continue_140f3af6a;
                        v38 = (int64_t)v36 * 56 + (uint64_t)v34 + 48;
                        *(uint32_u *)v38 = *(uint32_u *)v38 & 0xfffffffd;
                        *(uint64_u *)local_68 = 0;
                        v39 = local_70;
                        if (v39 != 0) {
                            sub_140324820(v39) /* likely */;
                            local_70 = 0;
                        }
                        *(uint64_u *)local_58 = 0;
                        v40 = local_60;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                            local_60 = 0;
                        }
                        *(uint64_u *)local_c0 = 0;
                        v41 = local_c8;
                        if (v41 != 0) {
                            sub_140324820(v41) /* likely */;
                            local_c8 = 0;
                        }
                        *(uint64_u *)local_b0 = 0;
                        v42 = local_b8;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            local_b8 = 0;
                        }
                        sub_14030ad50(v28);
                        return;
                    continue_140f3af6a:
                        v37 = v37 + 1;
                        v35 = v35 + 56;
                        v36 = v36 + 1;
                    } while (v37 < v33);
                }
                v43 = a1->f0x90_32;
                v44 = v43 + 1;
                a1->f0x90_32 = v44;
                v45 = a1->f0x94_32;
                if (v44 > v45) {
                    v46 = (uint32_t)sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 56);
                    a1->f0x94_32 = v46;
                    v47 = a1->f0x88_64;
                    if (v47 != 0 || v46 >= 1) {
                        a1->f0x88_64 = sub_140324c10(v47, (uint32_t)(v46 * 56), 8) /* likely */;
                    }
                }
                v48 = (int64_t)v43 * 56;
                v49 = v48 + a1->f0x88_64;
                *(uint128_u *)v49 = 0;
                *(uint128_u *)(v49 + 16) = 0;
                *(uint128_u *)(v49 + 32) = 0;
                *(uint64_u *)(v49 + 48) = 0;
                v50 = v48 + a1->f0x88_64;
                *(ptr_u *)(v50 + 8) = a2;
                *(ptr_u *)(v50 + 16) = a3;
                *(ptr_u *)v50 = v15;
                *(uint32_u *)(v50 + 32) = v12;
                *(uint32_u *)(v50 + 36) = v12;
                *(uint32_u *)(v50 + 40) = a5;
                *(uint64_u *)local_68 = 0;
                v51 = local_70;
                if (v51 != 0) {
                    sub_140324820(v51) /* likely */;
                    local_70 = 0;
                }
                *(uint64_u *)local_58 = 0;
                v52 = local_60;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_c0 = 0;
                v53 = local_c8;
                if (v53 != 0) {
                    sub_140324820(v53) /* likely */;
                    local_c8 = 0;
                }
                *(uint64_u *)local_b0 = 0;
                v54 = local_b8;
                if (v54 != 0) {
                    sub_140324820(v54) /* likely */;
                    local_b8 = 0;
                }
                sub_14030ad50(v28);
            } else {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"RenderThumbnailAsync(): unsupported size %d", v1) /* likely */;
                local_80 = 0;
                local_78 = 0;
                v55 = (struct s_140303d60_1 *)a6;
                sub_140303d60(&local_90, v55);
                shadow_2 = (uint64_t)&local_90;
                if (local_88 != 0) {
                    v56 = (void *)local_90;
                    if (v56 != NULL) {
                        if ((uint32_t)VCALL(v56, 14)(v56) /* likely */ == 0) {
                            *(uint128_u *)local_a8 = *(uint128_u *)local_50;
                            local_98 = local_40;
                            shadow_1 = 0;
                            v57 = (void *)local_90;
                            VCALL(v57, 69)(v57, 0, &local_90, local_a8, 0) /* likely */;
                        }
                    }
                }
                sub_14030ad50(&local_90);
                sub_14030ad50(v55);
            }
        } else {
            v58 = (struct s_140f3a890_32 *)sub_140f06e00(a2);
            if (v58 != NULL) {
                if (v58->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v58 + 72, local_a8);
                    v59 = *(uint32_u *)&local_a8[8];
                } else {
                    *(uint64_u *)local_a8 = 0;
                    *(uint32_u *)&local_a8[8] = 16;
                    *(uint32_u *)&local_a8[12] = 16;
                    v60 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_a8 = v60;
                    v61 = *(uint32_u *)&local_a8[8];
                    if (v61 == 0) {
                        v59 = v61;
                    } else {
                        memcpy(v60, u"<uninitialized>", (int64_t)v61 << 1) /* likely */;
                        v59 = *(uint32_u *)&local_a8[8];
                    }
                }
            } else {
                *(uint64_u *)local_a8 = 0;
                *(uint32_u *)&local_a8[8] = 5;
                *(uint32_u *)&local_a8[12] = 5;
                v62 = sub_140324c10(0, 10, 8) /* likely */;
                *(uint64_u *)local_a8 = v62;
                v63 = *(uint32_u *)&local_a8[8];
                if (v63 == 0) {
                    v59 = v63;
                } else {
                    memcpy(v62, u"None", (int64_t)v63 << 1) /* likely */;
                    v59 = *(uint32_u *)&local_a8[8];
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"RenderThumbnailAsync(): Asset(%s) ThumbnailRenderer is null", v59 != 0 ? *(uint64_u *)local_a8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)&local_a8[8] = 0;
            v64 = *(uint64_u *)local_a8;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
            }
            local_80 = 0;
            local_78 = 0;
            v65 = (struct s_140303d60_1 *)a6;
            sub_140303d60(&local_90, v65);
            shadow_2 = (uint64_t)&local_90;
            if (local_88 != 0) {
                v66 = (void *)local_90;
                if (v66 != NULL) {
                    if ((uint32_t)VCALL(v66, 14)(v66) /* likely */ == 0) {
                        *(uint128_u *)local_a8 = *(uint128_u *)local_50;
                        local_98 = local_40;
                        shadow_1 = 0;
                        v67 = (void *)local_90;
                        VCALL(v67, 69)(v67, 0, &local_90, local_a8, 0) /* likely */;
                    }
                }
            }
            sub_14030ad50(&local_90);
            sub_14030ad50(v65);
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"RenderThumbnailAsync(): Asset is null") /* likely */;
        local_80 = 0;
        local_78 = 0;
        v68 = (struct s_140303d60_1 *)a6;
        sub_140303d60(&local_90, v68);
        shadow_2 = (uint64_t)&local_90;
        if (local_88 != 0) {
            v69 = (void *)local_90;
            if (v69 != NULL) {
                if ((uint32_t)VCALL(v69, 14)(v69) /* likely */ == 0) {
                    *(uint128_u *)local_a8 = *(uint128_u *)local_50;
                    local_98 = local_40;
                    shadow_1 = 0;
                    v70 = (void *)local_90;
                    VCALL(v70, 69)(v70, 0, &local_90, local_a8, 0) /* likely */;
                }
            }
        }
        sub_14030ad50(&local_90);
        sub_14030ad50(v68);
    }
    return;
}
