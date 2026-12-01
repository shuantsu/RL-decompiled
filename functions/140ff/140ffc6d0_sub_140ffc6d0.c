/* sub_140ffc6d0 @ 0x140ffc6d0
 * 3768 bytes, 208 blocks, 828 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc78c sub_140ffdbf0
 *   0x140ffca8f __chkstk
 *   0x140ffcaa9 sub_14100dd00
 *   0x140ffcb36 sub_14100c6e0
 *   0x140ffcbc0 sub_140ffc230
 *   0x140ffcbe4 (indirect)
 *   0x140ffcc0f sub_140ffc230
 *   0x140ffcd9c sub_14100c4e0
 *   0x140ffcdff sub_140ffc230
 *   0x140ffce23 (indirect)
 *   0x140ffce47 sub_140ffc230
 *   0x140ffceb9 sub_14100bf00
 *   0x140ffcf0f sub_14104ae60
 *   0x140ffcf40 sub_141049680
 *   0x140ffcf69 sub_14100c4e0
 *   0x140ffcfcc sub_140ffc230
 *   0x140ffcff0 (indirect)
 *   0x140ffd014 sub_140ffc230
 *   0x140ffd07d sub_1410498c0
 *   0x140ffd0b7 (indirect)
 *   0x140ffd0db (indirect)
 *   0x140ffd0f3 sub_1410498c0
 *   0x140ffd13e (indirect)
 *   0x140ffd153 (indirect)
 *   0x140ffd178 sub_140fe26c0
 *   0x140ffd186 sub_140ffb6a0
 *   0x140ffd1cc (indirect)
 *   0x140ffd21c (indirect)
 *   0x140ffd2a8 sub_1410498c0
 *   0x140ffd2f8 (indirect)
 *   0x140ffd303 (indirect)
 *   0x140ffd30e sub_140ffd590
 *   0x140ffd318 sub_14104ba40
 *   0x140ffd337 sub_1410498c0
 *   0x140ffd39f sub_1410298e0
 *   0x140ffd3b0 sub_141027150
 *   0x140ffd3de sub_140ffa700
 *   0x140ffd403 (indirect)
 *   0x140ffd408 (indirect)
 *   0x140ffd420 (indirect)
 *   0x140ffd448 sub_14104c240
 *   0x140ffd45a sub_140ffdbf0
 *   0x140ffd4da sub_14104ae60
 *   0x140ffd4ed sub_1410498c0
 *   0x140ffd524 sub_141049680
 * structure: 101 ifs, 0 switches, 11 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x14238fe8c g_14238fe8c read 4
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i8@rax sub_140ffc6d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc6d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_1) == 20, "");

struct s_140ffc6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffc6d0_35 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_140ffc6d0_34 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[23];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[16];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[1];
    uint8_t f0x95_8;
    uint8_t _pad_0x96[6];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[1];
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[54];
    uint64_t f0xd8_64; /* struct s_140ffc6d0_32 * */
    uint64_t f0xe0_64; /* struct s_140ffc6d0_43 * */
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[19];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_0) == 348, "");

struct s_140ffc6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffc6d0_33 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_32) == 33, "");

struct s_140ffc6d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[136];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[188];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[36];
    uint8_t f0x194_8;
    uint8_t _pad_0x195[3];
    uint64_t f0x198_64; /* struct s_140ffc6d0_36 * */
    uint8_t _pad_0x1a0[84];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[95];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[56];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[76];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[16];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[20];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[84];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_33) == 892, "");

struct s_140ffc6d0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_140ffc6d0_34 * */
            uint8_t _pad_0x20[264];
            uint64_t f0x128_64; /* struct s_140ffc6d0_36 * */
            uint32_t f0x130_32;
            uint8_t _pad_0x134[76];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[20];
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[4];
            uint32_t f0x1a4_32;
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_34) == 428, "");

struct s_140ffc6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[43];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[11];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint8_t _pad_0x194[93];
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_35) == 498, "");

struct s_140ffc6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[11];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[87];
    uint8_t f0x100_8;
    uint8_t f0x101_8;
    uint8_t f0x102_8;
    uint8_t _pad_0x103[1];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_36) == 264, "");

struct s_140ffc6d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffc6d0_38 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_37) == 33, "");

