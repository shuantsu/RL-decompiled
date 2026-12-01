/* sub_140a710d0 @ 0x140a710d0
 * 3552 bytes, 112 blocks, 785 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a71172 (indirect)
 *   0x140a7119b sub_140a8b760
 *   0x140a711fb (indirect)
 *   0x140a71212 (indirect)
 *   0x140a712e8 (indirect)
 *   0x140a71312 sub_140498d70
 *   0x140a7139f sub_140a865d0
 *   0x140a713e5 sub_140550340
 *   0x140a713f2 atexit
 *   0x140a71416 (indirect)
 *   0x140a71428 (indirect)
 *   0x140a71478 sub_140550340
 *   0x140a71485 atexit
 *   0x140a714a1 sub_140a5ae20
 *   0x140a714ba (indirect)
 *   0x140a714fe sub_140550340
 *   0x140a7150b atexit
 *   0x140a7152f (indirect)
 *   0x140a7155b sub_14057d9c0
 *   0x140a7159a sub_1402d86e0
 *   0x140a715df sub_140a7e4c0
 *   0x140a715f3 sub_1402d86e0
 *   0x140a7161a sub_140a54ca0
 *   0x140a7162d sub_140a58cf0
 *   0x140a7163d sub_140a54ca0
 *   0x140a716d3 sub_1402d86e0
 *   0x140a71789 (indirect)
 *   0x140a71807 sub_140a70ce0
 *   0x140a7181c (indirect)
 *   0x140a71865 (indirect)
 *   0x140a7187a sub_140a6ff40
 *   0x140a71893 (indirect)
 *   0x140a718a5 sub_140a8df50
 *   0x140a718b9 (indirect)
 *   0x140a718ff sub_140ab7540
 *   0x140a71977 sqrt (import)
 *   0x140a719c2 sub_14041d720
 *   0x140a719df sub_140a70ce0
 *   0x140a719f4 (indirect)
 *   0x140a71a44 (indirect)
 *   0x140a71d1e (indirect)
 *   0x140a71d33 sub_140a6ff40
 *   0x140a71d4c (indirect)
 *   0x140a71d5d (indirect)
 *   0x140a71d72 (indirect)
 *   0x140a71d8d (indirect)
 *   0x140a71db5 sub_1402d86e0
 *   0x140a71dcd sub_140a76c30
 *   0x140a71dd9 sub_140a76c30
 *   0x140a71ded (indirect)
 *   0x140a71dfd (indirect)
 *   0x140a71e52 sub_140a8b760
 * structure: 50 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x141b872e0 g_141b872e0 stored
 *   0x141b94530 g_141b94530 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6eb0 g_1422f6eb0 read 8
 *   0x1422f8fd0 g_1422f8fd0 addr|arg
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f3860 g_1424f3860 write|arg 8
 *   0x1424f3870 g_1424f3870 write 16
 *   0x1424f3880 g_1424f3880 read|write 1,4
 *   0x1424f3888 g_1424f3888 read|write 8
 *   (13 more)
 * interface:
 *   signature: void sub_140a710d0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a710d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a710d0_38 * */
    uint8_t _pad_0x8[56];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[84];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[116];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_0) == 304, "");

struct s_140a710d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[536];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_32) == 888, "");

struct s_140a710d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_33) == 148, "");

struct s_140a710d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_34) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a710d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2092];
    union { uint32_t f0x82c_32; float f0x82c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_35) == 2096, "");

struct s_140a710d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_36) == 28, "");

struct s_140a710d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_37) == 56, "");

struct s_140a710d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_38) == 24036, "");

struct s_140a710d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_39) == 28, "");

struct s_140a710d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a710d0_41 * */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140a710d0_42 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[136];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[944];
    uint32_t f0x500_32;
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_40) == 1285, "");

struct s_140a710d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[312];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_41) == 337, "");

struct s_140a710d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a710d0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_42) == 24, "");

struct s_140a710d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a710d0_43) == 72, "");

