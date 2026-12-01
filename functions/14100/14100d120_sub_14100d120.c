/* sub_14100d120 @ 0x14100d120
 * 2674 bytes, 93 blocks, 624 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100d17d sub_14100f620
 *   0x14100d18d sub_14100dd90
 *   0x14100d1ae sub_14100fa80
 *   0x14100d1ba sub_140fabf00
 *   0x14100d1ca sub_14100ff10
 *   0x14100d210 sub_140fffa20
 *   0x14100d22b sub_14105f570
 *   0x14100d27d sub_14100e810
 *   0x14100d2cf sub_14100e810
 *   0x14100d35c sub_141000510
 *   0x14100d371 sub_14100f690
 *   0x14100d3a5 __chkstk
 *   0x14100d3d9 sub_140fabcc0
 *   0x14100d40c sub_14100e500
 *   0x14100d4b6 sub_140fa91a0
 *   0x14100d558 sub_141050450
 *   0x14100d56e sub_14104ffd0
 *   0x14100d57a sub_14100fc90
 *   0x14100d5a8 sub_140fabcc0
 *   0x14100d644 sub_14104fe60
 *   0x14100d714 sub_141000510
 *   0x14100d729 sub_14100f690
 *   0x14100d77a sub_140fabcc0
 *   0x14100d80b memcpy (import)
 *   0x14100d9f4 sub_140fa91a0
 *   0x14100daf8 sub_140fa91a0
 *   0x14100db2e sub_140fabf00
 *   0x14100db4c (indirect)
 * structure: 51 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14100d120(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100d120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14100d120_33 * */
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64; /* struct s_14100d120_45 * */
    uint8_t _pad_0x138[68];
    uint8_t f0x17c_8;
    uint8_t f0x17d_8;
    uint8_t _pad_0x17e[10];
    uint64_t f0x188_64; /* struct s_14100d120_46 * */
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64; /* struct s_14100d120_44 * */
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64; /* struct s_141060d60_0 * */
    uint8_t _pad_0x1c8[40];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_0) == 497, "");

struct s_14100ff10_1; /* likely: accessed elsewhere (types.h) */

struct s_14100d120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14100d120_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_32) == 8, "");

struct s_140fabf00_0; /* likely: accessed elsewhere (types.h) */

struct s_14100d120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100d120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_33) == 16, "");

struct s_14105f570_0; /* likely: accessed elsewhere (types.h) */

struct s_141060d60_0; /* likely: accessed elsewhere (types.h) */

struct s_14100d120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_34) == 58, "");

struct s_14100d120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_35) == 56, "");

struct s_14100d120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_36) == 16, "");

struct s_14100d120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_37) == 28, "");

struct s_14100d120_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_38) == 120, "");

struct s_14100d120_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100d120_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_39) == 16, "");

struct s_14100d120_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_40) == 96, "");

struct s_14100d120_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa91a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_41) == 16, "");

struct s_140fa91a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14100d120_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_42) == 28, "");

struct s_14100d120_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_43) == 36, "");

struct s_14100d120_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_44) == 52, "");

struct s_14100d120_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[95];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_45) == 148, "");

struct s_14100d120_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint64_t f0x18_64; double f0x18_f64; };
            union { uint64_t f0x20_64; double f0x20_f64; };
            union { uint64_t f0x28_64; double f0x28_f64; };
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[12];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_46) == 120, "");

struct s_14100d120_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_47) == 120, "");

struct s_14100d120_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d120_48) == 28, "");