struct s_140ffc6d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[766];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_38) == 767, "");

struct s_140fe26c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffc6d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_39) == 52, "");

struct s_140ffc6d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_40) == 52, "");

struct s_140ffc6d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffc6d0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_41) == 32, "");

struct s_140ffc6d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[766];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_42) == 767, "");

struct s_140ffc6d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc6d0_43) == 33, "");

// 0x140ffc6d0 sub_140ffc6d0 (3768 bytes)
// likely: the result (heuristic)
int8_t sub_140ffc6d0(struct s_140ffc6d0_0 *a1, struct s_140ffc6d0_1 *a2)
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
    uint32_t v1, v4, v7, v10, v18, v27, v32, v36, v37, v38, v39, v41, v42, v45, v47, v52, v58, v70, v71,
        v74, v77, v82, v86, v96, v99, v101, v116;
    struct s_140ffc6d0_32 *v2, *v31, *v34, *v98, *v100, *v102, *v103, *v112;
    struct s_140ffc6d0_33 *v3, *v35;
    uint64_t v5, v8, v14, v16, v29, v40, v48, v49, v50, v53, v62, v64, v65, v66, v68, v69, v75, v78, v80,
        v83, v84, v85, v88, v90, v91, v92, v95, v106, v107, v108, v119, v122;
    struct s_140ffc6d0_34 *v6, *v17, *v51, *v115;
    uint8_t v9, v11, v13, v15, v28, v43, v61, v97, v109, v118;
    bool v12, v105;
    float v19, v20, v21, v22, v23, v24, v25;
    int32_t v26, v30, v44, v110;
    void *v33, *v63, *v72, *v76, *v79, *v81, *v87, *v89, *v113;
    struct s_140ffc6d0_36 *v46, *v59, *v60, *v67, *v117;
    uint128_t v54, v55, v56, v57;
    struct s_140ffc6d0_35 *v73, *v104;
    struct s_140ffc6d0_37 *v93;
    struct s_140ffc6d0_38 *v94;
    struct s_140ffc6d0_40 *v111;
    struct s_140ffc6d0_41 *v114;
    struct s_140ffc6d0_42 *v120;
    struct s_140ffc6d0_43 *v121;
    uint8_t local_1b8[48];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_130[32];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[8];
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
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x150_32;
    v2 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    v3 = (struct s_140ffc6d0_33 *)v2->f0x18_64;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    v4 = v3->f0x378_32;
    local_158 = (uint64_t)v2;
    local_140 = (uint64_t)v3;
    if (v4 != -1) {
        a1->f0xf0_32 = 2;
        if (v4 == 0) {
            v5 = v4;
            return 0;
        }
    }
    a2->f0x8_32 = v1;
    a2->f0x0_64 = 0;
    a2->f0x12_16 = 0;
    a2->f0x10_16 = *(uint16_u *)&g_14238fe7c;
    local_178 = v3->f0x268_32;
    sub_140ffdbf0(a1, v3, v2);
    v6 = (struct s_140ffc6d0_34 *)a1->f0x38_64;
    v7 = a1->f0x158_32;
    v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v9 = 1;
    while (v6 != NULL) {
        if (v9 != 0) {
            v10 = v6->f0x1a8_32;
            if (((uint8_t)(v10 >> 1) & 1) == 0) {
                v9 = 0;
            } else {
                v9 = 1;
            }
        }
        if ((uint8_t)v8 == 0 || (v6->f0x1a8_8 & 1) == 0) {
            v8 = (v8 & 0xffffffffffffff00) | 0;
        } else {
            v8 = (v8 & 0xffffffffffffff00) | 1;
        }
        v6 = (struct s_140ffc6d0_34 *)v6->f0x18_64;
    }
    v11 = a1->f0x60_8 & 2;
    v12 = v11 == 0;
    if (v12) {
        v13 = (uint8_t)v8 ^ 1;
        v14 = (v8 & 0xffffffffffffff00) | v13;
        shadow_2 = v13;
        if ((uint8_t)v8 == 1) {
            v15 = v13;
            v16 = v11;
            goto L_b34;
        }
        v15 = v13;
        v8 = v14;
    } else {
        if ((uint8_t)v8 != 0 && v9 != 0) {
            v16 = v11;
            shadow_2 = 0;
            v15 = 0;
            v14 = v8;
            goto L_b34;
        }
        shadow_2 = 1;
        v15 = 1;
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 497) & 3) == 0) {
        v14 = v8;
        v16 = v11;
    } else {
        v17 = (struct s_140ffc6d0_34 *)a1->f0x38_64;
        if (v12) {
            if (v17 == NULL) {
                v16 = v11;
                shadow_2 = 0;
                v15 = 0;
                v14 = v8;
            } else {
                do {
                    v18 = v17->f0x1a8_32 | 2;
                    v17->f0x1a8_32 = v18;
                    v17->f0x1a8_32 = (v18 & 0xfffffffe) | (*(float_u *)&g_14238fe8c >= -4096.0f);
                    v17->f0x19c_32 = 0xc5800000;
                    v17 = (struct s_140ffc6d0_34 *)v17->f0x18_64;
                } while (v17 != NULL);
                v16 = v11;
                shadow_2 = 0;
                v15 = 0;
                v14 = v8;
            }
        } else if (v17 == NULL) {
            v16 = 1;
            shadow_2 = 0;
            v15 = 0;
            v14 = v8;
        } else {
            v16 = 1;
            do {
                if ((uint8_t)v16 == 0 || ((uint8_t)(v17->f0x1a8_32 >> 1) & 1) == 0) {
                    v16 = (v16 & 0xffffffffffffff00) | 0;
                } else {
                    v16 = (v16 & 0xffffffffffffff00) | 1;
                }
                v19 = *(float_u *)&g_14238fe8c;
                v17->f0x19c_32 = 0xc5800000;
                v17->f0x1a8_32 = v17->f0x1a8_32 & 0xfffffffe;
                v17->f0x1a8_32 = v17->f0x1a8_32 | (v19 >= -4096.0f);
                v17 = (struct s_140ffc6d0_34 *)v17->f0x18_64;
            } while (v17 != NULL);
            if ((uint8_t)v16 == 0) {
                v14 = v8;
            } else {
                shadow_2 = 0;
                v15 = 0;
                v14 = v8;
            }
        }
    }