// 0x140a710d0 sub_140a710d0 (3552 bytes)
// likely: that there is no result (heuristic)
void sub_140a710d0(struct s_140a710d0_0 *a1)
{
    struct s_140a710d0_32 *v1;
    uint64_t v2, v5, v14, v15, v16, v27, v38, v49, v54, v56, v70, v72, v74, v77, v92, v108, v110, v111,
        v113;
    uint32_t v3, v10, v11, v12, v13, v17, v20, v21, v28, v31, v35, v39, v41, v45, v60, v69, v91, v105,
        v106, v107;
    void *v4, *v7, *v8, *v9, *v22, *v26, *v29, *v33, *v36, *v37, *v40, *v42, *v55, *v59, *v68, *v73, *v75,
        *v76, *v86, *v87, *v88, *v99, *v104, *v112, *v114, *v115, *v116, *v117, *v119, *v120;
    int32_t v6, v18, v19, v25, v30, v43, v46, v47, v48, v50, v51, v53, v57, v118, v121;
    struct s_140a710d0_33 *v23;
    struct s_140a710d0_34 *v24;
    struct s_14057d9c0_2 *v32;
    float v34, v63, v64, v65, v66, v67, v78, v79, v80, v81, v82, v83, v84, v85, v90, v94, v97, v98, v100,
        v102, v103;
    struct s_140a710d0_37 *v44;
    struct s_140a710d0_38 *v52;
    struct s_140a710d0_40 *v58;
    struct s_140a710d0_41 *v61;
    uint8_t v62;
    struct s_140a710d0_42 *v71, *v109;
    struct s_140a710d0_43 *v89;
    bool v93, v95;
    uint128_t v96, v101;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_10c;
    uint8_t local_108[4];
    uint8_t local_104[4];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_142506988;
    v2 = v1->f0x150_64;
    if (v2 == 0 || *(uint32_u *)&g_1425069c4 == 0) {
        shadow_1 = 0;
        local_1e8 = a1->f0x124_32;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
        v3 = 0;
    } else {
        shadow_1 = 1;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 153)(v4, v1->f0x370_64, v2) /* likely */;
        v3 = 1;
    }
    shadow_2 = 0;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        local_138 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(v5 * 5248 + a1->f0x98_64);
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 144)(v8, v7) /* likely */;
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 119)(v9, v7 + 4640) /* likely */;
            if (v3 == 0) {
                v10 = *(uint32_u *)(v7 + 132);
                v11 = *(uint32_u *)(v7 + 128);
                v12 = *(uint32_u *)(v7 + 140) + v10;
                v13 = *(uint32_u *)(v7 + 136) + v11;
                local_1d8 = 0x3f800000;
                local_1e0 = v12;
                local_1e8 = v13;
                v14 = v11;
                v15 = v10;
                v16 = v13;
            } else {
                v17 = *(uint32_u *)&g_14250601c;
                v18 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)(v7 + 128) / v17));
                v19 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)(v7 + 132) / v17));
                v20 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)(v7 + 140) / v17)) + v19;
                v21 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)(v7 + 136) / v17)) + v18;
                local_1d8 = 0x3f800000;
                local_1e0 = v20;
                local_1e8 = v21;
                v14 = (uint32_t)v18;
                v15 = (uint32_t)v19;
                v16 = v20;
            }
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 93)(v22, v14, v15, v16) /* likely */;
            v23 = *(ptr_u *)(v7 + 24);
            local_140 = (uint64_t)v23;
            if (v23 == NULL) goto continue_b101;
            if ((*(uint8_t *)(v7 + 4840) & 0x20) != 0) goto continue_b101;
            v24 = (struct s_140a710d0_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v25 = v24->f0x48_32;
            if (v25 == 0) {
                v26 = NULL;
            } else {
                v27 = v24->f0x40_64;
                v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v24 + 56 : 0) | v27) + (((uint64_t)((int64_t)v25 - 1) & 0x422f8fd0) << 2));
                if (v28 == -1) {
                    v26 = NULL;
                } else {
                    v29 = (void *)v24->f0x0_64;
                    v30 = v28;
                    for (;;) {
                        v26 = v29 + (int64_t)v30 * 24;
                        if (*(uint64_u *)v26 == (uint64_t)&g_1422f8fd0) break;
                        v31 = *(uint32_u *)(v26 + 16);
                        if (v31 == -1) {
                            v26 = NULL;
                            break;
                        }
                        v30 = v31;
                    }
                }
            }
            v32 = *(ptr_u *)(v26 == NULL ? 0 : (uint64_t)v26 + 8);
            v33 = (void *)v23 + 72;
            v34 = a1->f0x40_f32;
            sub_140a865d0(v23, v34 - *(float_u *)(*(uint64_u *)&g_1424fb810 + 2092), v34, a1->f0x12c_32);
            v35 = *(uint32_u *)&g_1424f42e8;
            if (((uint8_t)v35 & 1) == 0) {
                *(uint32_u *)&g_1424f42e8 = v35 | 1;
                *(uint128_u *)&g_1424f42c8 = 0;
                *(uint32_u *)&g_1424f42d8 = *(uint32_u *)&g_1424f42d8 & 0xfffffffe;
                *(ptr_u *)&g_1424f42b8 = (void *)&g_141b94530;
                *(uint64_u *)&g_1424f42e0 = 0;
                sub_140550340(&g_1424f42b8);
                atexit(sub_141a05580);
            }
            if ((*(uint8_t *)&g_1424f42d8 & 1) == 0) {
                for (;;) {
                }
            }
            v36 = *(ptr_u *)&g_1424f43b0;
            VCALL(v36, 149)(v36, *(uint64_u *)&g_1424f42e0) /* likely */;
            v37 = *(ptr_u *)&g_1424f43b0;
            VCALL(v37, 155)(v37, 0) /* likely */;
            if (*(uint32_u *)(v7 + 1300) == 0) {
                sub_140a5ae20(/*out rax*/ &v38);
            } else {
                v39 = *(uint32_u *)&g_1424f3890;
                if (((uint8_t)v39 & 1) == 0) {
                    *(uint32_u *)&g_1424f3890 = v39 | 1;
                    *(uint128_u *)&g_1424f3870 = 0;
                    *(uint32_u *)&g_1424f3880 = *(uint32_u *)&g_1424f3880 & 0xfffffffe;
                    *(ptr_u *)&g_1424f3860 = (void *)&g_141b872e0;
                    *(uint64_u *)&g_1424f3888 = 0;
                    sub_140550340(&g_1424f3860);
                    atexit(sub_141a03d90);
                }
                if ((*(uint8_t *)&g_1424f3880 & 1) == 0) {
                    for (;;) {
                    }
                }
                v38 = *(uint64_u *)&g_1424f3888;
            }
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 91)(v40, v38) /* likely */;
            v41 = *(uint32_u *)&g_1424f3820;
            if (((uint8_t)v41 & 1) == 0) {
                *(uint32_u *)&g_1424f3820 = v41 | 1;
                *(uint128_u *)&g_1424f3800 = 0;
                *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
                *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
                *(uint64_u *)&g_1424f3818 = 0;
                sub_140550340(&g_1424f37f0);
                atexit(sub_141a03d40);
            }
            if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
                for (;;) {
                }
            }
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 151)(v42, *(uint64_u *)&g_1424f3818) /* likely */;
            sub_14057d9c0(&g_142505840, *(uint64_u *)&g_1422f6eb0, v32, 0, 12, 0, 0);
            local_1a8 = (uint64_t)v33;
            local_1a0 = 0;
            local_19c = 1;
            local_198 = (uint64_t)v23 + 88;
            local_190 = 0xffffffff;
            local_18c = 0;
            local_188 = 0;
            if (v23->f0x70_32 == 0) {
                v43 = 0;
            } else {
                sub_1402d86e0(&local_1a0);
                v43 = local_18c;
            }
            local_180 = (uint64_t)v33;
            local_178 = (uint64_t)v33;
            *(uint64_u *)local_170 = 0;
            for (;;) {
                if (v43 < 0 || v43 >= *(int32_u *)(local_198 + 24)) break;
                sub_140a7e4c0((void *)v23 + 152, *(uint64_u *)local_1a8 + (((int64_t)v43 * 5 + 3) << 3));
                local_190 = local_190 & ~local_19c;
                sub_1402d86e0(&local_1a0);
                v43 = local_18c;
            }
            if (*(uint32_u *)local_170 != 0 && *(uint32_u *)&local_170[4] != 0) {
                v44 = (struct s_140a710d0_37 *)local_178;
                sub_140a54ca0(v44, v44->f0x8_32 - v44->f0x34_32, 1);
            }
            v45 = v23->f0x50_32 - v23->f0x7c_32;
            sub_140a58cf0(v33, v45);
            if ((uint32_t)sub_140a54ca0(v33, v45, 1) == 0) {
                v46 = v23->f0x90_32;
                if (v46 != 0) {
                    if (v46 >= 1) {
                        v47 = v46;
                        v48 = 0;
                        do {
                            v49 = v23->f0x88_64;
                            *(uint32_u *)(((v49 == 0 ? (uint64_t)v23 + 128 : 0) | v49) + ((((int64_t)v47 - 1) & v48) << 2)) = 0xffffffff;
                            v50 = v48 + 1;
                            v51 = v23->f0x90_32;
                            v47 = v51;
                            v48 = v50;
                        } while (v48 < v47);
                    }
                }
            }
            v52 = (struct s_140a710d0_38 *)a1->f0x0_64;
            local_1a8 = (uint64_t)v52 + 0x5db8;
            local_1a0 = 0;
            local_19c = 1;
            local_198 = (uint64_t)v52 + 0x5dc8;
            local_190 = 0xffffffff;
            local_18c = 0;
            local_188 = 0;
            if (v52->f0x5de0_32 == 0) {
                v53 = 0;
            } else {
                sub_1402d86e0(&local_1a0);
                v53 = local_18c;
            }
            for (;;) {
                if (v53 < 0 || v53 >= *(int32_u *)(local_198 + 24)) break;
                v54 = a1->f0xa8_64 + (int64_t)v53 * 48;
                v55 = (void *)(v54 + 24);
                if (*(int32_u *)v55 >= 1) {
                    v56 = 0;
                    v57 = 0;
                    do {
                        v58 = *(ptr_u *)(v56 + *(uint64_u *)(v54 + 16));
                        v59 = (void *)v58->f0x70_64;
                        if (v59 != NULL && v59 != v7) goto continue_b98;
                        if (*(uint32_u *)&g_1422f91d0 != 0) {
                            v60 = *(uint32_u *)&g_1422c2a40;
                            if ((v60 == 4 || v60 - 8 <= 4) && (v58->f0x504_8 & 0x20) != 0) {
                                v61 = (struct s_140a710d0_41 *)v58->f0x0_64;
                                v62 = v61->f0x150_8;
                                if (v62 == 4 || v62 == 5) {
                                    VCALL(v61, 0)(v61, &local_120) /* likely */;
                                    v63 = *(float_u *)(v7 + 968) - as_f32(local_118);
                                    v64 = *(float_u *)(v7 + 964) - as_f32(local_11c);
                                    v65 = *(float_u *)(v7 + 960) - as_f32(local_120);
                                    v66 = *(float_u *)(v7 + 1296);
                                    v67 = v66 + v66 + as_f32(local_114) * 1.05f;
                                    if (v67 * v67 > v65 * v65 + v64 * v64 + v63 * v63) goto continue_b98;
                                    sub_140a70ce0(local_140 + 152, &local_1b8, __noarg, __noarg) /* likely */;
                                    v68 = *(ptr_u *)&g_1424f43b0;
                                    VCALL(v68, 162)(v68, local_1b8) /* likely */;
                                    v69 = v58->f0x500_32;
                                    v70 = *(uint64_u *)(v58->f0x0_64 + 16);
                                    v71 = (struct s_140a710d0_42 *)v58->f0x60_64;
                                    if (v71 != NULL) {
                                        v71 = (struct s_140a710d0_42 *)v71->f0x10_64;
                                    }
                                    local_160 = (uint64_t)v71;
                                    local_158 = v70;
                                    local_150 = v69;
                                    local_14c = local_10c;
                                    v72 = local_1b8;
                                    local_148 = v72;
                                    if (v72 != 0) {
                                        v73 = *(ptr_u *)&g_1424f43b0;
                                        VCALL(v73, 192)(v73, v72) /* likely */;
                                    }
                                    sub_140a6ff40(v33, local_108, &local_160, 0);
                                    v74 = local_148;
                                    if (v74 != 0) {
                                        v75 = *(ptr_u *)&g_1424f43b0;
                                        VCALL(v75, 218)(v75, v74) /* likely */;
                                    }
                                    sub_140a8df50(&local_120, v7 + 672);
                                    v76 = *(ptr_u *)&g_1424f43b0;
                                    VCALL(v76, 163)(v76, local_1b8) /* likely */;
                                    v77 = local_1b8;
                                    goto L_b96;
                                }
                            }
                        }
                        if (((int32_t)v58->f0x500_32 >= 0 && (v58->f0x504_8 & 0x20) != 0 && *(uint8_t *)(v58->f0x0_64 + 336) == 3) || (v58->f0x504_8 & 0x40) != 0) goto continue_b98;
                        if ((uint32_t)sub_140ab7540(v58, v7) != 0) goto continue_b98;
                        v78 = v58->f0x84_f32;
                        v79 = *(float_u *)(v7 + 680);
                        v80 = v79 - v78;
                        v81 = v58->f0x80_f32;
                        v82 = *(float_u *)(v7 + 676);
                        v83 = v82 - v81;
                        v84 = v58->f0x7c_f32;
                        v85 = *(float_u *)(v7 + 672);
                        local_168 = as_u32(v85 - v84);
                        shadow_3 = as_u32(1.7320508f * *(float_u *)(v7 + 1296));
                        local_130 = as_u32(v84 - v85);
                        local_12c = as_u32(v81 - v82);
                        local_128 = as_u32(v78 - v79);
                        if ((uint32_t)sub_14041d720((void *)v58 + 928, &local_130, &shadow_3) != 0) goto continue_b98;
                        sub_140a70ce0(local_140 + 152, &local_1b0, __noarg, __noarg) /* likely */;
                        v86 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v86, 162)(v86, local_1b0) /* likely */;
                        v87 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v87, 170)(v87, 0, 12, 8, 12, &local_100, 0, 36, 2, &local_f8) /* likely */;
                        v88 = (void *)local_100;
                        v89 = (struct s_140a710d0_43 *)local_f8;
                        v90 = as_f32(local_168);
                        v91 = 0;
                        do {
                            v92 = 0;
                            do {
                                v93 = v91 == 0;
                                if (v93) {
                                    v94 = 0.0f;
                                } else {
                                    v94 = 1.0f;
                                }
                                v95 = (uint32_t)v92 == 0;
                                if (v95) {
                                    v96 = 0x3f800000;
                                } else {
                                    v96 = 0xbf800000;
                                }
                                v97 = 1.0f / (as_f32((uint32_t)v96) * v58->f0x12c_f32 + v58->f0x11c_f32 + v94 * v58->f0x13c_f32 + v58->f0x14c_f32);
                                v98 = (as_f32((uint32_t)v96) * v58->f0x128_f32 + v58->f0x118_f32 + v94 * v58->f0x138_f32 + v58->f0x148_f32) * v97 + v80;
                                v99 = v88 + (uint64_t)(uint16_t)(((uint16_t)v92 << 1) + (uint16_t)v91) * 12;
                                *(uint64_u *)v99 = v_shuffle32x4(insert128(v96, as_u32((as_f32((uint32_t)v96) * v58->f0x120_f32 + v58->f0x110_f32 + v94 * v58->f0x130_f32 + v58->f0x140_f32) * v97 + v90), 0, 32), insert128(v96, as_u32((as_f32((uint32_t)v96) * v58->f0x124_f32 + v58->f0x114_f32 + v94 * v58->f0x134_f32 + v58->f0x144_f32) * v97 + v83), 0, 32), 0, 4, 1, 5);
                                *(float_u *)(v99 + 8) = v98;
                                if (v93) {
                                    v100 = 0.0f;
                                } else {
                                    v100 = 1.0f;
                                }
                                if (v95) {
                                    v101 = 0x3f800000;
                                } else {
                                    v101 = 0xbf800000;
                                }
                                v102 = 1.0f / (as_f32((uint32_t)v101) * v58->f0x12c_f32 - v58->f0x11c_f32 * 1.0f + v100 * v58->f0x13c_f32 + v58->f0x14c_f32);
                                v103 = (as_f32((uint32_t)v101) * v58->f0x128_f32 - v58->f0x118_f32 * 1.0f + v100 * v58->f0x138_f32 + v58->f0x148_f32) * v102 + v80;
                                v104 = v88 + (uint64_t)(uint16_t)(((uint16_t)(v92 + 2) << 1) + (uint16_t)v91) * 12;
                                *(uint64_u *)v104 = v_shuffle32x4(insert128(v101, as_u32((as_f32((uint32_t)v101) * v58->f0x120_f32 - v58->f0x110_f32 * 1.0f + v100 * v58->f0x130_f32 + v58->f0x140_f32) * v102 + v90), 0, 32), insert128(v101, as_u32((as_f32((uint32_t)v101) * v58->f0x124_f32 - v58->f0x114_f32 * 1.0f + v100 * v58->f0x134_f32 + v58->f0x144_f32) * v102 + v83), 0, 32), 0, 4, 1, 5);
                                *(float_u *)(v104 + 8) = v103;
                                v105 = (uint32_t)v92 + 1;
                                v92 = v105;
                            } while (v105 < 2);
                            v106 = v91 + 1;
                            v91 = v106;
                        } while (v91 < 2);
                        *(uint64_u *)v89 = 0x300020000;
                        *(uint64_u *)((void *)v89 + 8) = 0x5000400010003;
                        *(uint64_u *)((void *)v89 + 16) = 0x6000700040007;
                        *(uint64_u *)((void *)v89 + 24) = 0x500010000;
                        *(uint64_u *)((void *)v89 + 32) = 0x6000200040005;
                        *(uint64_u *)((void *)v89 + 40) = 0x3000700020007;
                        *(uint64_u *)((void *)v89 + 48) = 0x600040000;
                        *(uint64_u *)((void *)v89 + 56) = 0x3000100020006;
                        v89->f0x40_64 = 0x5000700010007;
                        v107 = v58->f0x500_32;
                        v108 = *(uint64_u *)(v58->f0x0_64 + 16);
                        v109 = (struct s_140a710d0_42 *)v58->f0x60_64;
                        if (v109 == NULL) {
                            v110 = 0;
                        } else {
                            v110 = v109->f0x10_64;
                        }
                        local_160 = v110;
                        local_158 = v108;
                        local_150 = v107;
                        local_14c = local_10c;
                        v111 = local_1b0;
                        local_148 = v111;
                        if (v111 != 0) {
                            v112 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v112, 192)(v112, v111, v106, v88) /* likely */;
                        }
                        sub_140a6ff40(v33, local_104, &local_160, 0);
                        v113 = local_148;
                        if (v113 != 0) {
                            v114 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v114, 218)(v114, v113) /* likely */;
                        }
                        v115 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v115, 171)(v115) /* likely */;
                        v116 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v116, 163)(v116, local_1b0) /* likely */;
                        v77 = local_1b0;
                    L_b96:
                        if (v77 != 0) {
                            v117 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v117, 218)(v117, v77) /* likely */;
                        }
                    continue_b98:
                        v118 = v57 + 1;
                        v56 = v56 + 16;
                        v57 = v118;
                    } while (v57 < *(int32_u *)v55);
                }
                local_190 = local_190 & ~local_19c;
                sub_1402d86e0(&local_1a0);
                a1 = (struct s_140a710d0_0 *)shadow_0;
                v53 = local_18c;
            }
            sub_140a76c30(v7 + 5104);
            sub_140a76c30(v7 + 5160);
            v119 = *(ptr_u *)&g_1424f43b0;
            VCALL(v119, 155)(v119, 1) /* likely */;
            v120 = *(ptr_u *)&g_1424f43b0;
            VCALL(v120, 177)(v120) /* likely */;
            v6 = shadow_2;
            v5 = local_138;
            v3 = shadow_1;
        continue_b101:
            v121 = v6 + 1;
            shadow_2 = v121;
            v5 = v5 + 1;
            local_138 = v5;
            v6 = v121;
        } while (v6 < (int32_t)a1->f0xa0_32);
    }
    if (v3 != 0) {
        local_1e8 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    }
    return;
}