// 0x14100d120 sub_14100d120 (2674 bytes)
// likely: the result (heuristic)
int32_t sub_14100d120(struct s_14100d120_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint8_t v1, v33, v39, v67, v70, v75;
    struct s_14100ff10_1 *v2;
    struct s_140fabf00_0 *v3;
    int8_t v4;
    struct s_14100d120_48 *v5;
    void *v6, *v15, *v16, *v21, *v32, *v35, *v42, *v54, *v58, *v60, *v88;
    uint64_t v7, v11, v12, v17, v20, v22, v23, v30, v43, v52, v53, v55, v56, v59, v63, v64, v74, v89,
        v90, v92, v93, v94, v112, v113;
    struct s_14100d120_46 *v8, *v72;
    struct s_14100d120_43 *v9, *v91;
    uint32_t v10, v18, v19, v24, v28, v29, v31, v37, v40, v44, v45, v47, v48, v61, v62;
    struct s_14100d120_33 *v13, *v41;
    struct s_14100d120_34 *v14;
    uint128_t v25;
    float v26, v27, v76, v77, v78, v79, v80, v81, v82, v83, v84, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109;
    struct s_14100d120_0 *v34;
    struct s_14100d120_32 *v36;
    uint16_t v38;
    struct s_14100d120_35 *v46;
    struct s_14100d120_36 *v49;
    struct s_14100d120_37 *v50;
    struct s_14100d120_38 *v51;
    struct s_14100d120_39 *v57;
    struct s_14100d120_42 *v65;
    struct s_14105f570_0 *v66;
    struct s_14100d120_44 *v68;
    struct s_14100d120_45 *v69, *v71, *v87;
    struct s_14100d120_47 *v73;
    double v85, v86, v110, v111;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x1f0_8 & 0x20;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    if (v1 != 0) {
        sub_14100f620(a1);
        a1->f0x1f0_8 = a1->f0x1f0_8 & 0xdf;
        sub_14100dd90(a1);
        if (a1->f0x1b0_64 != 0 && a1->f0x130_64 == 0) {
            sub_14100fa80(a1, 0, 1);
        }
        v2 = (struct s_14100ff10_1 *)sub_140fabf00((void *)a1 + 360);
        if (v2 != NULL) {
            sub_14100ff10(a1, v2);
        }
    }
    v3 = (void *)a1 + 360;
    v4 = a1->f0x17c_8;
    a1->f0x198_32 = a1->f0x190_32;
    if ((v4 & 7) == 2) {
        v5 = (struct s_14100d120_48 *)sub_141000510(a1->f0x8_64);
        *(ptr_u *)shadow_1 = v5;
        if ((uint8_t)sub_14100f690((void *)a1 + 392, v5->f0x18_32) == 0) {
            return 0;
        }
        v6 = (void *)v5->f0x10_64;
        v7 = v5->f0x18_32;
        v8 = (struct s_14100d120_46 *)a1->f0x188_64;
        *(uint32_u *)shadow_0 = 0;
        if ((uint64_t)v6 == (uint64_t)v6 + (v7 << 3)) {
            v9 = NULL;
        } else {
            v10 = 0;
            do {
                v11 = *(uint64_u *)v6;
                v12 = sub_140fabcc0(v11);
                shadow_2 = v12;
                if (v12 == 0) goto continue_b80;
                v13 = (struct s_14100d120_33 *)a1->f0x8_64;
                *(uint64_u *)local_e8 = 0;
                *(uint64_u *)&local_e8[8] = 0x42c8000000000000;
                v14 = (struct s_14100d120_34 *)v13->f0x8_64;
                v15 = (void *)v14->f0x28_64;
                v16 = v15 + (uint64_t)v14->f0x30_32 * 24;
                if (v15 != v16) {
                    while (*(uint64_u *)v15 != v11) {
                        v15 = v15 + 24;
                        if (v15 == v16) break;
                    }
                }
                v17 = v15 == v16 ? 0 : (uint64_t)v15 + 8;
                if (v17 != 0) {
                    v18 = *(uint32_u *)(v17 + 8);
                    if (v18 != 0) {
                        v19 = v18 > 1 ? 1 : v18;
                        v20 = (uint64_t)v19 << 4;
                        memcpy(local_e8, *(uint64_u *)v17, v20) /* likely */;
                        if (v19 == 0) {
                            v21 = *(ptr_u *)v17;
                            v22 = (uint64_t)local_e8 + v20;
                            v23 = 1 - v19;
                            do {
                                *(uint128_u *)v22 = *(uint128_u *)(v21 + ((uint64_t)(v19 - 1) << 4));
                                v22 = v22 + 16;
                                v23 = v23 - 1;
                            } while (v23 != 0);
                        }
                        v12 = shadow_2;
                    }
                    v5 = *(ptr_u *)shadow_1;
                }
                v24 = *(uint32_u *)shadow_0;
                *(uint128_u *)v8 = *(uint128_u *)(v12 + 96);
                *(uint128_u *)&v8->f0x10_32 = *(uint128_u *)(v12 + 112);
                v25 = *(uint128_u *)(v12 + 128);
                v8->f0x68_32 = 0xffffffff;
                v26 = *(float_u *)&local_e8[4];
                *(uint128_u *)&v8->f0x20_64 = v25;
                v8->f0x50_64 = 0;
                v27 = *(float_u *)local_e8 * 100.0f;
                v8->f0x70_64 = v11;
                v8->f0x6c_32 = v24;
                v8->f0x48_f32 = v27;
                v28 = *(uint32_u *)&local_e8[8];
                v8->f0x4c_f32 = v26 * 100.0f;
                v29 = *(uint32_u *)&local_e8[12];
                v8->f0x58_32 = v28;
                v8->f0x5c_32 = v29;
                v10 = v24;
            continue_b80:
                v30 = v5->f0x18_32;
                v31 = v10 + 1;
                v32 = (void *)v5->f0x10_64;
                v6 = v6 + 8;
                *(uint32_u *)shadow_0 = v31;
                v8 = (void *)v8 + 136;
                v10 = v31;
            } while ((uint64_t)v6 != (uint64_t)v32 + (v30 << 3));
            v3 = (void *)a1 + 360;
            v9 = NULL;
        }
    } else if (v4 < 0) {
        v33 = a1->f0x1f0_8 & 8;
        shadow_2 = (uint64_t)&a1->f0x8_64;
        if (v33 != 0) {
            v34 = a1;
            v35 = (void *)a1 + 8;
            v36 = (void *)a1 + 392;
        } else {
            v37 = a1->f0x1ac_32;
            v38 = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 56);
            if (v38 > v37) {
                v39 = (uint8_t)sub_14100e810((void *)a1 + 416, v38 - v37);
                v40 = v39 != 0 ? (uint32_t)1 : 52;
                if (v39 == 0) {
                    v34 = a1;
                    v35 = (void *)a1 + 8;
                    goto L_b24;
                }
            } else {
                v40 = 1;
            }
            v41 = (struct s_14100d120_33 *)a1->f0x8_64;
            shadow_2 = (uint64_t)&a1->f0x8_64;
            v42 = *(ptr_u *)(v41->f0x8_64 + 32);
            if (v38 == 0) {
                v34 = a1;
                v35 = (void *)a1 + 8;
                v34->f0x1f0_8 = v34->f0x1f0_8 | 8;
            } else {
                v43 = v38;
                do {
                    v44 = a1->f0x1a8_32;
                    v45 = a1->f0x1ac_32;
                    if (v44 >= v45) {
                        if ((uint8_t)sub_14100e810((void *)a1 + 416, v45 == 0 ? 1 : (v45 >> 1) + v45) == 0) {
                            v46 = NULL;
                            goto continue_b21;
                        }
                    }
                    if (v44 >= a1->f0x1ac_32) {
                        v46 = NULL;
                    } else {
                        v47 = a1->f0x1a8_32;
                        a1->f0x1a8_32 = v47 + 1;
                        v46 = (struct s_14100d120_35 *)((uint64_t)v47 * 56 + a1->f0x1a0_64);
                    }
                continue_b21:
                    *(uint128_u *)v46 = *(uint128_u *)v42;
                    *(uint128_u *)((void *)v46 + 16) = *(uint128_u *)(v42 + 16);
                    *(uint128_u *)((void *)v46 + 32) = *(uint128_u *)(v42 + 32);
                    v46->f0x30_64 = *(uint64_u *)(v42 + 48);
                    v42 = v42 + 56;
                    v43 = v43 - 1;
                } while (v43 != 0);
                v34 = *(ptr_u *)shadow_0;
                shadow_2 = (uint64_t)&v34->f0x8_64;
                v35 = (void *)v34 + 8;
                v34->f0x1f0_8 = v34->f0x1f0_8 | 8;
            }
        L_b24:
            if (v40 != 1) {
                return 0;
            }
            v36 = (void *)v34 + 392;
        }
        v48 = v34->f0x1a8_32;
        v49 = *(ptr_u *)v35;
        *(uint32_u *)shadow_1 = v48;
        v50 = (struct s_14100d120_37 *)sub_141000510(v49);
        *(ptr_u *)local_e8 = v50;
        if ((uint8_t)sub_14100f690((void *)a1 + 392, v48 * v50->f0x18_32) == 0) {
            return 0;
        }
        v51 = (struct s_14100d120_38 *)v36->f0x0_64;
        v52 = (uint64_t)v48 << 4;
        local_f8 = v48;
        v53 = v52 + 15;
        if (v53 <= v52) {
            v53 = 0xffffffffffffff0;
        }
        __chkstk();
        v54 = (void *)v50->f0x10_64;
        v55 = v50->f0x18_32;
        shadow_3 = (uint64_t)v54;
        v56 = (uint64_t)local_118 - (v53 & 0xfffffffffffffff0) + 32;
        if ((uint64_t)v54 == (uint64_t)v54 + (v55 << 3)) {
            v3 = (void *)v34 + 360;
            a1 = v34;
            v9 = NULL;
        } else {
            do {
                v57 = (struct s_14100d120_39 *)sub_140fabcc0(*(uint64_u *)v54);
                if (v57 == NULL) goto continue_b38;
                sub_14100e500(*(uint64_u *)(*(uint64_u *)v35 + 8) + 32, *(uint64_u *)(v57->f0x8_64 + 88), *(uint32_u *)shadow_1, v56);
                v58 = (void *)v34->f0x1a0_64;
                v59 = local_f8 * 56 + (uint64_t)v58;
                if ((uint64_t)v58 != v59) {
                    v60 = (void *)shadow_2;
                    v61 = 0;
                    do {
                        v62 = *(uint32_u *)(v58 + 48);
                        v63 = *(uint64_u *)(v57->f0x8_64 + 88);
                        *(uint128_u *)v51 = *(uint128_u *)v58;
                        *(uint128_u *)((void *)v51 + 16) = *(uint128_u *)(v58 + 16);
                        *(uint128_u *)((void *)v51 + 32) = *(uint128_u *)(v58 + 32);
                        v64 = v56 + ((uint64_t)v61 << 4);
                        v51->f0x4c_f32 = *(float_u *)(v64 + 4) * 100.0f;
                        v51->f0x48_f32 = *(float_u *)v64 * 100.0f;
                        v51->f0x58_32 = *(uint32_u *)(v64 + 8);
                        v51->f0x5c_32 = *(uint32_u *)(v64 + 12);
                        v51->f0x68_32 = v62;
                        v51->f0x50_64 = 0;
                        v51->f0x70_64 = v63;
                        v51->f0x6c_32 = v61;
                        sub_140fa91a0(v57, *(uint64_u *)(*(uint64_u *)v60 + 8), v51);
                        v51 = (void *)v51 + 136;
                        v58 = v58 + 56;
                        v61 = v61 + 1;
                    } while ((uint64_t)v58 != v59);
                    v54 = (void *)shadow_3;
                    v34 = *(ptr_u *)shadow_0;
                }
                v35 = (void *)shadow_2;
            continue_b38:
                v65 = *(ptr_u *)local_e8;
                v54 = v54 + 8;
                shadow_3 = (uint64_t)v54;
            } while ((uint64_t)v54 != v65->f0x10_64 + ((uint64_t)v65->f0x18_32 << 3));
            v3 = (void *)v34 + 360;
            a1 = v34;
            v9 = NULL;
        }
    } else {
        v66 = (struct s_14105f570_0 *)sub_140fffa20(a1->f0x8_64);
        if (v66 == NULL) {
            v9 = NULL;
        } else {
            sub_14105f570(v66, (void *)a1 + 392, a1->f0x1c0_64);
            v9 = NULL;
        }
    }
    v67 = a1->f0x17c_8 & 7;
    if (v67 == 1 || v67 == 2) {
        v68 = (struct s_14100d120_44 *)a1->f0x1b0_64;
        if (v68 != NULL) {
            v69 = (struct s_14100d120_45 *)a1->f0x130_64;
            if (v69 != NULL) {
                v70 = v68->f0x30_32 >> 31;
                sub_141050450(v69, v70);
                if (v70 != 0) {
                    v71 = (struct s_14100d120_45 *)a1->f0x130_64;
                    if ((v71->f0x28_8 & 2) != 0) {
                        if ((uint8_t)sub_14104ffd0(v71) != 0) {
                            sub_14100fc90(a1);
                        }
                    }
                }
            }
            v72 = (struct s_14100d120_46 *)a1->f0x188_64;
            if ((uint64_t)v72 != (uint64_t)a1->f0x190_32 * 136 + (uint64_t)v72) {
                do {
                    v73 = (struct s_14100d120_47 *)sub_140fabcc0(v72->f0x70_64);
                    if (v73 == NULL) goto continue_b88;
                    v74 = v68->f0x4_64;
                    *(uint32_u *)&local_e8[8] = v68->f0xc_32;
                    v75 = a1->f0x17c_8 & 7;
                    *(uint64_u *)local_e8 = v74;
                    if (v75 != 2) {
                        v76 = v72->f0x8_f32;
                        v77 = v72->f0xc_f32;
                        v78 = v72->f0x0_f32;
                        v79 = v72->f0x14_f32;
                        v80 = v72->f0x10_f32;
                        v81 = v68->f0x4_f32;
                        v82 = v68->f0x8_f32;
                        v83 = v72->f0x4_f32;
                        v84 = v68->f0xc_f32;
                        v85 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v78 * v79 - v77 * v76) * v81 + v80 * v82 + v83 * v84))) + v72->f0x20_f64;
                        v86 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v77 * v83 - v78 * v80) * v81 + v79 * v82 + v76 * v84))) + v72->f0x28_f64;
                        v72->f0x18_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v76 * v80 - v83 * v79) * v81 + v77 * v82 + v78 * v84))) + v72->f0x18_f64;
                        v72->f0x20_f64 = v85;
                        v72->f0x28_f64 = v86;
                        sub_140fa91a0(v73, *(uint64_u *)(a1->f0x8_64 + 8), v72);
                    } else {
                        if ((a1->f0x17d_8 & 1) != 0) {
                            v87 = (struct s_14100d120_45 *)a1->f0x130_64;
                            if (v87 != NULL) {
                                v88 = (void *)v87->f0x88_64;
                                v89 = v72->f0x70_64;
                                v90 = (uint64_t)v87->f0x90_32 * 48 + (uint64_t)v88;
                                if ((uint64_t)v88 != v90) {
                                    while (*(uint64_u *)v88 != v89) {
                                        v88 = v88 + 48;
                                        if ((uint64_t)v88 == v90) break;
                                    }
                                }
                                v91 = (struct s_14100d120_43 *)((uint64_t)v88 == v90 ? (uint64_t)v9 : (uint64_t)v88 + 8);
                                if (v91 == NULL) {
                                    v91 = (struct s_14100d120_43 *)sub_14104fe60(v87, v89);
                                    if (v91 == NULL) {
                                        v92 = *(uint32_u *)local_e8;
                                        v93 = *(uint32_u *)&local_e8[4];
                                        v94 = *(uint32_u *)&local_e8[8];
                                        goto L_b85;
                                    }
                                }
                                v95 = v68->f0x4_f32;
                                v96 = v68->f0x8_f32;
                                v97 = v68->f0xc_f32;
                                v98 = v95 * v91->f0x4_f32;
                                v99 = v95 * v91->f0x8_f32;
                                v100 = v91->f0xc_f32;
                                v101 = v91->f0x18_f32;
                                v102 = v91->f0x10_f32;
                                v103 = v91->f0x1c_f32;
                                v104 = v91->f0x14_f32;
                                v105 = v91->f0x20_f32;
                                v106 = v95 * v91->f0x0_f32 + v100 * v96;
                                v72->f0x0_f32 = v101;
                                v72->f0x4_f32 = v103;
                                v72->f0x8_f32 = v105;
                                v72->f0xc_f32 = v100;
                                v72->f0x10_f32 = v102;
                                v72->f0x14_f32 = v104;
                                v92 = (uint64_t)as_u32(v106 + v101 * v97);
                                v93 = (uint64_t)as_u32(v98 + v102 * v96 + v103 * v97);
                                v94 = (uint64_t)as_u32(v99 + v104 * v96 + v105 * v97);
                                goto L_b85;
                            }
                        }
                        v72->f0x0_64 = v73->f0x60_64;
                        v72->f0x8_32 = v73->f0x68_32;
                        v72->f0xc_64 = v73->f0x6c_64;
                        v72->f0x14_32 = v73->f0x74_32;
                        v107 = v68->f0x4_f32;
                        v108 = v68->f0x8_f32;
                        v109 = v68->f0xc_f32;
                        v92 = (uint64_t)as_u32(v108 * v73->f0x48_f32 + v107 * v73->f0x3c_f32 + v109 * v73->f0x54_f32);
                        v93 = (uint64_t)as_u32(v108 * v73->f0x4c_f32 + v107 * v73->f0x40_f32 + v109 * v73->f0x58_f32);
                        v94 = (uint64_t)as_u32(v108 * v73->f0x50_f32 + v107 * v73->f0x44_f32 + v109 * v73->f0x5c_f32);
                    L_b85:
                        v110 = as_f64((uint64_t)v_fconvert32to64x2(v93)) + v72->f0x20_f64;
                        v111 = as_f64((uint64_t)v_fconvert32to64x2(v94)) + v72->f0x28_f64;
                        v72->f0x18_f64 = as_f64((uint64_t)v_fconvert32to64x2(v92)) + v72->f0x18_f64;
                        v72->f0x20_f64 = v110;
                        v72->f0x28_f64 = v111;
                        sub_140fa91a0(v73, *(uint64_u *)(a1->f0x8_64 + 8), v72);
                        v72->f0x34_32 = v72->f0x38_32;
                    }
                continue_b88:
                    v72 = (void *)v72 + 136;
                } while ((uint64_t)v72 != (uint64_t)a1->f0x190_32 * 136 + a1->f0x188_64);
            }
        }
    }
    v112 = sub_140fabf00(v3);
    if (v112 != 0) {
        v113 = *(uint64_u *)(a1->f0x0_64 + 136);
        ((fn_t)v113)(a1, v112, v113) /* likely */;
    }
    return a1->f0x190_32;
}
