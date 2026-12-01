/* sub_1418c0290 @ 0x1418c0290
 * 2843 bytes, 36 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c030a sub_1417bd820
 *   0x1418c03a0 sub_1417bd820
 *   0x1418c04df sub_141788840
 *   0x1418c058f (indirect)
 *   0x1418c0a4b sub_1418c0db0
 *   0x1418c0ccd sub_1418006b0
 *   0x1418c0d12 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c0290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c0290_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[704];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[23];
            uint64_t f0x2d8_64; /* struct s_1418c0290_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[704];
            uint32_t f0x2c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_3) == 736, "");

struct s_1418c0290_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_2) == 20, "");

struct s_1418c0290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c0290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_1) == 480, "");

struct s_1418c0290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_0) == 492, "");

struct s_1418c0290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_32) == 48, "");

struct s_1418c0290_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418c0290_33) == 520, "");

struct s_1418c0290_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418c0290_34) == 48, "");

struct s_1418c0290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0290_35) == 16, "");

// 0x1418c0290 sub_1418c0290 (2843 bytes)
// likely: the result (heuristic)
int8_t sub_1418c0290(struct s_1418c0290_0 *a1, struct s_1418c0290_1 *a2, struct s_1418c0290_2 *a3, struct s_1418c0290_3 *a4)
{
    struct s_1418c0290_32 *v1;
    struct s_1418c0290_33 *v2;
    float v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v36, v37, v38, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v78, v79, v80, v81, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v97, v104;
    uint128_t v6;
    uint32_t v7, v8, v9, v10, v26, v82, v83, v84, v85, v96, v98, v100, v101, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v121, v122;
    struct s_1418c0290_34 *v11;
    void *v33, *v35, *v39, *v43, *v99, *v120;
    uint64_t v34, v77, v102, v103, v117;
    uint8_t v118;
    struct s_1418c0290_35 *v119;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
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

    v1 = (struct s_1418c0290_32 *)sub_1417bd820(a1);
    v2 = (struct s_1418c0290_33 *)a2->f0x1d8_64;
    v3 = v1->f0x24_f32;
    v4 = v1->f0x28_f32;
    v5 = v1->f0x2c_f32;
    v6 = *(uint128_u *)((void *)v1 + 16);
    v7 = v1->f0x20_32;
    *(uint128_u *)local_1e8 = *(uint128_u *)v1;
    local_1c8 = v7;
    v8 = a1->f0x1e0_32;
    local_210 = v8;
    local_1f4 = v8;
    v9 = a1->f0x1e4_32;
    local_20c = v9;
    local_1f0 = v9;
    v10 = a1->f0x1e8_32;
    local_208 = v10;
    local_1ec = v10;
    local_1b8 = as_u32(v3);
    local_200 = as_u32(v3);
    local_214 = as_u32(v4);
    local_1fc = as_u32(v4);
    local_218 = as_u32(v5);
    local_1f8 = as_u32(v5);
    *(uint128_u *)local_1d8 = v6;
    v11 = (struct s_1418c0290_34 *)sub_1417bd820(a2);
    v12 = v3 - v11->f0x24_f32;
    v13 = v4 - v11->f0x28_f32;
    v14 = v5 - v11->f0x2c_f32;
    v15 = v11->f0xc_f32;
    v16 = v11->f0x0_f32;
    v17 = v11->f0x18_f32;
    v18 = v11->f0x10_f32;
    v19 = v12 * v11->f0x8_f32;
    v20 = v12 * v16 + v13 * v15 + v14 * v17;
    v21 = v14 * v11->f0x1c_f32;
    v22 = v12 * v11->f0x4_f32 + v13 * v18;
    v23 = v14 * v11->f0x20_f32;
    local_1c0 = as_u32(v20);
    v24 = v22 + v21;
    v25 = v11->f0x14_f32;
    v26 = a3->f0x10_32;
    local_1bc = as_u32(v24);
    if (v26 != 0) {
        if (v26 != 2) {
            v27 = a3->f0x0_f32 - v3;
            v28 = a3->f0x4_f32 - v4;
            v29 = a3->f0xc_f32;
            v30 = a3->f0x8_f32 - v5;
            if (!(v28 * v28 + v27 * v27 + v30 * v30 > v29 * v29)) {
                return 1;
            }
            v31 = v24;
            v32 = as_f32(local_1c8);
        } else {
            v33 = (void *)v2->f0x100_64;
            v34 = v2->f0xf4_64 + (uint64_t)a3->f0xc_32 * 12;
            v35 = v33 + (uint64_t)*(uint32_u *)v34 * 12;
            v36 = *(float_u *)v35;
            v37 = *(float_u *)(v35 + 4);
            v38 = *(float_u *)(v35 + 8);
            v39 = v33 + (uint64_t)*(uint32_u *)(v34 + 4) * 12;
            v40 = *(float_u *)v39;
            v41 = *(float_u *)(v39 + 8);
            v42 = *(float_u *)(v39 + 4);
            v43 = v33 + (uint64_t)*(uint32_u *)(v34 + 8) * 12;
            v44 = *(float_u *)v43;
            v45 = *(float_u *)(v43 + 4);
            v46 = *(float_u *)(v43 + 8);
            v47 = v42 * v11->f0x1c_f32 + v40 * v11->f0x18_f32 + v41 * v11->f0x20_f32 + v11->f0x2c_f32;
            v48 = v37 * v11->f0x1c_f32 + v36 * v11->f0x18_f32 + v38 * v11->f0x20_f32 + v11->f0x2c_f32 - as_f32(local_218);
            v4 = as_f32(local_214);
            v49 = v37 * v11->f0x10_f32 + v36 * v11->f0xc_f32 + v38 * v11->f0x14_f32 + v11->f0x28_f32 - v4;
            v50 = v42 * v11->f0x10_f32 + v40 * v11->f0xc_f32 + v41 * v11->f0x14_f32 + v11->f0x28_f32 - v4;
            v3 = as_f32(local_1b8);
            v51 = v37 * v11->f0x4_f32 + v36 * v11->f0x0_f32 + v38 * v11->f0x8_f32 + v11->f0x24_f32 - v3;
            v52 = v45 * v11->f0x1c_f32 + v44 * v11->f0x18_f32 + v46 * v11->f0x20_f32 + v11->f0x2c_f32;
            v53 = v42 * v11->f0x4_f32 + v40 * v11->f0x0_f32 + v41 * v11->f0x8_f32 + v11->f0x24_f32 - v3;
            v54 = v45 * v11->f0x4_f32 + v44 * v11->f0x0_f32 + v46 * v11->f0x8_f32 + v11->f0x24_f32 - v3;
            v55 = v45 * v11->f0x10_f32 + v44 * v11->f0xc_f32 + v46 * v11->f0x14_f32 + v11->f0x28_f32 - v4;
            v56 = v48 * *(float_u *)&local_1d8[12];
            v57 = *(float_u *)local_1d8 * v49 + *(float_u *)&local_1e8[4] * v51;
            v58 = *(float_u *)&local_1e8[8];
            v59 = v48 * as_f32(local_1c8);
            local_1a0 = as_u32(*(float_u *)&local_1e8[12] * v49 + *(float_u *)local_1e8 * v51 + v48 * *(float_u *)&local_1d8[8]);
            v60 = *(float_u *)&local_1d8[4] * v49;
            v5 = as_f32(local_218);
            v61 = v47 - v5;
            local_19c = as_u32(v57 + v56);
            v62 = v52 - v5;
            v63 = *(float_u *)local_1d8 * v50;
            v64 = v61 * *(float_u *)&local_1d8[8];
            v65 = *(float_u *)local_1e8 * v53;
            local_198 = as_u32(v60 + v58 * v51 + v59);
            v66 = v61 * *(float_u *)&local_1d8[12];
            v67 = v63 + *(float_u *)&local_1e8[4] * v53;
            v68 = *(float_u *)&local_1e8[8] * v53;
            local_1b0 = as_u32(*(float_u *)&local_1e8[12] * v50 + v65 + v64);
            v32 = as_f32(local_1c8);
            v69 = *(float_u *)&local_1d8[4] * v50 + v68;
            local_1ac = as_u32(v67 + v66);
            v70 = *(float_u *)local_1e8 * v54;
            local_1a8 = as_u32(v69 + v61 * v32);
            v71 = *(float_u *)&local_1e8[12] * v55 + v70;
            v72 = v62 * *(float_u *)&local_1d8[8];
            local_190 = 0;
            v73 = *(float_u *)local_1d8;
            v74 = *(float_u *)&local_1e8[4] * v54;
            local_188 = 0;
            v75 = v62 * *(float_u *)&local_1d8[12];
            local_228 = as_u32(v71 + v72);
            v76 = *(float_u *)&local_1d8[4] * v55 + *(float_u *)&local_1e8[8] * v54;
            local_224 = as_u32(v73 * v55 + v74 + v75);
            local_220 = as_u32(v76 + v62 * v32);
            v77 = sub_1418c0db0(&local_190, &local_1f4, &local_1a0, &local_1b0, &local_228);
            if ((uint32_t)v77 != 0) {
                return 1;
            }
            v31 = as_f32(local_1bc);
            v20 = as_f32(local_1c0);
        }
        v78 = as_f32(local_210);
        v79 = as_f32(local_20c);
        v80 = as_f32(local_208);
        v81 = *(float_u *)&local_1d8[12];
    } else {
        local_168 = v11->f0x4_32;
        local_158 = v11->f0x8_32;
        local_160 = v11->f0x1c_32;
        v82 = v11->f0x24_32;
        local_154 = as_u32(v25);
        v83 = v11->f0x20_32;
        local_148 = v82;
        v84 = v11->f0x2c_32;
        local_150 = v83;
        v85 = v11->f0x28_32;
        local_140 = v84;
        local_178 = as_u32(v16);
        local_174 = as_u32(v15);
        local_164 = as_u32(v18);
        local_170 = as_u32(v17);
        local_144 = v85;
        local_14c = v26;
        local_15c = v26;
        local_16c = v26;
        local_13c = 0x3f800000;
        sub_141788840((void *)v2 + 272, &local_228, &local_178);
        v86 = as_f32(local_228) - v3;
        v87 = as_f32(local_224) - v4;
        v88 = as_f32(local_220) - v5;
        local_228 = as_u32(v86);
        local_224 = as_u32(v87);
        local_220 = as_u32(v88);
        v89 = v87 * v87 + v86 * v86 + v88 * v88;
        if (f32_lessgreater(v89, 0.0f)) {
            v90 = 1.0f / f32_sqrt(v89);
            local_228 = as_u32(v86 * v90);
            local_224 = as_u32(v87 * v90);
            local_220 = as_u32(v88 * v90);
        }
        VCALL(&v2->f0x200_64, 9)((void *)v2 + 512, a4, &local_204, &local_218, &local_228, &local_178) /* likely */;
        v91 = as_f32(local_224);
        v92 = as_f32(local_228);
        v93 = as_f32(local_220);
        v81 = *(float_u *)&local_1d8[12];
        v79 = as_f32(local_20c);
        v78 = as_f32(local_210);
        v80 = as_f32(local_208);
        v94 = v92 * v3 + v91 * as_f32(local_214) + v93 * v5;
        v95 = as_f32(as_u32(*(float_u *)local_1d8 * v91 + *(float_u *)&local_1e8[4] * v92 + v93 * v81) & 0x7fffffff) * v79 + as_f32(as_u32(*(float_u *)&local_1e8[12] * v91 + *(float_u *)local_1e8 * v92 + v93 * *(float_u *)&local_1d8[8]) & 0x7fffffff) * v78 + as_f32(as_u32(*(float_u *)&local_1d8[4] * v91 + *(float_u *)&local_1e8[8] * v92 + v93 * as_f32(local_1c8)) & 0x7fffffff) * v80;
        if (!(as_f32(local_218) >= v94 - v95) || !(v95 + v94 >= as_f32(local_204))) {
            return 0;
        }
        v31 = as_f32(local_1bc);
        v20 = as_f32(local_1c0);
        v3 = as_f32(local_1b8);
        v4 = as_f32(local_214);
        v32 = as_f32(local_1c8);
    }
    v96 = v2->f0x11c_32;
    if (v96 == 0) {
        v97 = -3.4028235e38f;
    } else {
        v98 = a3->f0x10_32;
        v99 = (void *)v2->f0x120_64;
        v100 = 0;
        v97 = -3.4028235e38f;
        for (;;) {
            if (v98 != 0) {
                v101 = v100;
            } else if (v100 != 0) {
                v101 = v100 == a3->f0xc_32 ? 0 : v100;
            } else {
                v101 = a3->f0xc_32;
            }
            v102 = v101;
            v103 = v102 * 44 + (uint64_t)v99;
            v104 = v31 * *(float_u *)(v103 + 24) + v20 * *(float_u *)(v103 + 20) + (v19 + v13 * v25 + v23) * *(float_u *)(v103 + 28) + *(float_u *)(v103 + 32);
            v97 = f32_max_x86(v104, v97);
            if (v104 > 0.0f) break;
            v105 = v100 + 1;
            if (v105 >= v96) {
                v102 = 0xffffffff;
                break;
            }
            v100 = v105;
        }
        if (v97 >= 0.0f) {
            local_120 = *(uint32_u *)local_1e8;
            local_114 = *(uint32_u *)&local_1e8[4];
            local_108 = *(uint32_u *)&local_1e8[8];
            local_11c = *(uint32_u *)&local_1e8[12];
            local_110 = *(uint32_u *)local_1d8;
            local_104 = *(uint32_u *)&local_1d8[4];
            local_118 = *(uint32_u *)&local_1d8[8];
            a4->f0x2c0_32 = a4->f0x2c0_32 | 1;
            a4->f0x2c0_32 = a4->f0x2c0_32 & 0xffffffed;
            v106 = v11->f0x4_32;
            local_178 = v11->f0x0_32;
            v107 = v11->f0x8_32;
            local_168 = v106;
            v108 = v11->f0xc_32;
            local_158 = v107;
            v109 = v11->f0x10_32;
            local_174 = v108;
            v110 = v11->f0x14_32;
            local_164 = v109;
            v111 = v11->f0x18_32;
            local_154 = v110;
            v112 = v11->f0x1c_32;
            local_170 = v111;
            v113 = v11->f0x20_32;
            local_160 = v112;
            v114 = v11->f0x24_32;
            local_150 = v113;
            v115 = v11->f0x28_32;
            local_148 = v114;
            v116 = v11->f0x2c_32;
            local_144 = v115;
            local_12c = as_u32(v78);
            local_128 = as_u32(v79);
            local_124 = as_u32(v80);
            local_138 = as_u32(v3);
            local_134 = as_u32(v4);
            local_130 = as_u32(v5);
            local_10c = as_u32(v81);
            local_100 = as_u32(v32);
            local_140 = v116;
            local_14c = 0;
            local_15c = 0;
            local_16c = 0;
            local_13c = 0x3f800000;
            v117 = sub_1418006b0((void *)a4 + 696, (void *)a4 + 1048, &local_138, (void *)v2 + 16, 0, &local_178);
            if ((uint8_t)v117 == 0 || (a4->f0x2c0_8 & 4) == 0) {
                a3->f0x10_32 = 0;
                a3->f0xc_32 = (uint32_t)v102 != -1 ? (uint32_t)v102 : 0;
                v118 = 0;
            } else {
                v119 = (struct s_1418c0290_35 *)a4->f0x2d8_64;
                if (v119 == NULL) {
                    v120 = NULL;
                } else {
                    v120 = (void *)v119->f0x8_64;
                }
                v121 = *(uint32_u *)v120;
                a3->f0xc_32 = v121;
                a3->f0x10_32 = 2;
                v118 = 1;
            }
            return v118;
        }
    }
    a3->f0x10_32 = 1;
    local_204 = as_u32(v97) ^ 0x80000000;
    v122 = local_204;
    a3->f0x0_f32 = v3;
    a3->f0x4_f32 = v4;
    a3->f0x8_f32 = v5;
    a3->f0xc_32 = v122;
    return 1;
}