L_b34:
    v20 = v3->f0xa8_f32;
    if (v20 >= 0.0f) {
        v21 = f32_min_x86(v20, 100.0f);
    } else {
        v21 = 0.0f;
    }
    if (f32_lessgreater(v21, a1->f0x90_f32)) {
        a1->f0x95_8 = a1->f0x95_8 | 1;
        a1->f0x90_f32 = v21;
    }
    v22 = v3->f0xac_f32;
    if (v22 >= 0.0f) {
        v23 = f32_min_x86(v22, 100.0f);
    } else {
        v23 = 0.0f;
    }
    if (f32_lessgreater(v23, a1->f0x9c_f32)) {
        a1->f0xa1_8 = a1->f0xa1_8 | 1;
        a1->f0x9c_f32 = v23;
    }
    v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16)) * v3->f0x2a4_f32;
    if (!(v24 > 0.0f)) {
        v25 = -0.5f;
    } else {
        v25 = 0.5f;
    }
    v26 = f32_to_i32_trunc(v25 + v24);
    local_188 = v26;
    if (v15 == 0) {
        v27 = a1->f0x10c_32;
        if (v27 != 2) {
            if (v27 != 1) {
                v28 = 1;
                v29 = (uint64_t)local_1b8;
                v30 = v26;
            } else {
                v31 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                if (v31 != NULL) {
                    sub_1410498c0(v31);
                }
                a1->f0xf0_32 = 2;
                a1->f0x124_32 = 17;
                v28 = 0;
                v29 = (uint64_t)local_1b8;
                v30 = v26;
            }
        } else {
            if ((a1->f0x60_8 & 1) != 0) {
                VCALL(&a1->f0x78_64, 4)((void *)a1 + 120, a1->f0x108_32, v16, v14) /* likely */;
                if (a1->f0x108_32 != 2) {
                    VCALL(&a1->f0x78_64, 2)((void *)a1 + 120) /* likely */;
                    v32 = a1->f0x100_32;
                    if (v32 != 0) {
                        v33 = (void *)a1->f0xf8_64;
                    } else {
                        v33 = NULL;
                    }
                    sub_140fe26c0(*(uint64_u *)&g_142517c18, v33, v32);
                    sub_140ffb6a0((void *)a1 + 248, v32);
                }
            }
            if (a1->f0x108_32 != 1) {
                v28 = 0;
                v29 = (uint64_t)local_1b8;
                v30 = v26;
            } else {
                v34 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                *(uint32_u *)shadow_0 = v26;
                v35 = (struct s_140ffc6d0_33 *)v34->f0x18_64;
                if ((int32_t)v35->f0x320_32 >= v26) {
                    v36 = 44;
                    v37 = v36;
                    *(uint32_u *)(shadow_1 + 48) = v37;
                    v28 = 0;
                    v29 = (uint64_t)local_1b8;
                    v30 = v26;
                } else {
                    if ((v34->f0x20_8 & 1) == 0) {
                        v35->f0x2f4_32 = v35->f0x2f4_32 + v26;
                        v38 = 44;
                        v39 = v38;
                    } else {
                        v40 = VCALL(&a1->f0x78_64, 3)((void *)a1 + 120, shadow_0) /* likely */;
                        if ((uint32_t)v40 == 17) {
                            v41 = 17;
                            *(uint32_u *)(shadow_1 + 48) = v41;
                            v28 = 0;
                            v29 = (uint64_t)local_1b8;
                            v30 = v26;
                            goto L_b152;
                        }
                        if ((uint32_t)v40 == 44) {
                            v39 = 44;
                        } else {
                            if ((uint32_t)v40 == 45) {
                                v42 = 44;
                                *(uint32_u *)(shadow_1 + 48) = v42;
                                v28 = 0;
                                v29 = (uint64_t)local_1b8;
                                v30 = v26;
                                goto L_b152;
                            }
                            v39 = v40;
                        }
                    }
                    *(uint32_u *)(shadow_1 + 48) = v39;
                    v28 = 0;
                    v29 = (uint64_t)local_1b8;
                    v30 = v26;
                }
            }
        }
    } else {
        v43 = v3->f0x194_8 & 0x40;
        local_184 = v3->f0x1f4_32;
        v44 = f32_to_i32_trunc(v3->f0x308_f32);
        *(uint8_t *)&local_f0[6] = 1;
        v45 = v3->f0x200_32;
        *(uint32_u *)&local_110[4] = 0x3f800000;
        *(uint32_u *)&local_110[8] = 0x3f800000;
        *(uint32_u *)&local_110[12] = 0xffffffff;
        *(uint64_u *)&local_130[24] = 0;
        *(uint32_u *)local_110 = 0;
        *(uint64_u *)local_130 = 0;
        local_17c = v44;
        *(uint64_u *)&local_130[8] = 0x3f800000;
        *(uint64_u *)&local_130[16] = 0x3f800000;
        *(uint64_u *)local_100 = 0x3f800000;
        *(uint64_u *)&local_100[8] = 0;
        *(uint32_u *)local_f0 = 0x3f800000;
        *(uint16_u *)&local_f0[4] = 0;
        if (v43 == 0) {
            v46 = NULL;
        } else {
            v46 = (struct s_140ffc6d0_36 *)v3->f0x198_64;
        }
        v47 = (v46 != NULL) + v45;
        local_148 = v47;
        v48 = (uint64_t)v47 << 4;
        local_180 = v47;
        v49 = v48 + 15;
        if (v49 <= v48) {
            v49 = 0xffffffffffffff0;
        }
        __chkstk();
        v29 = (uint64_t)local_1b8 - (v49 & 0xfffffffffffffff0);
        v50 = v29 + 48;
        local_170 = v50;
        sub_14100dd00((void *)v3 + 24, v50, v45) /* likely */;
        if (v46 != NULL) {
            *(uint64_u *)local_168 = 0x3850009;
            if ((uint64_t)v3 == 0xffffffffffffffe8) {
                *(uint64_u *)&local_168[8] = 0;
                *(uint128_u *)(v50 + ((uint64_t)v45 << 4)) = *(uint128_u *)local_168;
                v46 = NULL;
            } else {
                *(ptr_u *)&local_168[8] = (void *)v3 + 128;
                *(uint128_u *)(v50 + ((uint64_t)v45 << 4)) = *(uint128_u *)local_168;
                v46 = NULL;
            }
        }
        v51 = (struct s_140ffc6d0_34 *)a1->f0x38_64;
        if (v51 == NULL) {
            v52 = v45;
        } else {
            v53 = *(uint64_u *)local_f0;
            v54 = *(uint128_u *)local_100;
            v55 = *(uint128_u *)local_110;
            v56 = *(uint128_u *)&local_130[16];
            v57 = *(uint128_u *)local_130;
            v52 = local_184;
            v58 = v47;
            for (;;) {
                if (v51->f0x130_32 == 1) {
                    if ((*(uint32_u *)sub_14100c6e0(v51, local_150) & 0xf00) != 768 || *(uint32_u *)(a1->f0x8_64 + 400) == 1 || v51->f0x1a4_32 == 3) {
                        v59 = (struct s_140ffc6d0_36 *)v51->f0x128_64;
                        v59->f0x104_32 = v1;
                        v59->f0x102_8 = 0;
                        v60 = (struct s_140ffc6d0_36 *)v51->f0x128_64;
                        v61 = local_17c;
                        *(uint128_u *)((void *)v60 + 40) = v57;
                        v60->f0x70_32 = 0x3f800000;
                        *(uint128_u *)((void *)v60 + 56) = v56;
                        v60->f0x74_32 = 0x3f800000;
                        *(uint128_u *)((void *)v60 + 72) = v55;
                        v60->f0x78_32 = v52;
                        *(uint128_u *)((void *)v60 + 88) = v54;
                        v60->f0x7c_8 = v61;
                        v60->f0x68_64 = v53;
                        v60->f0x90_32 = 0;
                        sub_140ffc230((void *)v60 + 128, 0);
                        v62 = v60->f0xa0_64;
                        if (v62 != 0) {
                            if (v60->f0xa8_8 != 0) {
                                v63 = (void *)v60->f0x98_64;
                                VCALL(v63, 2)(v63, v62) /* likely */;
                                v60->f0xa8_8 = 0;
                            }
                        }
                        v60->f0xa0_64 = 0;
                        v60->f0x98_64 = 0;
                        v46 = (struct s_140ffc6d0_36 *)v51->f0x128_64;
                        if ((uint8_t)sub_140ffc230((void *)v46 + 128, v58) != 0 && (int32_t)v58 >= 1) {
                            v64 = 0;
                            v65 = v58;
                            do {
                                v66 = v64 + 16;
                                *(uint128_u *)(v46->f0x88_64 + v66 - 16) = *(uint128_u *)(v50 + v64);
                                v64 = v66;
                                v65 = v65 - 1;
                            } while (v65 != 0);
                        }
                        *(uint8_t *)(v51->f0x128_64 + 256) = 1;
                        *(uint8_t *)(v51->f0x128_64 + 257) = 0;
                        goto L_b103;
                    }
                }
                v67 = (struct s_140ffc6d0_36 *)v51->f0x128_64;
                v68 = (uint64_t)v51->f0x130_32 * 264;
                shadow_3 = 1;
                v69 = v68 + (uint64_t)v67;
                if ((uint64_t)v67 == v69) {
                    shadow_3 = 1;
                } else {
                    do {
                        v70 = v67->f0x104_32;
                        v71 = v70 & 0xf00;
                        if (v71 <= 768 && ((uint8_t)v70 != 0 || v71 == 768)) {
                            shadow_3 = 0;
                            break;
                        }
                        v67 = (void *)v67 + 264;
                    } while ((uint64_t)v67 != v69);
                    v72 = (void *)(v51->f0x128_64 + 260);
                    for (;;) {
                        *(uint8_t *)v72 = 0;
                        *(uint32_u *)v72 = *(uint32_u *)v72 & 0xff;
                        if ((uint64_t)v72 + 4 != (uint64_t)v51->f0x130_32 * 264 + v51->f0x128_64) {
                            v72 = v72 + 264;
                        } else {
                            break;
                        }
                    }
                }
                if (v51->f0x1a4_32 != 3) {
                    v73 = (struct s_140ffc6d0_35 *)a1->f0x8_64;
                    if ((v73->f0x150_8 & 8) != 0 && (v73->f0x17c_8 & 0x38) != 0) {
                        v74 = v73->f0x190_32;
                        v75 = v51->f0x180_64;
                        *(uint64_u *)local_168 = v75;
                        if (v74 != 0) {
                            v76 = (void *)local_170;
                            v77 = (uint32_t)(uint64_t)v46;
                            do {
                                v78 = (uint64_t)v77 * 136 + v73->f0x188_64;
                                if (v75 != *(uint64_u *)(v78 + 112)) goto continue_b99;
                                v46 = (struct s_140ffc6d0_36 *)sub_14100c4e0(v51, 0, *(uint32_u *)(v78 + 108));
                                if (v46 != NULL) {
                                    v46->f0x104_32 = v1;
                                    v79 = (void *)v46 + 128;
                                    v46->f0x102_8 = 0;
                                    *(uint128_u *)((void *)v46 + 40) = v57;
                                    v46->f0x70_32 = 0x3f800000;
                                    *(uint128_u *)((void *)v46 + 56) = v56;
                                    v46->f0x74_32 = 0x3f800000;
                                    *(uint128_u *)((void *)v46 + 72) = v55;
                                    *(uint128_u *)((void *)v46 + 88) = v54;
                                    v46->f0x68_64 = v53;
                                    v46->f0x78_32 = local_184;
                                    v46->f0x7c_8 = local_17c;
                                    v46->f0x90_32 = 0;
                                    sub_140ffc230(v79, 0);
                                    v80 = v46->f0xa0_64;
                                    if (v80 != 0) {
                                        if (v46->f0xa8_8 != 0) {
                                            v81 = (void *)v46->f0x98_64;
                                            VCALL(v81, 2)(v81, v80) /* likely */;
                                            v46->f0xa8_8 = 0;
                                        }
                                    }
                                    v82 = local_180;
                                    v46->f0xa0_64 = 0;
                                    v46->f0x98_64 = 0;
                                    if ((uint8_t)sub_140ffc230(v79, v82) != 0 && (int32_t)local_180 >= 1) {
                                        v83 = 0;
                                        v84 = local_148;
                                        do {
                                            v85 = v83 + 16;
                                            *(uint128_u *)(v85 + v46->f0x88_64 - 16) = *(uint128_u *)(v76 + v83);
                                            v83 = v85;
                                            v84 = v84 - 1;
                                        } while (v84 != 0);
                                    }
                                    v46->f0x100_8 = shadow_3;
                                    v46->f0x101_8 = 1;
                                }
                                v75 = *(uint64_u *)local_168;
                            continue_b99:
                                v86 = v77 + 1;
                                v77 = v86;
                            } while (v77 < v73->f0x190_32);
                            a1 = *(ptr_u *)shadow_0;
                            v52 = local_184;
                        }
                        v50 = local_170;
                        sub_14100bf00(v51, v1);
                        v58 = local_180;
                        goto L_b103;
                    }
                    v58 = local_180;
                }
                v46 = (struct s_140ffc6d0_36 *)sub_14100c4e0(v51, 0, 0);
                if (v46 == NULL) {
                    sub_14100bf00(v51, v1);
                    v58 = local_180;
                } else {
                    v46->f0x104_32 = v1;
                    v87 = (void *)v46 + 128;
                    v46->f0x102_8 = 0;
                    *(uint128_u *)((void *)v46 + 40) = v57;
                    v46->f0x70_32 = 0x3f800000;
                    *(uint128_u *)((void *)v46 + 56) = v56;
                    v46->f0x74_32 = 0x3f800000;
                    *(uint128_u *)((void *)v46 + 72) = v55;
                    *(uint128_u *)((void *)v46 + 88) = v54;
                    v46->f0x68_64 = v53;
                    v46->f0x78_32 = local_184;
                    v46->f0x7c_8 = local_17c;
                    v46->f0x90_32 = 0;
                    sub_140ffc230(v87, 0);
                    v88 = v46->f0xa0_64;
                    if (v88 != 0) {
                        if (v46->f0xa8_8 != 0) {
                            v89 = (void *)v46->f0x98_64;
                            VCALL(v89, 2)(v89, v88) /* likely */;
                            v46->f0xa8_8 = 0;
                        }
                    }
                    v46->f0xa0_64 = 0;
                    v46->f0x98_64 = 0;
                    if ((uint8_t)sub_140ffc230(v87, v58) != 0 && (int32_t)v58 >= 1) {
                        v90 = 0;
                        v91 = v58;
                        do {
                            v92 = v90 + 16;
                            *(uint128_u *)(v92 + v46->f0x88_64 - 16) = *(uint128_u *)(v50 + v90);
                            v90 = v92;
                            v91 = v91 - 1;
                        } while (v91 != 0);
                    }
                    v52 = local_184;
                    v46->f0x100_8 = shadow_3;
                    v46->f0x101_8 = 0;
                    sub_14100bf00(v51, v1);
                    v58 = local_180;
                }
            L_b103:
                v51 = (struct s_140ffc6d0_34 *)v51->f0x18_64;
                if (v51 == NULL) break;
                v46 = NULL;
            }
        }
        v3 = (struct s_140ffc6d0_33 *)local_140;
        v93 = (struct s_140ffc6d0_37 *)local_158;
        v94 = (struct s_140ffc6d0_38 *)v93->f0x18_64;
        v95 = (v3->f0x8_8 & 0x10) == 0 ? 0 : (uint64_t)&local_178;
        *(uint64_u *)(v29 + 32) = v95;
        sub_14104ae60(a1, (void *)v3 + 24, v7, (v94->f0x2fe_8 >> 3) & 1, v95);
        if ((a1->f0x60_8 & 1) == 0 || (v93->f0x20_8 & 1) == 0) {
            if (a1->f0x10c_32 != 2) {
                v28 = 1;
                v30 = local_188;
                v15 = shadow_2;
            } else {
                if ((v93->f0x20_8 & 1) != 0) {
                    v96 = (uint32_t)VCALL(v3, 11)(v3, a1->f0x108_32) /* likely */;
                    if (v96 == 1) {
                        v97 = 1;
                    } else {
                        if (v96 == 2) {
                            v5 = v96 - 1;
                            goto L_b129;
                        }
                        v97 = 0;
                    }
                    v5 = VCALL(&a1->f0x78_64, 5)((void *)a1 + 120, a1->f0x108_32, v97) /* likely */;
                    if ((uint32_t)v5 == 1) {
                        v28 = 1;
                        v30 = local_188;
                        v15 = shadow_2;
                        goto L_b152;
                    }
                L_b129:
                    v98 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                    if (v98 != NULL) {
                        sub_1410498c0(v98);
                    }
                    a1->f0xf0_32 = 2;
                    a1->f0x124_32 = 17;
                    return 0;
                }
                v99 = (uint32_t)sub_141049680(v93);
                if (v99 != 63) {
                    if (v99 == 1) {
                        v28 = 1;
                        v30 = local_188;
                        v15 = shadow_2;
                    } else {
                        v100 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                        if (v100 != NULL) {
                            sub_1410498c0(v100);
                        }
                        v30 = local_188;
                        a1->f0xf0_32 = 2;
                        a1->f0x124_32 = 17;
                        v28 = 0;
                        v15 = 0;
                    }
                } else {
                    v28 = 0;
                    v30 = local_188;
                    v15 = 0;
                }
            }
        } else {
            v28 = 1;
            v30 = local_188;
            v15 = shadow_2;
        }
    }
