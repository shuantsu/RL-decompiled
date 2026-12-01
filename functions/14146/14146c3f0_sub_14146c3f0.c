/* sub_14146c3f0 @ 0x14146c3f0
 * 1565 bytes, 53 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146c42c sub_1413cc2a0
 *   0x14146c434 sub_14147aae0
 *   0x14146c4c8 (indirect)
 *   0x14146c4dd sub_14135f680
 *   0x14146c4f1 sub_14137ef70
 *   0x14146c514 sub_141387500
 *   0x14146c523 (indirect)
 *   0x14146c53c (indirect)
 *   0x14146c550 sub_1413da4d0
 *   0x14146c558 sub_14137b5a0
 *   0x14146c56b sub_14137b5a0
 *   0x14146c57d (indirect)
 *   0x14146c594 (indirect)
 *   0x14146c5b9 (indirect)
 *   0x14146c5ce sub_141387c40
 *   0x14146c5e7 (indirect)
 *   0x14146c600 (indirect)
 *   0x14146c614 sub_1413da4d0
 *   0x14146c623 sub_14137b5a0
 *   0x14146c62b sub_14137b5a0
 *   0x14146c63a sub_14137b5a0
 *   0x14146c6ad __security_check_cookie
 *   0x14146c6c5 (indirect)
 *   0x14146c6e4 (indirect)
 *   0x14146c6f9 (indirect)
 *   0x14146c70b sub_14135f700
 *   0x14146c729 sub_141466550
 *   0x14146c73d (indirect)
 *   0x14146c776 (indirect)
 *   0x14146c78f (indirect)
 *   0x14146c799 sub_14135f700
 *   0x14146c7ac sub_14137b5a0
 *   0x14146c7f9 (indirect)
 *   0x14146c80c (indirect)
 *   0x14146c81b sub_141381330
 *   0x14146c83a sub_14135f700
 *   0x14146c847 sub_14135f700
 *   0x14146c854 sub_14135f700
 *   0x14146c872 (indirect)
 *   0x14146c884 sub_14135f700
 *   0x14146c897 (indirect)
 *   0x14146c8b0 (indirect)
 *   0x14146c8c2 (indirect)
 *   0x14146c8d1 (indirect)
 *   0x14146c9bd (indirect)
 *   0x14146c9de sub_141466550
 *   0x14146ca03 sub_141466550
 * structure: 27 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142015ea8 "ProcessImageTags: can't find a resource for export name '%s'..."
 *   0x142015ee8 "ProcessImageTags: can't load the image '%s'\n"
 *   0x142015f18 "ImageCreator is null in ProcessImageTags"
 *   0x142015f48 "Image resource creation failed - ImageCreator not installed"
 *   0x142015f88 "Image '%s' wasn't created in ProcessImageTags"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14146c3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146c3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_1) == 16, "");

struct s_14146c3f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14146c3f0_33 * */
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64; /* struct s_14146c3f0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_0) == 232, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146c3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14146c3f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_32) == 48, "");

struct s_14146c3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_33) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_14146c3f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_34) == 32, "");

struct s_14146c3f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_35) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14146c3f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_36) == 8, "");

struct s_14146c3f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_37) == 32, "");

struct s_14146c3f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14146c3f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_38) == 48, "");

struct s_14146c3f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_39) == 80, "");

struct s_14146c3f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_40) == 8, "");

struct s_14146c3f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_41) == 24, "");

struct s_14146c3f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_42) == 36, "");

struct s_14146c3f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_43) == 40, "");

struct s_14146c3f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_44) == 32, "");

struct s_14146c3f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_45) == 80, "");

struct s_14146c3f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c3f0_46) == 332, "");

// 0x14146c3f0 sub_14146c3f0 (1565 bytes)
// likely: the result (heuristic)
uint64_t sub_14146c3f0(struct s_14146c3f0_0 *a1, struct s_14146c3f0_1 *a2)
{
    uint64_t v1, v3, v4, v9, v19, v22, v27, v31, v52, v53, v55;
    bool v2, v8;
    void *v5, *v7, *v10, *v11, *v12, *v16, *v18, *v24, *v26, *v28, *v33, *v48, *v49, *v50;
    struct s_14146c3f0_32 *v6;
    struct s_14135f700_0 *v13;
    struct s_14135f700_0 *v14;
    struct s_14135f700_0 *v15;
    struct s_14146c3f0_40 *v17;
    struct s_141387500_0 *v20;
    struct s_14146c3f0_34 *v21;
    struct s_14137b5a0_0 *v23;
    struct s_14135f700_0 *v25;
    struct s_14146c3f0_36 *v29;
    struct s_14137b5a0_0 *v30;
    struct s_14146c3f0_41 *v32;
    uint32_t v34, v35, v36, v40;
    float v37, v39, v43, v44, v45, v47;
    int64_t v38, v41;
    uint128_t v42, v51;
    struct s_14146c3f0_45 *v46;
    struct s_14137b5a0_0 *v54;
    struct s_14137b5a0_0 *v56;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[16];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x8_64;
    local_120 = (uint64_t)a2;
    local_140 = v1;
    v2 = v1 == 0;
    if (v2) {
        return (uint64_t)a2;
    }
    sub_14147aae0(sub_1413cc2a0(a1));
    a2 = (struct s_14146c3f0_1 *)local_120;
    if (v2) {
        return (uint64_t)a2;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)a2;
        v5 = (void *)a1->f0x0_64;
        local_110 = v4;
        *(uint128_u *)local_130 = 0;
        v6 = (struct s_14146c3f0_32 *)VTCALL(v5, 67)(a1) /* likely */;
        if (v6 != NULL) {
            sub_14135f680(v6);
            v7 = (void *)(v3 + 8 + v4);
            v8 = (uint8_t)sub_14137ef70(v7, 0, 0) != 0;
            if (!v8) {
                if ((uint8_t)sub_141387500(*(uint64_u *)(a1->f0x20_64 + 16), v6, local_130, v7) == 0) {
                    if (VCALL(a1, 77)(a1) /* likely */ == 0) goto L_b8;
                    v9 = *(uint64_u *)v7 & 0xfffffffffffffffc;
                    sub_1413da4d0(VCALL(a1, 77)(a1) /* likely */, "ProcessImageTags: can't find a resource for export name '%s'\n", v9 + 12) /* likely */;
                    goto L_b8;
                }
                v10 = *(ptr_u *)local_130;
                if (((uint32_t)VCALL(v10, 2)(v10) /* likely */ & 0xff00) != 256) {
                    v11 = *(ptr_u *)local_130;
                    VCALL(v11, 2)(v11) /* likely */;
                    goto L_b8;
                }
            }
            if (v8) {
                local_100 = *(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 40) + 72);
                v12 = (void *)v6->f0x18_64;
                local_108 = 1;
                local_f8 = 0;
                local_f4 = 1;
                *(uint128_u *)local_f0 = 0;
                *(uint128_u *)local_e0 = 0;
                v13 = (struct s_14135f700_0 *)VTCALL(v12, 3)((void *)v6 + 24, 12) /* likely */;
                v14 = (struct s_14135f700_0 *)VCALL(&v6->f0x18_64, 3)((void *)v6 + 24, 9) /* likely */;
                *(uint64_u *)local_f0 = *(uint64_u *)sub_141381330((void *)v6 + 24, &local_118);
                v15 = (struct s_14135f700_0 *)local_118;
                *(ptr_u *)&local_f0[8] = v14;
                *(ptr_u *)local_e0 = v13;
                if (v15 != NULL) {
                    sub_14135f700(v15);
                }
                if (v14 != NULL) {
                    sub_14135f700(v14);
                }
                if (v13 != NULL) {
                    sub_14135f700(v13);
                }
                v16 = (void *)v6->f0x18_64;
                *(uint64_u *)&local_e0[8] = *(uint64_u *)(a1->f0x20_64 + 16);
                v17 = (struct s_14146c3f0_40 *)VTCALL(v16, 3)((void *)v6 + 24, 11) /* likely */;
                if (v17 == NULL) {
                    local_148 = 0x21000;
                    sub_141466550(&local_148, "Image resource creation failed - ImageCreator not installed") /* likely */;
                    v18 = NULL;
                } else {
                    sub_14135f700(v17);
                    v18 = (void *)VCALL(v17, 1)(v17, &local_108, v7) /* likely */;
                }
            } else {
                v19 = *(uint64_u *)v7 & 0xfffffffffffffffc;
                v20 = *(ptr_u *)(a1->f0x20_64 + 16);
                sub_141387c40(v20, &local_138, VCALL(a1, 67)(a1) /* likely */, v19 + 12);
                v21 = (struct s_14146c3f0_34 *)local_138;
                if (v21 == NULL) {
                    if (VCALL(a1, 77)(a1) /* likely */ != 0) {
                        v22 = *(uint64_u *)v7 & 0xfffffffffffffffc;
                        sub_1413da4d0(VCALL(a1, 77)(a1) /* likely */, "ProcessImageTags: can't load the image '%s'\n", v22 + 12) /* likely */;
                    }
                    v23 = (struct s_14137b5a0_0 *)local_138;
                    if (v23 == NULL) goto L_b19;
                    sub_14137b5a0(v23);
                    goto L_b19;
                }
                v24 = (void *)v21->f0x18_64;
                if ((uint32_t)VCALL(v24, 3)(v24) /* likely */ == 0) {
                    v25 = (struct s_14135f700_0 *)VCALL(&v6->f0x18_64, 3)((void *)v6 + 24, 11) /* likely */;
                    if (v25 != NULL) {
                        sub_14135f700(v25);
                    }
                    if (v25 != NULL) {
                        v26 = *(ptr_u *)&g_14251f348;
                        v27 = VCALL(v26, 15)(v26, a1) /* likely */;
                        local_d0 = 3;
                        local_c8 = v27;
                        v28 = (void *)v6->f0x18_64;
                        local_c0 = 1;
                        local_bc = 1;
                        local_b8 = 0;
                        local_a8 = 0;
                        v29 = (struct s_14146c3f0_36 *)VTCALL(v28, 3)((void *)v6 + 24, 11) /* likely */;
                        v18 = (void *)VCALL(v29, 4)(v29, &local_d0, *(uint64_u *)(local_138 + 24)) /* likely */;
                        sub_14135f700(v29);
                    } else {
                        local_148 = 0x21000;
                        sub_141466550(&local_148, "ImageCreator is null in ProcessImageTags") /* likely */;
                        v18 = NULL;
                    }
                } else {
                    v18 = *(ptr_u *)(local_138 + 24);
                    if (v18 != NULL) {
                        VCALL(v18, 1)(v18) /* likely */;
                    }
                }
                v30 = (struct s_14137b5a0_0 *)local_138;
                if (v30 != NULL) {
                    sub_14137b5a0(v30);
                }
            }
            if (v18 != NULL) {
                VCALL(v18, 6)(v18, &local_98) /* likely */;
                v31 = local_110 + v3;
                v32 = *(ptr_u *)v31;
                VCALL(v18, 1)(v18) /* likely */;
                v33 = (void *)v32->f0x10_64;
                if (v33 != NULL) {
                    VCALL(v33, 2)(v33) /* likely */;
                }
                v32->f0x10_64 = (uint64_t)v18;
                v34 = local_90 - local_98;
                v35 = local_8c - local_94;
                v36 = *(uint32_u *)(v31 + 40);
                v37 = (float)(int64_t)(uint64_t)v35;
                if (v36 != 0) {
                    v38 = v36;
                } else {
                    v38 = v34 * 20;
                }
                v39 = (float)v38;
                v40 = *(uint32_u *)(v31 + 44);
                if (v40 != 0) {
                    v41 = v40;
                } else {
                    v41 = v35 * 20;
                }
                v42 = *(uint32_u *)(v31 + 48);
                v43 = (float)v41;
                *(float_u *)(*(uint64_u *)v31 + 32) = v39;
                *(float_u *)(*(uint64_u *)v31 + 36) = v43;
                v44 = v43 / v37;
                v45 = v39 / (float)(int64_t)(uint64_t)v34;
                *(float_u *)(*(uint64_u *)v31 + 28) = (v37 * 20.0f + as_f32((uint32_t)v_sitof32x4(v42))) * 0.05f;
                v46 = *(ptr_u *)v31;
                v47 = v46->f0x3c_f32 + 0.0f;
                v46->f0x4c_f32 = as_f32(v46->f0x1c_32 ^ 0x80000000) + v46->f0x4c_f32;
                v46->f0x3c_f32 = v47;
                v48 = *(ptr_u *)v31;
                v49 = v48 + 48;
                *(uint128_u *)v49 = v_fmul32x4(((uint128_t)as_u32(v45) << 96) | (((uint128_t)as_u32(v45) << 64) | (((uint64_t)as_u32(v45) << 32) | as_u32(v45))), *(uint128_u *)v49);
                v50 = v48 + 64;
                v51 = v_fmul32x4(((uint128_t)as_u32(v44) << 96) | (((uint128_t)as_u32(v44) << 64) | (((uint64_t)as_u32(v44) << 32) | as_u32(v44))), *(uint128_u *)v50);
                *(uint128_u *)v50 = v51;
                v52 = a1->f0xe0_64 + 331;
                *(uint8_t *)v52 = *(uint8_t *)v52 | 2;
                VCALL(v18, 2)(v18, v35, v51, v45) /* likely */;
                v1 = local_140;
                goto L_b8;
            }
            v53 = *(uint64_u *)v7 & 0xfffffffffffffffc;
            local_148 = 0x21000;
            sub_141466550(&local_148, "Image '%s' wasn't created in ProcessImageTags", v53 + 12) /* likely */;
        L_b19:
            sub_14137b5a0(v6);
            v54 = *(ptr_u *)local_130;
            if (v54 != NULL) {
                sub_14137b5a0(v54);
            }
            v55 = local_140;
            goto continue_b22;
        L_b8:
            sub_14137b5a0(v6);
        }
        v56 = *(ptr_u *)local_130;
        if (v56 == NULL) {
            v55 = v1;
        } else {
            sub_14137b5a0(v56);
            v55 = v1;
        }
    continue_b22:
        a2 = (struct s_14146c3f0_1 *)local_120;
        v1 = v55 - 1;
        local_140 = v1;
        v3 = v3 + 64;
    } while (v55 != 1);
    return (uint64_t)a2;
}
