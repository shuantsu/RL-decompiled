/* sub_140a62e70 @ 0x140a62e70
 * 3745 bytes, 105 blocks, 846 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a63056 sub_1402d86e0
 *   0x140a63216 sqrt (import)
 *   0x140a63290 (indirect)
 *   0x140a632e0 sub_140a9ce90
 *   0x140a632f5 sub_140a8b540
 *   0x140a63326 (indirect)
 *   0x140a63339 (indirect)
 *   0x140a63345 sub_140498d70
 *   0x140a633d4 sub_140498d70
 *   0x140a6346d sub_140498d70
 *   0x140a634f7 sub_140498d70
 *   0x140a63596 sub_14057d9c0
 *   0x140a635b3 sub_140a684a0
 *   0x140a63611 sub_1405778a0
 *   0x140a6365f (indirect)
 *   0x140a6367e sub_140a9d7d0
 *   0x140a6368c sub_1405778a0
 *   0x140a6369f (indirect)
 *   0x140a636ab sub_140a67430
 *   0x140a636f3 sub_140550340
 *   0x140a63700 atexit
 *   0x140a63724 (indirect)
 *   0x140a6372a sub_14041a690
 *   0x140a6373c (indirect)
 *   0x140a63742 sub_14041a790
 *   0x140a63754 (indirect)
 *   0x140a637eb sub_140a74970
 *   0x140a637fc sub_140a8f0f0
 *   0x140a63822 sub_140a53db0
 *   0x140a6383e sub_140a8b760
 *   0x140a63884 sub_140550340
 *   0x140a63891 atexit
 *   0x140a638b5 (indirect)
 *   0x140a638c1 sub_140498d70
 *   0x140a63935 sub_140498d70
 *   0x140a639d5 sub_14057d9c0
 *   0x140a639e0 sub_140a67110
 *   0x140a639fd sub_140a684a0
 *   0x140a63a1a sub_140a9d7d0
 *   0x140a63a2e (indirect)
 *   0x140a63b8c (indirect)
 *   0x140a63baf sub_140a8f450
 *   0x140a63bc3 (indirect)
 *   0x140a63c2d sub_1402d86e0
 *   0x140a63c60 sub_140a8b540
 *   0x140a63c93 (indirect)
 *   0x140a63ca5 sub_140a8f0f0
 *   0x140a63cb9 __security_check_cookie
 * structure: 56 ifs, 0 switches, 11 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x141b945d0 g_141b945d0 stored
 *   0x141d244c0 g_141d244c0 stored
 *   0x141d278e0 g_141d278e0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e4c g_1422c3e4c read 4
 *   0x1422f4660 g_1422f4660 addr
 *   0x1422f4860 g_1422f4860 addr
 *   0x1422f4960 g_1422f4960 addr
 *   0x1422f4a80 g_1422f4a80 read 8
 *   0x1422f5d90 g_1422f5d90 addr
 *   0x1422f5e90 g_1422f5e90 addr
 *   0x1422f5f90 g_1422f5f90 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   (20 more)
 * interface:
 *   signature: i32@rax sub_140a62e70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a62e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a62e70_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_0) == 280, "");

struct s_140a62e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_32) == 24036, "");

struct s_140a62e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_33) == 28, "");

struct s_140a62e70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[63];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[16];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_34) == 424, "");

struct s_140a62e70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_35) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a62e70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_36) == 76, "");

struct s_140a62e70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_37) == 76, "");

struct s_140a62e70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_38) == 76, "");

struct s_14057d9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a62e70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[248];
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_39) == 358, "");

struct s_140a62e70_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_40) == 76, "");

struct s_140a62e70_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62e70_41) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140a62e70 sub_140a62e70 (3745 bytes)
// likely: the result (heuristic)
int32_t sub_140a62e70(struct s_140a62e70_0 *a1)
{
    int32_t v1, v13, v46, v51, v56, v65, v71, v75, v79, v83, v103, v108, v112, v117, v137;
    uint32_t v2, v5, v6, v14, v17, v19, v20, v33, v49, v52, v62, v67, v69, v73, v77, v81, v85, v90, v93,
        v100, v106, v109, v115, v118, v121, v122, v138;
    uint64_t v3, v4, v7, v23, v24, v25, v34, v48, v59, v61, v72, v80, v95, v97, v105, v114;
    uint128_t v8, v9, v10, v11, v18, v21, v22, v39, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134;
    struct s_140a62e70_32 *v12;
    struct s_140a62e70_34 *v15;
    uint8_t v16, v42, v54;
    void *v26, *v27, *v29, *v31, *v32, *v43, *v44, *v47, *v50, *v57, *v63, *v64, *v66, *v68, *v74, *v76,
        *v82, *v84, *v91, *v92, *v94, *v96, *v98, *v101, *v104, *v107, *v113, *v116, *v120, *v135, *v136,
        *v139;
    int64_t v28, v30;
    float v35, v36, v37, v38, v41, v87, v88, v99;
    double v40;
    struct s_140a62e70_35 *v45;
    struct s_14057d9c0_2 *v53;
    struct s_140a62e70_38 *v55;
    bool v58;
    struct s_14057d9c0_0 *v60;
    struct s_140a62e70_37 *v70;
    struct s_140a62e70_36 *v78;
    struct s_140a62e70_39 *v86;
    uint16_t v89;
    struct s_140a62e70_40 *v102;
    struct s_14057d9c0_2 *v110;
    struct s_140a62e70_41 *v111;
    struct s_14057d9c0_3 *v119;
    uint32_t local_208;
    uint32_t local_1b8;
    uint8_t local_1b0[16];
    uint32_t local_1a0;
    uint8_t local_198[20];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;

    local_1a0 = 0;
    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            if (v2 != 0 || (*(uint8_t *)(v3 + a1->f0x98_64 + 1424) & 0x10) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
            v3 = v3 + 5248;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (*(uint32_u *)&g_1422c3e4c == 0 || v2 == 0) {
        v5 = 0;
        *(uint32_u *)&g_142501e7c = v5;
        return v5;
    }
    v6 = a1->f0x28_64;
    *(uint64_u *)local_1b0 = v6 & 4;
    v7 = a1->f0x30_64;
    *(uint64_u *)&local_1b0[8] = 0;
    v8 = *(uint128_u *)local_1b0;
    if (((uint64_t)v8 | (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v5 = 0;
        *(uint32_u *)&g_142501e7c = v5;
        return v5;
    }
    *(uint64_u *)local_1b0 = v6 & 0x100;
    *(uint64_u *)&local_1b0[8] = 0;
    v9 = *(uint128_u *)local_1b0;
    if (((uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v5 = 0;
        *(uint32_u *)&g_142501e7c = v5;
        return v5;
    }
    *(uint64_u *)local_1b0 = 0;
    *(uint64_u *)&local_1b0[8] = (uint32_t)v7 & 0x8000;
    v10 = *(uint128_u *)local_1b0;
    if (((uint64_t)v10 | (uint64_t)v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        v5 = 0;
        *(uint32_u *)&g_142501e7c = v5;
        return v5;
    }
    *(uint64_u *)local_1b0 = 0;
    *(uint64_u *)&local_1b0[8] = v7 & 0x200000000000;
    v11 = *(uint128_u *)local_1b0;
    if ((uint64_t)(v11 | v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0 || *(uint32_u *)&g_1424fec10 != 0) {
        v5 = 0;
        *(uint32_u *)&g_142501e7c = v5;
        return v5;
    }
    local_178 = 0;
    v12 = (struct s_140a62e70_32 *)a1->f0x0_64;
    local_158 = (uint64_t)v12 + 0x5db8;
    local_150 = 0;
    local_14c = 1;
    local_148 = (uint64_t)v12 + 0x5dc8;
    local_140 = 0xffffffff;
    local_13c = 0;
    local_138 = 0;
    if (v12->f0x5de0_32 == 0) {
        v13 = 0;
    } else {
        sub_1402d86e0(&local_150);
        v13 = local_13c;
    }
    v14 = 0;
    for (;;) {
        if (v13 < 0 || v13 >= *(int32_u *)(local_148 + 24)) break;
        v15 = *(ptr_u *)(*(uint64_u *)local_158 + (int64_t)v13 * 80);
        if ((v15->f0x130_32 & 0x2000) == 0) goto continue_b98;
        v16 = v15->f0x150_8;
        if (v16 == 0) goto continue_b98;
        if (v16 == 1) goto continue_b98;
        if (!(v15->f0x190_f32 > 0.001f) && !(1.0f > v15->f0x1a4_f32)) goto continue_b98;
        v17 = *(uint32_u *)&g_142505fec;
        local_168 = v17;
        v18 = ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17));
        v19 = *(uint32_u *)&g_142505ff0;
        local_16c = v19;
        local_128 = ((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19));
        local_160 = *(uint32_u *)&g_142505ff8;
        local_164 = *(uint32_u *)&g_142505ffc;
        v20 = *(uint32_u *)&g_142505ff4;
        local_15c = v20;
        v21 = *(uint128_u *)((void *)v15 + 192);
        v22 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        local_1b8 = 0;
        local_130 = 0;
        if ((int32_t)a1->f0xa0_32 < 1) goto continue_b98;
        v23 = 0;
        v24 = v20;
        v25 = 0;
        do {
            v26 = (void *)(v23 * 5248 + a1->f0x98_64);
            v27 = v26 + 128;
            v28 = *(uint32_u *)v27 / (uint32_t)v24;
            v29 = v26 + 132;
            v30 = *(uint32_u *)v29 / (uint32_t)v24;
            v31 = v26 + 136;
            local_170 = *(uint32_u *)v31 / (uint32_t)v24;
            v32 = v26 + 140;
            v33 = *(uint32_u *)v32;
            v34 = v33 % (uint32_t)v24;
            local_174 = v33 / (uint32_t)v24;
            v35 = *(float_u *)(v26 + 968) - as_f32((uint32_t)v22);
            v36 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5));
            v37 = *(float_u *)(v26 + 964) - v36;
            v38 = *(float_u *)(v26 + 960) - as_f32((uint32_t)v21);
            v39 = v_fconvert32to64x2((uint64_t)as_u32(v38 * v38 + v37 * v37 + v35 * v35));
            if (0.0 > as_f64((uint64_t)v39)) {
                v40 = as_f64((uint64_t)sqrt(v39, v34, v25, v24) /* likely */);
                v25 = local_1b8;
            } else {
                v40 = as_f64((uint64_t)v_fsqrt64x2(v39));
            }
            v41 = as_f32((uint32_t)v22) * *(float_u *)(v26 + 748);
            if (v36 * *(float_u *)(v26 + 732) + as_f32((uint32_t)v21) * *(float_u *)(v26 + 716) + v41 + *(float_u *)(v26 + 764) >= 0.0f) {
                if ((*(uint8_t *)(v26 + 1424) & 0x10) != 0) {
                    v42 = v15->f0x150_8;
                    if (v42 != 2 && v42 != 3) {
                        if (!(as_f32((uint32_t)VCALL(v15, 5)(v15, insert128(v22, as_u32(v41), 0, 32), v25) /* likely */) * 5.0f > (float)v40 + 200.0f)) {
                            v25 = local_1b8;
                            goto continue_b97;
                        }
                    }
                    local_1a0 = 1;
                    if (v14 == 0) {
                        local_178 = 1;
                        *(uint64_u *)local_1b0 = 0;
                        *(uint32_u *)&local_1b0[8] = a1->f0x110_32;
                        *(uint32_u *)&local_1b0[12] = a1->f0x114_32;
                        sub_140a9ce90(&g_142505eb0, local_1b0, 1) /* likely */;
                    }
                    sub_140a8b540(&g_142505eb0, 2);
                    *(uint128_u *)local_198 = 0;
                    v43 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v43, 176)(v43, 1, local_198, 0, 0, 0, 0) /* likely */;
                    v44 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v44, 144)(v44, v26) /* likely */;
                    v45 = (struct s_140a62e70_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v46 = v45->f0x48_32;
                    if (v46 == 0) {
                        v47 = NULL;
                    } else {
                        v48 = v45->f0x40_64;
                        v49 = *(uint32_u *)(((v48 == 0 ? (uint64_t)v45 + 56 : 0) | v48) + (((uint64_t)((int64_t)v46 - 1) & 0x422f4660) << 2));
                        if (v49 == -1) {
                            v47 = NULL;
                        } else {
                            v50 = (void *)v45->f0x0_64;
                            v51 = v49;
                            for (;;) {
                                v47 = v50 + (int64_t)v51 * 24;
                                if (*(uint64_u *)v47 == (uint64_t)&g_1422f4660) break;
                                v52 = *(uint32_u *)(v47 + 16);
                                if (v52 == -1) {
                                    v47 = NULL;
                                    goto L_b42;
                                }
                                v51 = v52;
                            }
                        }
                    }
                L_b42:
                    v53 = *(ptr_u *)(v47 == NULL ? 0 : (uint64_t)v47 + 8);
                    v54 = v15->f0x150_8;
                    if (v54 == 2 || v54 == 3) {
                        v55 = (struct s_140a62e70_38 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                        v56 = v55->f0x48_32;
                        if (v56 == 0) {
                            v57 = NULL;
                            v58 = v57 == NULL;
                            v59 = (uint64_t)v57 + 8;
                            v60 = (struct s_14057d9c0_0 *)&g_142501c50;
                        } else {
                            v61 = v55->f0x40_64;
                            v62 = *(uint32_u *)(((v61 == 0 ? (uint64_t)v55 + 56 : 0) | v61) + (((uint64_t)((int64_t)v56 - 1) & 0x422f5f90) << 2));
                            if (v62 == -1) {
                                v63 = NULL;
                                v58 = v63 == NULL;
                                v59 = (uint64_t)v63 + 8;
                                v60 = (struct s_14057d9c0_0 *)&g_142501c50;
                            } else {
                                v64 = (void *)v55->f0x0_64;
                                v65 = v62;
                                for (;;) {
                                    v66 = v64 + (int64_t)v65 * 24;
                                    if (*(uint64_u *)v66 == (uint64_t)&g_1422f5f90) break;
                                    v67 = *(uint32_u *)(v66 + 16);
                                    if (v67 == -1) {
                                        v68 = NULL;
                                        v58 = v68 == NULL;
                                        v59 = (uint64_t)v68 + 8;
                                        v60 = (struct s_14057d9c0_0 *)&g_142501c50;
                                        goto L_b67;
                                    }
                                    v65 = v67;
                                }
                                v58 = v66 == NULL;
                                v59 = (uint64_t)v66 + 8;
                                v60 = (struct s_14057d9c0_0 *)&g_142501c50;
                            }
                        }
                    } else {
                        v69 = *(uint32_u *)&g_1422c2a40;
                        if ((uint8_t)(v54 - 6) < 2) {
                            v70 = (struct s_140a62e70_37 *)sub_140498d70(v69);
                            v71 = v70->f0x48_32;
                            if (v71 == 0) {
                                v58 = 1;
                                v59 = 8;
                                v60 = (struct s_14057d9c0_0 *)&g_142501c00;
                            } else {
                                v72 = v70->f0x40_64;
                                v73 = *(uint32_u *)(((v72 == 0 ? (uint64_t)v70 + 56 : 0) | v72) + (((uint64_t)((int64_t)v71 - 1) & 0x422f5e90) << 2));
                                if (v73 == -1) {
                                    v58 = 1;
                                    v59 = 8;
                                    v60 = (struct s_14057d9c0_0 *)&g_142501c00;
                                } else {
                                    v74 = (void *)v70->f0x0_64;
                                    v75 = v73;
                                    for (;;) {
                                        v76 = v74 + (int64_t)v75 * 24;
                                        if (*(uint64_u *)v76 == (uint64_t)&g_1422f5e90) break;
                                        v77 = *(uint32_u *)(v76 + 16);
                                        if (v77 == -1) {
                                            v58 = 1;
                                            v59 = 8;
                                            v60 = (struct s_14057d9c0_0 *)&g_142501c00;
                                            goto L_b67;
                                        }
                                        v75 = v77;
                                    }
                                    v58 = v76 == NULL;
                                    v59 = (uint64_t)v76 + 8;
                                    v60 = (struct s_14057d9c0_0 *)&g_142501c00;
                                }
                            }
                        } else {
                            v78 = (struct s_140a62e70_36 *)sub_140498d70(v69);
                            v79 = v78->f0x48_32;
                            if (v79 == 0) {
                                v58 = 1;
                                v59 = 8;
                                v60 = (struct s_14057d9c0_0 *)&g_142501bb0;
                            } else {
                                v80 = v78->f0x40_64;
                                v81 = *(uint32_u *)(((v80 == 0 ? (uint64_t)v78 + 56 : 0) | v80) + (((uint64_t)((int64_t)v79 - 1) & 0x422f5d90) << 2));
                                if (v81 == -1) {
                                    v58 = 1;
                                    v59 = 8;
                                    v60 = (struct s_14057d9c0_0 *)&g_142501bb0;
                                } else {
                                    v82 = (void *)v78->f0x0_64;
                                    v83 = v81;
                                    for (;;) {
                                        v84 = v82 + (int64_t)v83 * 24;
                                        if (*(uint64_u *)v84 == (uint64_t)&g_1422f5d90) break;
                                        v85 = *(uint32_u *)(v84 + 16);
                                        if (v85 == -1) {
                                            v58 = 1;
                                            v59 = 8;
                                            v60 = (struct s_14057d9c0_0 *)&g_142501bb0;
                                            goto L_b67;
                                        }
                                        v83 = v85;
                                    }
                                    v58 = v84 == NULL;
                                    v59 = (uint64_t)v84 + 8;
                                    v60 = (struct s_14057d9c0_0 *)&g_142501bb0;
                                }
                            }
                        }
                    }
                L_b67:
                    v86 = *(ptr_u *)(v58 ? 0 : v59);
                    sub_14057d9c0(v60, *(uint64_u *)&g_1422f6950, v53, v86, 32, 0, 0);
                    sub_140a684a0((void *)v86 + 280, v86, v15, v26, 1);
                    v87 = 2.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
                    v88 = 2.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
                    *(uint64_u *)local_198 = 0;
                    *(float_u *)&local_198[8] = v87;
                    *(uint64_u *)&local_198[12] = 0;
                    local_184 = as_u32(v88);
                    local_180 = as_u32(v87);
                    local_17c = as_u32(v88);
                    if ((v86->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v86);
                    }
                    v89 = v86->f0x164_16;
                    v90 = v89 > 31 ? 32 : (uint32_t)v89;
                    if (v90 != 0) {
                        v91 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v91, 134)(v91, v86->f0x60_64, v86->f0x160_16, v86->f0x162_16, v90, local_198, 0xffffffff) /* likely */;
                    }
                    sub_140a9d7d0((void *)v86 + 358, v26, v86, 1, 0);
                    if ((v86->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v86);
                    }
                    v92 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v92, 148)(v92, v86->f0x60_64) /* likely */;
                    sub_140a67430(v53, v26);
                    v93 = *(uint32_u *)&g_1424f4398;
                    if (((uint8_t)v93 & 1) == 0) {
                        *(uint32_u *)&g_1424f4398 = v93 | 1;
                        *(uint128_u *)&g_1424f4378 = 0;
                        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
                        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
                        *(uint64_u *)&g_1424f4390 = 0;
                        sub_140550340(&g_1424f4368);
                        atexit(sub_141a055d0);
                    }
                    if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
                        for (;;) {
                        }
                    }
                    v94 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v94, 149)(v94, *(uint64_u *)&g_1424f4390) /* likely */;
                    v95 = sub_14041a690();
                    v96 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v96, 151)(v96, v95) /* likely */;
                    v97 = sub_14041a790();
                    v98 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v98, 91)(v98, v97) /* likely */;
                    v99 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v29));
                    sub_140a74970((float)v28, (float)v30 + v99, (float)(int64_t)(uint64_t)local_170, (float)(int64_t)(uint64_t)local_174, (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v27), v99, (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v31), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v32), local_160, local_164, local_168, local_16c, 0);
                    sub_140a8f0f0(&g_142505eb0, 2);
                    sub_140a53db0(v26, v15, 2, 1, 0x3f800000, 1);
                    local_208 = 0;
                    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
                    v100 = *(uint32_u *)&g_142501798;
                    if (((uint8_t)v100 & 1) == 0) {
                        *(uint32_u *)&g_142501798 = v100 | 1;
                        *(uint128_u *)&g_142501778 = 0;
                        *(uint32_u *)&g_142501788 = *(uint32_u *)&g_142501788 & 0xfffffffe;
                        *(ptr_u *)&g_142501768 = (void *)&g_141d244c0;
                        *(uint64_u *)&g_142501790 = 0;
                        sub_140550340(&g_142501768);
                        atexit(sub_141a1b4d0);
                    }
                    if ((*(uint8_t *)&g_142501788 & 1) == 0) {
                        for (;;) {
                        }
                    }
                    v101 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v101, 151)(v101, *(uint64_u *)&g_142501790) /* likely */;
                    v102 = (struct s_140a62e70_40 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v103 = v102->f0x48_32;
                    if (v103 == 0) {
                        v104 = NULL;
                    } else {
                        v105 = v102->f0x40_64;
                        v106 = *(uint32_u *)(((v105 == 0 ? (uint64_t)v102 + 56 : 0) | v105) + (((uint64_t)((int64_t)v103 - 1) & 0x422f4860) << 2));
                        if (v106 == -1) {
                            v104 = NULL;
                        } else {
                            v107 = (void *)v102->f0x0_64;
                            v108 = v106;
                            for (;;) {
                                v104 = v107 + (int64_t)v108 * 24;
                                if (*(uint64_u *)v104 == (uint64_t)&g_1422f4860) break;
                                v109 = *(uint32_u *)(v104 + 16);
                                if (v109 == -1) {
                                    v104 = NULL;
                                    goto L_b85;
                                }
                                v108 = v109;
                            }
                        }
                    }
                L_b85:
                    v110 = *(ptr_u *)(v104 == NULL ? 0 : (uint64_t)v104 + 8);
                    v111 = (struct s_140a62e70_41 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v112 = v111->f0x48_32;
                    if (v112 == 0) {
                        v113 = NULL;
                    } else {
                        v114 = v111->f0x40_64;
                        v115 = *(uint32_u *)(((v114 == 0 ? (uint64_t)v111 + 56 : 0) | v114) + (((uint64_t)((int64_t)v112 - 1) & 0x422f4960) << 2));
                        if (v115 == -1) {
                            v113 = NULL;
                        } else {
                            v116 = (void *)v111->f0x0_64;
                            v117 = v115;
                            for (;;) {
                                v113 = v116 + (int64_t)v117 * 24;
                                if (*(uint64_u *)v113 == (uint64_t)&g_1422f4960) break;
                                v118 = *(uint32_u *)(v113 + 16);
                                if (v118 == -1) {
                                    v113 = NULL;
                                    goto L_b91;
                                }
                                v117 = v118;
                            }
                        }
                    }
                L_b91:
                    v119 = *(ptr_u *)(v113 == NULL ? 0 : (uint64_t)v113 + 8);
                    sub_14057d9c0(&g_142501cf0, *(uint64_u *)&g_1422f4a80, v110, v119, 8, 0, 10);
                    sub_140a67110(v110, v26);
                    sub_140a684a0((void *)v119 + 280, v119, v15, v26, 1);
                    sub_140a9d7d0((void *)v119 + 352, v26, v119, 1, 0);
                    v120 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v120, 156)(v120, 7) /* likely */;
                    v121 = *(uint32_u *)v27;
                    v122 = *(uint32_u *)v29;
                    v123 = v_sitof32x4((uint128_t)v122);
                    local_110 = 0;
                    v124 = v_sitof32x4((uint128_t)(*(uint32_u *)v31 + v121));
                    local_100 = 0;
                    v125 = v_sitof32x4((uint128_t)(*(uint32_u *)v32 + v122));
                    local_f0 = 0;
                    local_e0 = 0;
                    v126 = v_shuffle32x4(v_sitof32x4((uint128_t)v121), v124, 0, 4, 1, 5);
                    v127 = insert128(v126, (uint64_t)v126, 64, 64);
                    v128 = v_fsub32x4(v_fdiv32x4(v_fadd32x4(v127, v127), v_fadd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4(v18, 8)), u128(0x4380000043800000, 0x4380000043800000)), v_sitof32x4(v18 & u128(0xff000000ff, 0xff000000ff)))), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    local_118 = v128;
                    v129 = v_shuffle32x4(v128, v128, 1, 1, 6, 7);
                    local_108 = v129;
                    v130 = v_shuffle32x4(v129, v129, 2, 6, 3, 7);
                    local_f8 = v130;
                    local_e8 = v_shuffle32x4(v130, v130, 2, 6, 3, 7);
                    v131 = insert128(v_shuffle32x4(v123, v123, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v125, v125, 0, 4, 1, 5), 64, 64);
                    v132 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_fadd32x4(v131, v131), v_fadd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4(local_128, 8)), u128(0x4380000043800000, 0x4380000043800000)), v_sitof32x4(local_128 & u128(0xff000000ff, 0xff000000ff)))));
                    local_114 = v132;
                    v133 = v_shuffle32x4(v132, v132, 1, 1, 6, 7);
                    local_104 = v133;
                    v134 = v_shuffle32x4(v133, v133, 2, 6, 3, 7);
                    local_f4 = v134;
                    local_e4 = v_shuffle32x4(v134, v134, 2, 6, 3, 7);
                    v135 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v135, 172)(v135, 0, 0, 4, 2, &g_141d278e0, 2, &local_118, 16) /* likely */;
                    *(uint64_u *)local_198 = 0xffffffffffffffff;
                    *(uint64_u *)&local_198[8] = 0xffffffffffffffff;
                    sub_140a8f450(&g_142505eb0, 0, 0, local_198);
                    v136 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v136, 156)(v136, 15) /* likely */;
                    v25 = local_1b8;
                    v14 = local_178;
                }
            }
        continue_b97:
            v137 = (uint32_t)v25 + 1;
            local_1b8 = v137;
            v23 = local_130 + 1;
            local_130 = v23;
            v24 = local_15c;
            v25 = (uint32_t)v137;
        } while (v137 < (int32_t)a1->f0xa0_32);
    continue_b98:
        local_140 = local_140 & ~local_14c;
        sub_1402d86e0(&local_150);
        v13 = local_13c;
    }
    v138 = local_1a0;
    if (*(uint32_u *)&g_142501e7c != 1 || v138 != 0) {
        v5 = v138;
    } else {
        sub_140a8b540(&g_142505eb0, 2);
        local_128 = 0;
        v139 = *(ptr_u *)&g_1424f43b0;
        VCALL(v139, 176)(v139, 1, &local_128, 0, 0, 0, 0) /* likely */;
        sub_140a8f0f0(&g_142505eb0, 2);
        v5 = v138;
    }
    *(uint32_u *)&g_142501e7c = v5;
    return v5;
}