L_b152:
    if ((a1->f0x110_8 & 1) != 0) {
        v101 = (uint32_t)VCALL(v3, 11)(v3, a1->f0x108_32) /* likely */;
        if (v101 != 1) {
            if (v101 == 2) {
                v102 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                if (v102 != NULL) {
                    sub_1410498c0(v102);
                }
                a1->f0xf0_32 = 2;
                a1->f0x124_32 = 17;
                v28 = 0;
            }
        } else {
            if (a1->f0x108_32 != 0 || a1->f0x10c_32 != 2) {
                v103 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
                if (v103 != NULL && (v103->f0x20_8 & 1) != 0) {
                    VCALL(&a1->f0x78_64, 2)((void *)a1 + 120) /* likely */;
                    if ((uint32_t)VCALL(&a1->f0x78_64, 6)((void *)a1 + 120) /* likely */ != 1) {
                        sub_140ffd590(a1);
                    }
                }
            } else {
                v104 = (struct s_140ffc6d0_35 *)a1->f0x8_64;
                v105 = v104 == NULL;
                v106 = v105 ? 0 : (uint64_t)v104 - 24;
                if (v106 != 0) {
                    *(uint32_u *)(v106 + 756) = 0;
                    v107 = v105 ? 765 : (uint64_t)v104 + 741;
                    *(uint8_t *)v107 = *(uint8_t *)v107 & 0x3f;
                    v108 = v105 ? 766 : (uint64_t)v104 + 742;
                    *(uint8_t *)v108 = *(uint8_t *)v108 & 0xfe;
                }
            }
            sub_14104ba40(a1, 1);
        }
        a1->f0x110_8 = a1->f0x110_8 & 0xfe;
    }
    if (v28 == 0 || (int32_t)v3->f0x320_32 >= v30) {
        v109 = 0;
    } else {
        v109 = 1;
    }
    v110 = v3->f0x320_32;
    if (v110 >= 0) {
        v3->f0x320_32 = v110 - v30;
    }
    if (a1->f0x10c_32 != 0) {
        if ((a1->f0x60_8 & 1) == 0) {
            if (v15 != 0) {
                sub_141027150(v3);
            }
        } else if (v15 == 0) {
            sub_1410298e0(v3);
        }
    }
    a1->f0x60_8 = a1->f0x60_8 ^ ((a1->f0x60_8 ^ v15) & 1);
    if (v109 == 0) {
        a1->f0x60_8 = a1->f0x60_8 | 2;
        return v109;
    }
    if ((a1->f0x110_8 & 2) != 0) {
        v111 = (struct s_140ffc6d0_40 *)shadow_1;
    } else if ((uint32_t)sub_140ffa700(a1) != 1) {
        v112 = (struct s_140ffc6d0_32 *)a1->f0xd8_64;
        if (v112 != NULL) {
            sub_1410498c0(v112);
        }
        a1->f0xf0_32 = 2;
        a1->f0x124_32 = 17;
        v109 = 0;
        v111 = (struct s_140ffc6d0_40 *)shadow_1;
    } else {
        v113 = (void *)v3->f0x18_64;
        if ((v3->f0x208_8 & 1) != 0) {
            VTCALL(v113, 14)((void *)v3 + 24) /* likely */;
            if ((v3->f0x208_8 & 0x10) != 0) {
                VCALL(&v3->f0x18_64, 15)((void *)v3 + 24) /* likely */;
            }
        } else {
            VTCALL(v113, 13)((void *)v3 + 24, 0) /* likely */;
        }
        v111 = (struct s_140ffc6d0_40 *)shadow_1;
        v3->f0x16c_32 = 0x42ca0000;
        v111->f0x8_32 = a1->f0x150_32;
        a1->f0x60_8 = a1->f0x60_8 & 0xfd;
        sub_14104c240(a1);
        v114 = (struct s_140ffc6d0_41 *)local_158;
        sub_140ffdbf0(a1, v3, v114);
        v115 = (struct s_140ffc6d0_34 *)a1->f0x38_64;
        v116 = a1->f0x158_32;
        while (v115 != NULL) {
            v117 = (struct s_140ffc6d0_36 *)v115->f0x128_64;
            v117->f0x104_32 = a1->f0x150_32;
            v117->f0x102_8 = 0;
            v115 = (struct s_140ffc6d0_34 *)v115->f0x18_64;
        }
        v118 = v3->f0x8_8 & 0x10;
        *(uint32_u *)shadow_0 = v3->f0x268_32;
        v119 = v118 == 0 ? 0 : (uint64_t)shadow_0;
        v120 = (struct s_140ffc6d0_42 *)v114->f0x18_64;
        *(uint64_u *)(v29 + 32) = v119;
        sub_14104ae60(a1, (void *)v3 + 24, v116, (v120->f0x2fe_8 >> 3) & 1, v119);
    }
    v121 = (struct s_140ffc6d0_43 *)a1->f0xe0_64;
    if (v121 != NULL && (v121->f0x20_8 & 1) == 0) {
        v122 = sub_141049680(v121);
        if ((uint32_t)v122 != 1 && (uint32_t)v122 != 63) {
            v111->f0x30_32 = 2;
            return 0;
        }
    }
    a1->f0x60_8 = a1->f0x60_8 | 2;
    return v109;
}
