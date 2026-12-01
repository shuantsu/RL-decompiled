/* sub_1418c3050 @ 0x1418c3050
 * 1733 bytes, 33 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c30c4 sub_1417bd820
 *   0x1418c30dd sub_1417bd9d0
 *   0x1418c30ec sub_1417bd820
 *   0x1418c32d3 sub_141788840
 *   0x1418c3382 (indirect)
 *   0x1418c345c sub_141930be0
 *   0x1418c3650 sub_14192d400
 *   0x1418c36c5 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c3050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c3050_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[432];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[23];
            uint64_t f0x1c8_64; /* struct s_1418c3050_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_3) == 464, "");

struct s_1418c3050_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_2) == 20, "");

struct s_1418c3050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c3050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_1) == 480, "");

struct s_1418c3050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_0) == 476, "");

struct s_1418c3050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_32) == 48, "");

struct s_1418c3050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64; /* pointer */
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[216];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_33) == 520, "");

struct s_1418c3050_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_34) == 48, "");

struct s_1418c3050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3050_35) == 16, "");

// 0x1418c3050 sub_1418c3050 (1733 bytes)
// likely: the result (heuristic)
int8_t sub_1418c3050(struct s_1418c3050_0 *a1, struct s_1418c3050_1 *a2, struct s_1418c3050_2 *a3, struct s_1418c3050_3 *a4)
{
    struct s_1418c3050_32 *v1;
    float v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59,
        v60, v61, v63, v64, v65, v66, v73;
    struct s_1418c3050_33 *v3;
    struct s_1418c3050_34 *v4;
    uint32_t v25, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v58, v62, v67, v69, v70, v74;
    uint64_t v33, v35, v71, v72, v75;
    void *v34, *v68, *v77;
    uint128_t v36;
    struct s_1418c3050_35 *v76;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_1418c3050_32 *)sub_1417bd820(a1);
    v2 = a1->f0x1d8_f32;
    sub_1417bd9d0(a1, &local_170);
    v3 = (struct s_1418c3050_33 *)a2->f0x1d8_64;
    v4 = (struct s_1418c3050_34 *)sub_1417bd820(a2);
    v5 = as_f32(local_170) - v4->f0x24_f32;
    v6 = as_f32(local_168) - v4->f0x2c_f32;
    v7 = as_f32(local_16c) - v4->f0x28_f32;
    v8 = as_f32(local_160);
    v9 = v7 * v4->f0x10_f32 + v5 * v4->f0x4_f32 + v6 * v4->f0x1c_f32;
    v10 = v6 * v4->f0x20_f32;
    v11 = v5 * v4->f0x8_f32 + v7 * v4->f0x14_f32;
    v12 = v6 * v4->f0x18_f32;
    v13 = v7 * v4->f0xc_f32 + v5 * v4->f0x0_f32;
    v14 = as_f32(local_164);
    local_14c = as_u32(v9);
    v15 = v11 + v10;
    v16 = v13 + v12;
    v17 = as_f32(local_15c);
    local_148 = as_u32(v15);
    local_150 = as_u32(v16);
    v18 = v8 - v4->f0x28_f32;
    v19 = v14 - v4->f0x24_f32;
    v20 = v17 - v4->f0x2c_f32;
    v21 = v18 * v4->f0x10_f32 + v19 * v4->f0x4_f32 + v20 * v4->f0x1c_f32;
    v22 = v20 * v4->f0x18_f32;
    v23 = v20 * v4->f0x20_f32;
    v24 = v18 * v4->f0xc_f32 + v19 * v4->f0x0_f32;
    v25 = a3->f0x10_32;
    v26 = v19 * v4->f0x8_f32 + v18 * v4->f0x14_f32;
    local_140 = as_u32(v21);
    v27 = v24 + v22;
    v28 = v26 + v23;
    local_144 = as_u32(v27);
    local_13c = as_u32(v28);
    if (v25 != 0) {
        if (v25 != 2) {
            v29 = a3->f0x4_f32 - v1->f0x28_f32;
            v30 = a3->f0x0_f32 - v1->f0x24_f32;
            v31 = a3->f0x8_f32 - v1->f0x2c_f32;
            v32 = a3->f0xc_f32;
            if (!(v29 * v29 + v30 * v30 + v31 * v31 > v32 * v32)) {
                v33 = v25;
                return 1;
            }
        } else {
            v34 = (void *)v3->f0x100_64;
            v35 = v3->f0xf4_64 + (uint64_t)a3->f0xc_32 * 12;
            v36 = sub_141930be0(&local_150, v34 + (uint64_t)*(uint32_u *)v35 * 12, v34 + (uint64_t)*(uint32_u *)(v35 + 4) * 12, v34 + (uint64_t)*(uint32_u *)(v35 + 8) * 12, 0, 0, 0, /*out rax*/ &v33);
            if (!(as_f32((uint32_t)v36) >= v2 * v2)) {
                return 1;
            }
            v16 = as_f32(local_150);
            v9 = as_f32(local_14c);
            v15 = as_f32(local_148);
            v27 = as_f32(local_144);
            v21 = as_f32(local_140);
            v28 = as_f32(local_13c);
        }
    } else {
        v37 = v4->f0x4_32;
        local_128 = v4->f0x0_32;
        v38 = v4->f0x8_32;
        local_118 = v37;
        v39 = v4->f0xc_32;
        local_108 = v38;
        v40 = v4->f0x10_32;
        local_124 = v39;
        v41 = v4->f0x14_32;
        local_114 = v40;
        v42 = v4->f0x18_32;
        local_104 = v41;
        v43 = v4->f0x1c_32;
        local_120 = v42;
        v44 = v4->f0x20_32;
        local_110 = v43;
        v45 = v4->f0x24_32;
        local_100 = v44;
        v46 = v4->f0x28_32;
        local_f8 = v45;
        v47 = v4->f0x2c_32;
        local_f4 = v46;
        local_f0 = v47;
        local_fc = 0;
        local_10c = 0;
        local_11c = 0;
        local_ec = 0x3f800000;
        sub_141788840((void *)v3 + 272, &local_188, &local_128);
        v48 = as_f32(local_188) - v1->f0x24_f32;
        v49 = as_f32(local_184) - v1->f0x28_f32;
        v50 = as_f32(local_180) - v1->f0x2c_f32;
        local_188 = as_u32(v48);
        local_184 = as_u32(v49);
        local_180 = as_u32(v50);
        v51 = v49 * v49 + v48 * v48 + v50 * v50;
        if (f32_lessgreater(v51, 0.0f)) {
            v52 = 1.0f / f32_sqrt(v51);
            local_188 = as_u32(v48 * v52);
            local_184 = as_u32(v49 * v52);
            local_180 = as_u32(v50 * v52);
        }
        VCALL(&v3->f0x200_64, 9)((void *)v3 + 512, a4, &local_178, &local_138, &local_188, &local_128) /* likely */;
        v53 = as_f32(local_188);
        v54 = as_f32(local_184);
        v55 = as_f32(local_180);
        v56 = v53 * as_f32(local_170) + v54 * as_f32(local_16c) + v55 * as_f32(local_168);
        v57 = v53 * as_f32(local_164) + v54 * as_f32(local_160) + v55 * as_f32(local_15c);
        if (v56 > v57) {
            v58 = as_u32(v57);
            v57 = v56;
            v56 = as_f32(v58);
        }
        if (!(as_f32(local_138) >= v56 - v2) || !(v57 + v2 >= as_f32(local_178))) {
            return 0;
        }
        v16 = as_f32(local_150);
        v9 = as_f32(local_14c);
        v15 = as_f32(local_148);
        v27 = as_f32(local_144);
        v21 = as_f32(local_140);
        v28 = as_f32(local_13c);
    }
    v59 = v1->f0x2c_f32 - v4->f0x2c_f32;
    v60 = v1->f0x24_f32 - v4->f0x24_f32;
    v61 = v1->f0x28_f32 - v4->f0x28_f32;
    v62 = v3->f0x11c_32;
    v63 = v61 * v4->f0xc_f32 + v60 * v4->f0x0_f32 + v59 * v4->f0x18_f32;
    v64 = v60 * v4->f0x8_f32 + v61 * v4->f0x14_f32 + v59 * v4->f0x20_f32;
    v65 = v61 * v4->f0x10_f32 + v60 * v4->f0x4_f32 + v59 * v4->f0x1c_f32;
    if (v62 == 0) {
        v66 = -3.4028235e38f;
    } else {
        v67 = a3->f0x10_32;
        v68 = (void *)v3->f0x120_64;
        v69 = 0;
        v66 = -3.4028235e38f;
        for (;;) {
            if (v67 != 0) {
                v70 = v69;
            } else if (v69 != 0) {
                v70 = v69 == a3->f0xc_32 ? 0 : v69;
            } else {
                v70 = a3->f0xc_32;
            }
            v71 = v70;
            v72 = v71 * 44 + (uint64_t)v68;
            v73 = v65 * *(float_u *)(v72 + 24) + v63 * *(float_u *)(v72 + 20) + v64 * *(float_u *)(v72 + 28) + *(float_u *)(v72 + 32);
            v66 = f32_max_x86(v73, v66);
            if (v73 > 0.0f) break;
            v74 = v69 + 1;
            if (v74 >= v62) {
                v71 = 0xffffffff;
                break;
            }
            v69 = v74;
        }
        if (v66 >= 0.0f) {
            a4->f0x1b0_32 = a4->f0x1b0_32 | 1;
            a4->f0x1b0_32 = a4->f0x1b0_32 & 0xffffffed;
            local_170 = as_u32(v16);
            local_16c = as_u32(v9);
            local_168 = as_u32(v15);
            local_164 = as_u32(v27);
            local_160 = as_u32(v21);
            local_15c = as_u32(v28);
            local_158 = as_u32(v2);
            v75 = sub_14192d400((void *)a4 + 424, (void *)a4 + 648, &local_170, (void *)v3 + 16, 0, 0);
            if ((uint8_t)v75 == 0 || (a4->f0x1b0_8 & 4) == 0) {
                a3->f0x10_32 = 0;
                a3->f0xc_32 = (uint32_t)v71 != -1 ? (uint32_t)v71 : 0;
                return 0;
            }
            v76 = (struct s_1418c3050_35 *)a4->f0x1c8_64;
            if (v76 == NULL) {
                v77 = NULL;
            } else {
                v77 = (void *)v76->f0x8_64;
            }
            v33 = *(uint32_u *)v77;
            a3->f0x10_32 = 2;
            a3->f0xc_32 = v33;
            return 1;
        }
    }
    a3->f0x10_32 = 1;
    a3->f0x0_32 = v1->f0x24_32;
    a3->f0x4_32 = v1->f0x28_32;
    a3->f0x8_32 = v1->f0x2c_32;
    local_178 = as_u32(v66) ^ 0x80000000;
    v33 = local_178;
    a3->f0xc_32 = v33;
    return 1;
}
