/* sub_14079b190 @ 0x14079b190
 * 2480 bytes, 90 blocks, 578 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079b20b memset (import)
 *   0x14079b2b1 sub_14038bc00
 *   0x14079b31b sub_14038bc00
 *   0x14079b371 sub_1407a1e80
 *   0x14079b3c0 sub_14038bc00
 *   0x14079b429 sub_14038bc00
 *   0x14079b47f sub_1407a1e80
 *   0x14079b521 sub_14038bc00
 *   0x14079b58b sub_14038bc00
 *   0x14079b5e1 sub_1407a1e80
 *   0x14079b62f sub_14038bc00
 *   0x14079b699 sub_14038bc00
 *   0x14079b6ef sub_1407a1e80
 *   0x14079b849 sub_14038bc00
 *   0x14079b8b3 sub_14038bc00
 *   0x14079b909 sub_1407a1e80
 *   0x14079b957 sub_14038bc00
 *   0x14079b9c1 sub_14038bc00
 *   0x14079ba17 sub_1407a1e80
 *   0x14079bb32 __security_check_cookie
 * structure: 33 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fe1f0 g_1424fe1f0 read 8
 * interface:
 *   signature: void sub_14079b190(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079b190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079b190_35 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_32) == 116, "");

struct s_14079b190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079b190_34 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[94];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_33) == 116, "");

struct s_14079b190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_34) == 704, "");

struct s_14079b190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_35) == 704, "");

struct s_14079b190_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_36) == 24, "");

struct s_14079b190_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079b190_38 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[94];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_37) == 116, "");

struct s_14079b190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_38) == 704, "");

struct s_14079b190_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_39) == 24, "");

struct s_14079b190_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_40) == 24, "");

struct s_14079b190_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079b190_42 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[94];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_41) == 116, "");

struct s_14079b190_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_42) == 704, "");

struct s_14079b190_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_43) == 24, "");

struct s_14079b190_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_44) == 24, "");

struct s_14079b190_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b190_45) == 24, "");

// 0x14079b190 sub_14079b190 (2480 bytes)
// likely: that there is no result (heuristic)
void sub_14079b190(uint64_t a1, int32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v14, v15, v20, v21, v22, v29, v30, v35, v36, v37, v45, v46, v51,
        v52, v53, v60, v61, v66, v67, v68, v73, v74, v75, v82, v83, v88, v89, v90, v97, v98, v103, v104,
        v105, v110;
    struct s_14079b190_32 *v2;
    void *v6, *v9, *v10, *v76, *v77, *v78, *v111;
    struct s_14079b190_33 *v11, *v42, *v79, *v93;
    struct s_14079b190_34 *v12, *v43, *v80, *v94;
    uint128_t v13, v16, v19, v28, v31, v34, v44, v47, v50, v59, v62, v65, v81, v84, v87, v96, v99, v102;
    struct s_14079b190_35 *v17, *v32, *v48, *v63, *v85, *v100;
    uint32_t v18, v23, v33, v38, v49, v54, v64, v69, v86, v91, v101, v106;
    struct s_14079b190_36 *v24;
    struct s_14079b190_37 *v25;
    struct s_14079b190_38 *v26;
    float v27, v40, v58, v71, v95, v108;
    struct s_14079b190_39 *v39;
    int32_t v41, v72, v109;
    struct s_14079b190_40 *v55;
    struct s_14079b190_41 *v56;
    struct s_14079b190_42 *v57;
    struct s_14079b190_43 *v70;
    struct s_14079b190_44 *v92;
    struct s_14079b190_45 *v107;
    uint128_t local_388;
    uint64_t local_378;
    uint32_t local_370;
    uint128_t local_36c;
    uint64_t local_35c;
    uint32_t local_354;
    uint128_t local_350;
    uint64_t local_340;
    uint32_t local_338;
    uint8_t local_334[28];
    uint8_t local_318[28];
    uint8_t local_2fc[28];
    uint8_t local_2e0[28];
    uint8_t local_2c4[28];
    uint8_t local_2a8[32];
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[496];

    if (a2 < 2) {
        return;
    }
    local_288 = a1;
    local_280 = a1 + ((int64_t)a2 << 3) - 8;
    memset(local_278, 0, 496) /* likely */;
    v1 = (uint64_t)&local_288;
    v2 = *(ptr_u *)&g_1424fe1f0;
    do {
        v3 = *(uint64_u *)(v1 + 8);
        v4 = *(uint64_u *)v1;
        v5 = ((int64_t)(v3 - v4) >> 3) + 1;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)(v4 + (v5 >> 1 << 3));
                v7 = *(uint64_u *)v6;
                *(uint64_u *)v6 = *(uint64_u *)v4;
                *(uint64_u *)v4 = v7;
                v8 = v4;
                v9 = (void *)(v3 + 8);
                for (;;) {
                    v8 = v8 + 8;
                    if (v8 > v3) {
                        v10 = v9;
                    } else {
                        v11 = *(ptr_u *)v4;
                        v12 = (struct s_14079b190_34 *)v11->f0x0_64;
                        if (v12 == NULL || v12->f0x2bc_32 == 0) {
                            v13 = *(uint128_u *)((void *)v11 + 88);
                            v14 = v11->f0x68_64;
                            local_354 = v11->f0x70_32;
                            local_36c = v13;
                            local_35c = v14;
                            v15 = (uint64_t)&local_36c;
                        } else {
                            v15 = sub_14038bc00((void *)v11 + 88, local_2fc, (void *)v12 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v16 = *(uint128_u *)v15;
                        v17 = (struct s_14079b190_35 *)v2->f0x0_64;
                        v18 = *(uint32_u *)(v15 + 24);
                        local_378 = *(uint64_u *)(v15 + 16);
                        local_370 = v18;
                        local_388 = v16;
                        if (v17 == NULL || v17->f0x2bc_32 == 0) {
                            v19 = *(uint128_u *)((void *)v2 + 88);
                            local_354 = v2->f0x70_32;
                            v20 = v2->f0x68_64;
                            local_36c = v19;
                            local_35c = v20;
                            v21 = (uint64_t)&local_36c;
                        } else {
                            v21 = sub_14038bc00((void *)v2 + 88, local_334, (void *)v17 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v22 = *(uint64_u *)(v21 + 16);
                        v23 = *(uint32_u *)(v21 + 24);
                        local_350 = *(uint128_u *)v21;
                        local_338 = v23;
                        local_340 = v22;
                        v24 = (struct s_14079b190_36 *)sub_1407a1e80(&local_388, local_318, &local_350);
                        v25 = *(ptr_u *)v8;
                        v26 = (struct s_14079b190_38 *)v25->f0x0_64;
                        v27 = (v24->f0x10_f32 - v24->f0x4_f32) * (v24->f0xc_f32 - v24->f0x0_f32) * (v24->f0x14_f32 - v24->f0x8_f32);
                        if (v26 == NULL || v26->f0x2bc_32 == 0) {
                            v28 = *(uint128_u *)((void *)v25 + 88);
                            v29 = v25->f0x68_64;
                            local_370 = v25->f0x70_32;
                            local_388 = v28;
                            local_378 = v29;
                            v30 = (uint64_t)&local_388;
                        } else {
                            v30 = sub_14038bc00((void *)v25 + 88, local_334, (void *)v26 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v31 = *(uint128_u *)v30;
                        v32 = (struct s_14079b190_35 *)v2->f0x0_64;
                        v33 = *(uint32_u *)(v30 + 24);
                        local_35c = *(uint64_u *)(v30 + 16);
                        local_354 = v33;
                        local_36c = v31;
                        if (v32 == NULL || v32->f0x2bc_32 == 0) {
                            v34 = *(uint128_u *)((void *)v2 + 88);
                            local_370 = v2->f0x70_32;
                            v35 = v2->f0x68_64;
                            local_388 = v34;
                            local_378 = v35;
                            v36 = (uint64_t)&local_388;
                        } else {
                            v36 = sub_14038bc00((void *)v2 + 88, local_2fc, (void *)v32 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v37 = *(uint64_u *)(v36 + 16);
                        v38 = *(uint32_u *)(v36 + 24);
                        local_350 = *(uint128_u *)v36;
                        local_338 = v38;
                        local_340 = v37;
                        v39 = (struct s_14079b190_39 *)sub_1407a1e80(&local_36c, local_2e0, &local_350);
                        v40 = (v39->f0x10_f32 - v39->f0x4_f32) * (v39->f0xc_f32 - v39->f0x0_f32) * (v39->f0x14_f32 - v39->f0x8_f32);
                        if (!(1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v27 - v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            v41 = v40 - v27 > 0.0f ? (uint32_t)1 : 0xffffffff;
                        } else {
                            v41 = *(uint16_u *)(*(uint64_u *)v8 + 8) > *(uint16_u *)(*(uint64_u *)v4 + 8);
                        }
                        if (v41 < 1) continue;
                        v10 = v9;
                    }
                    for (;;) {
                        v9 = v10 - 8;
                        if ((uint64_t)v9 <= v4) break;
                        v42 = *(ptr_u *)v4;
                        v43 = (struct s_14079b190_34 *)v42->f0x0_64;
                        if (v43 == NULL || v43->f0x2bc_32 == 0) {
                            v44 = *(uint128_u *)((void *)v42 + 88);
                            v45 = v42->f0x68_64;
                            local_370 = v42->f0x70_32;
                            local_388 = v44;
                            local_378 = v45;
                            v46 = (uint64_t)&local_388;
                        } else {
                            v46 = sub_14038bc00((void *)v42 + 88, local_318, (void *)v43 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v47 = *(uint128_u *)v46;
                        v48 = (struct s_14079b190_35 *)v2->f0x0_64;
                        v49 = *(uint32_u *)(v46 + 24);
                        local_35c = *(uint64_u *)(v46 + 16);
                        local_354 = v49;
                        local_36c = v47;
                        if (v48 == NULL || v48->f0x2bc_32 == 0) {
                            v50 = *(uint128_u *)((void *)v2 + 88);
                            local_370 = v2->f0x70_32;
                            v51 = v2->f0x68_64;
                            local_388 = v50;
                            local_378 = v51;
                            v52 = (uint64_t)&local_388;
                        } else {
                            v52 = sub_14038bc00((void *)v2 + 88, local_334, (void *)v48 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v53 = *(uint64_u *)(v52 + 16);
                        v54 = *(uint32_u *)(v52 + 24);
                        local_350 = *(uint128_u *)v52;
                        local_338 = v54;
                        local_340 = v53;
                        v55 = (struct s_14079b190_40 *)sub_1407a1e80(&local_36c, local_2fc, &local_350);
                        v56 = *(ptr_u *)v9;
                        v57 = (struct s_14079b190_42 *)v56->f0x0_64;
                        v58 = (v55->f0x10_f32 - v55->f0x4_f32) * (v55->f0xc_f32 - v55->f0x0_f32) * (v55->f0x14_f32 - v55->f0x8_f32);
                        if (v57 == NULL || v57->f0x2bc_32 == 0) {
                            v59 = *(uint128_u *)((void *)v56 + 88);
                            v60 = v56->f0x68_64;
                            local_370 = v56->f0x70_32;
                            local_388 = v59;
                            local_378 = v60;
                            v61 = (uint64_t)&local_388;
                        } else {
                            v61 = sub_14038bc00((void *)v56 + 88, local_318, (void *)v57 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v62 = *(uint128_u *)v61;
                        v63 = (struct s_14079b190_35 *)v2->f0x0_64;
                        v64 = *(uint32_u *)(v61 + 24);
                        local_35c = *(uint64_u *)(v61 + 16);
                        local_354 = v64;
                        local_36c = v62;
                        if (v63 == NULL || v63->f0x2bc_32 == 0) {
                            v65 = *(uint128_u *)((void *)v2 + 88);
                            local_370 = v2->f0x70_32;
                            v66 = v2->f0x68_64;
                            local_388 = v65;
                            local_378 = v66;
                            v67 = (uint64_t)&local_388;
                        } else {
                            v67 = sub_14038bc00((void *)v2 + 88, local_334, (void *)v63 + 800);
                            v2 = *(ptr_u *)&g_1424fe1f0;
                        }
                        v68 = *(uint64_u *)(v67 + 16);
                        v69 = *(uint32_u *)(v67 + 24);
                        local_350 = *(uint128_u *)v67;
                        local_338 = v69;
                        local_340 = v68;
                        v70 = (struct s_14079b190_43 *)sub_1407a1e80(&local_36c, local_2c4, &local_350);
                        v71 = (v70->f0x10_f32 - v70->f0x4_f32) * (v70->f0xc_f32 - v70->f0x0_f32) * (v70->f0x14_f32 - v70->f0x8_f32);
                        if (!(1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v58 - v71) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            v72 = v71 - v58 > 0.0f ? (uint32_t)1 : 0xffffffff;
                        } else {
                            v72 = *(uint16_u *)(*(uint64_u *)v9 + 8) > *(uint16_u *)(*(uint64_u *)v4 + 8);
                        }
                        if (v72 > -1) {
                            v10 = v9;
                        } else {
                            break;
                        }
                    }
                    v73 = *(uint64_u *)v9;
                    if (v8 > (uint64_t)v9) break;
                    v74 = *(uint64_u *)v8;
                    *(uint64_u *)v8 = v73;
                    *(uint64_u *)v9 = v74;
                }
                v75 = *(uint64_u *)v4;
                *(uint64_u *)v4 = v73;
                *(uint64_u *)v9 = v75;
                if ((int64_t)(((uint64_t)v9 - v4 - 8) & 0xfffffffffffffff8) < (int64_t)((v3 - v8) & 0xfffffffffffffff8)) {
                    if (v3 > v8) {
                        *(uint64_u *)v1 = v8;
                        *(uint64_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if (v4 + 8 >= (uint64_t)v9) goto continue_b86;
                    v3 = (uint64_t)v10 - 16;
                } else {
                    if (v4 + 8 < (uint64_t)v9) {
                        *(uint64_u *)v1 = v4;
                        *(ptr_u *)(v1 + 8) = v10 - 16;
                        v1 = v1 + 16;
                    }
                    if (v3 <= v8) goto continue_b86;
                    v4 = v8;
                }
                v5 = ((int64_t)(v3 - v4) >> 3) + 1;
            } while ((int64_t)v5 > 8);
        }
        if (v3 <= v4) goto continue_b86;
        v76 = (void *)(v4 + 8);
        do {
            if ((uint64_t)v76 > v3) {
                v77 = (void *)v4;
                goto continue_b84;
            }
            v77 = (void *)v4;
            v78 = v76;
            do {
                v79 = *(ptr_u *)v77;
                v80 = (struct s_14079b190_34 *)v79->f0x0_64;
                if (v80 == NULL || v80->f0x2bc_32 == 0) {
                    v81 = *(uint128_u *)((void *)v79 + 88);
                    v82 = v79->f0x68_64;
                    local_370 = v79->f0x70_32;
                    local_388 = v81;
                    local_378 = v82;
                    v83 = (uint64_t)&local_388;
                } else {
                    v83 = sub_14038bc00((void *)v79 + 88, local_318, (void *)v80 + 800);
                    v2 = *(ptr_u *)&g_1424fe1f0;
                }
                v84 = *(uint128_u *)v83;
                v85 = (struct s_14079b190_35 *)v2->f0x0_64;
                v86 = *(uint32_u *)(v83 + 24);
                local_35c = *(uint64_u *)(v83 + 16);
                local_354 = v86;
                local_36c = v84;
                if (v85 == NULL || v85->f0x2bc_32 == 0) {
                    v87 = *(uint128_u *)((void *)v2 + 88);
                    local_370 = v2->f0x70_32;
                    v88 = v2->f0x68_64;
                    local_388 = v87;
                    local_378 = v88;
                    v89 = (uint64_t)&local_388;
                } else {
                    v89 = sub_14038bc00((void *)v2 + 88, local_334, (void *)v85 + 800);
                    v2 = *(ptr_u *)&g_1424fe1f0;
                }
                v90 = *(uint64_u *)(v89 + 16);
                v91 = *(uint32_u *)(v89 + 24);
                local_350 = *(uint128_u *)v89;
                local_338 = v91;
                local_340 = v90;
                v92 = (struct s_14079b190_44 *)sub_1407a1e80(&local_36c, local_2fc, &local_350);
                v93 = *(ptr_u *)v78;
                v94 = (struct s_14079b190_34 *)v93->f0x0_64;
                v95 = (v92->f0x10_f32 - v92->f0x4_f32) * (v92->f0xc_f32 - v92->f0x0_f32) * (v92->f0x14_f32 - v92->f0x8_f32);
                if (v94 == NULL || v94->f0x2bc_32 == 0) {
                    v96 = *(uint128_u *)((void *)v93 + 88);
                    v97 = v93->f0x68_64;
                    local_370 = v93->f0x70_32;
                    local_388 = v96;
                    local_378 = v97;
                    v98 = (uint64_t)&local_388;
                } else {
                    v98 = sub_14038bc00((void *)v93 + 88, local_318, (void *)v94 + 800);
                    v2 = *(ptr_u *)&g_1424fe1f0;
                }
                v99 = *(uint128_u *)v98;
                v100 = (struct s_14079b190_35 *)v2->f0x0_64;
                v101 = *(uint32_u *)(v98 + 24);
                local_35c = *(uint64_u *)(v98 + 16);
                local_354 = v101;
                local_36c = v99;
                if (v100 == NULL || v100->f0x2bc_32 == 0) {
                    v102 = *(uint128_u *)((void *)v2 + 88);
                    local_370 = v2->f0x70_32;
                    v103 = v2->f0x68_64;
                    local_388 = v102;
                    local_378 = v103;
                    v104 = (uint64_t)&local_388;
                } else {
                    v104 = sub_14038bc00((void *)v2 + 88, local_334, (void *)v100 + 800);
                    v2 = *(ptr_u *)&g_1424fe1f0;
                }
                v105 = *(uint64_u *)(v104 + 16);
                v106 = *(uint32_u *)(v104 + 24);
                local_350 = *(uint128_u *)v104;
                local_338 = v106;
                local_340 = v105;
                v107 = (struct s_14079b190_45 *)sub_1407a1e80(&local_36c, local_2a8, &local_350);
                v108 = (v107->f0x10_f32 - v107->f0x4_f32) * (v107->f0xc_f32 - v107->f0x0_f32) * (v107->f0x14_f32 - v107->f0x8_f32);
                if (!(1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v95 - v108) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    v109 = v108 - v95 > 0.0f ? (uint32_t)1 : 0xffffffff;
                } else {
                    v109 = *(uint16_u *)(*(uint64_u *)v78 + 8) > *(uint16_u *)(*(uint64_u *)v77 + 8);
                }
                v77 = v109 < 1 ? v77 : v78;
                v78 = v78 + 8;
            } while ((uint64_t)v78 <= v3);
        continue_b84:
            v110 = *(uint64_u *)v77;
            v111 = (void *)(v3 - 8);
            *(uint64_u *)v77 = *(uint64_u *)v3;
            *(uint64_u *)v3 = v110;
            v3 = (uint64_t)v111;
        } while (v3 > v4);
    continue_b86:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_288);
    return;
}
