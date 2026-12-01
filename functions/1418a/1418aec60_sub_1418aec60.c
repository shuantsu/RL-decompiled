/* sub_1418aec60 @ 0x1418aec60
 * 1847 bytes, 1 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aed1c sub_1417ead80
 *   0x1418aed71 sub_1417bdbe0
 *   0x1418aedae sub_1409618e0
 *   0x1418aedf6 (indirect)
 *   0x1418af09e sub_1409c4cc0
 *   0x1418af24d sub_1409c4930
 *   0x1418af342 sub_1409c4cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418aec60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418aec60_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_0) == 12, "");

struct s_1418aec60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_1) == 28, "");

struct s_1418aec60_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_3) == 24, "");

struct s_1418aec60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_32) == 12, "");

struct s_1418aec60_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_33) == 12, "");

struct s_1418aec60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aec60_34) == 16, "");

// 0x1418aec60 sub_1418aec60 (1847 bytes)
// likely: that there is no result (heuristic)
void sub_1418aec60(struct s_1418aec60_0 *a1, struct s_1418aec60_1 *a2, void *a3, struct s_1418aec60_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v64;
    struct s_1418aec60_32 *v7;
    float v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v91, v92, v93, v94;
    struct s_1418aec60_33 *v11;
    void *v12;
    struct s_1418aec60_34 *v15;
    uint128_t v60, v89, v90;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint128_t local_100;
    uint128_t local_f0;
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[20];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_32;
    v2 = a2->f0x18_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x10_32;
    v5 = a2->f0xc_32;
    local_128 = a2->f0x0_32 ^ 0x80000000;
    v6 = a2->f0x4_32;
    local_120 = v1 ^ 0x80000000;
    local_124 = v6 ^ 0x80000000;
    v7 = (struct s_1418aec60_32 *)sub_1417ead80((void *)a2 + 12, local_d8, &local_128);
    *(uint32_u *)&local_1b8[12] = v5 ^ 0x80000000;
    *(uint32_u *)local_1a8 = v4 ^ 0x80000000;
    *(uint32_u *)&local_1a8[4] = v3 ^ 0x80000000;
    v8 = v7->f0x0_f32;
    v9 = v7->f0x4_f32;
    v10 = v7->f0x8_f32;
    *(float_u *)local_1b8 = v8;
    *(float_u *)&local_1b8[4] = v9;
    *(float_u *)&local_1b8[8] = v10;
    *(uint32_u *)&local_1a8[8] = v2;
    v11 = (struct s_1418aec60_33 *)sub_1417bdbe0(&local_1b8[12], &local_128, a3 + 184);
    v12 = a3 + 196;
    v13 = v9 + v11->f0x4_f32;
    v14 = v10 + v11->f0x8_f32;
    local_178 = as_u32(v8 + v11->f0x0_f32);
    local_174 = as_u32(v13);
    shadow_3 = as_u32(v14);
    v15 = (struct s_1418aec60_34 *)sub_1409618e0(&local_1b8[12], local_cc, v12);
    v16 = v15->f0x4_f32;
    v17 = v15->f0x8_f32;
    v18 = v15->f0xc_f32;
    shadow_0 = v15->f0x0_32;
    *(uint64_u *)local_160 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_160[8] = 0xff7fffff7f7fffff;
    *(uint32_u *)local_150 = 0xff7fffff;
    *(uint32_u *)&local_150[4] = 0xff7fffff;
    VCALL(a3, 133)(a3, local_160, v12) /* likely */;
    v19 = *(float_u *)&local_160[12];
    v20 = *(float_u *)&local_160[4];
    v21 = *(float_u *)&local_150[4];
    v22 = *(float_u *)local_150;
    v23 = v21 + *(float_u *)&local_160[8];
    v24 = v19 - *(float_u *)local_160;
    v25 = v21 - *(float_u *)&local_160[8];
    v26 = (v19 + *(float_u *)local_160) * 0.5f;
    local_e0 = 0x3f800000;
    v27 = (v20 + v22) * 0.5f;
    v28 = v23 * 0.5f;
    local_100 = 0x3f800000;
    local_f0 = 0x3f800000;
    v29 = v24 * 0.5f;
    v30 = v17 * v17;
    local_168 = as_u32(v26);
    local_118 = as_u32(v26);
    v31 = v17 * v16;
    v32 = v30 + v30;
    v33 = (v22 - v20) * 0.5f;
    v34 = v25 * 0.5f;
    local_16c = as_u32(v27);
    v35 = v31 + v31;
    local_114 = as_u32(v27);
    v36 = as_f32(shadow_0);
    v37 = v16 * v36;
    v38 = v17 * v36;
    v39 = v37 + v37;
    local_164 = as_u32(v28);
    local_110 = as_u32(v28);
    v40 = v16 * v16;
    v41 = v38 + v38;
    v42 = v16 * v18;
    v43 = v17 * v18;
    v44 = v40 + v40;
    v45 = v42 + v42;
    v46 = as_f32(shadow_0) * v18;
    v47 = v43 + v43;
    local_170 = as_u32(v29);
    local_10c = as_u32(v29);
    v48 = v46 + v46;
    local_108 = as_u32(v33);
    local_104 = as_u32(v34);
    v49 = v45 + v41;
    v50 = v39 - v47;
    v51 = v47 + v39;
    v52 = v36 * v36;
    v53 = 1.0f - v44 - v32;
    v54 = v41 - v45;
    *(float_u *)&local_1b8[8] = v49;
    *(float_u *)&local_1b8[4] = v50;
    *(float_u *)&local_1b8[12] = v51;
    *(float_u *)local_1b8 = v53;
    *(float_u *)&local_1a8[8] = v54;
    v55 = 1.0f - (v52 + v52);
    *(uint128_u *)local_160 = *(uint128_u *)local_1b8;
    v56 = v55 - v44;
    v57 = v55 - v32;
    v58 = v35 - v48;
    v59 = v48 + v35;
    local_198 = as_u32(v56);
    *(float_u *)local_1a8 = v57;
    *(float_u *)&local_1a8[4] = v58;
    *(float_u *)&local_1a8[12] = v59;
    v60 = *(uint128_u *)local_1a8;
    v61 = as_f32(local_168);
    v62 = as_f32(local_178);
    v63 = as_f32(local_174);
    v64 = local_198;
    local_134 = shadow_3;
    *(uint32_u *)&local_1b8[12] = local_170;
    v65 = as_f32(local_16c);
    local_140 = v64;
    local_13c = as_u32(v62);
    *(uint128_u *)local_150 = v60;
    v66 = as_f32(local_164);
    local_138 = as_u32(v63);
    *(float_u *)local_1a8 = v33;
    *(float_u *)&local_1a8[4] = v34;
    v67 = v59 * v65 + v54 * v61 + v56 * v66 + as_f32(shadow_3);
    *(float_u *)local_1b8 = v50 * v65 + v53 * v61 + v49 * v66 + v62;
    *(float_u *)&local_1b8[4] = v57 * v65 + v51 * v61 + v58 * v66 + v63;
    *(float_u *)&local_1b8[8] = v67;
    sub_1409c4cc0(&local_1a8[8], local_160, &local_100);
    v68 = *(float_u *)&local_1b8[12];
    v69 = *(float_u *)local_1a8;
    v70 = *(float_u *)&local_1a8[4];
    v71 = *(float_u *)local_1b8;
    v72 = as_f32(as_u32(*(float_u *)&local_1a8[12] * v69) & 0x7fffffff) + as_f32(as_u32(*(float_u *)&local_1a8[8] * v68) & 0x7fffffff) + as_f32(as_u32(as_f32(local_198) * v70) & 0x7fffffff);
    v73 = as_f32(as_u32(as_f32(local_190) * v69) & 0x7fffffff) + as_f32(as_u32(as_f32(local_194) * v68) & 0x7fffffff) + as_f32(as_u32(as_f32(local_18c) * v70) & 0x7fffffff);
    v74 = as_f32(as_u32(as_f32(local_184) * v69) & 0x7fffffff) + as_f32(as_u32(as_f32(local_188) * v68) & 0x7fffffff) + as_f32(as_u32(as_f32(local_180) * v70) & 0x7fffffff);
    v75 = *(float_u *)&local_1b8[4];
    v76 = f32_min_x86(v71 - v72, 3.4028235e38f);
    v77 = *(float_u *)&local_1b8[8];
    local_e0 = 0x3f800000;
    v78 = f32_min_x86(v77 - v74, 3.4028235e38f);
    v79 = f32_min_x86(v75 - v73, 3.4028235e38f);
    v80 = f32_max_x86(v71 + v72, -3.4028235e38f);
    v81 = f32_max_x86(v75 + v73, -3.4028235e38f);
    v82 = f32_max_x86(v77 + v74, -3.4028235e38f);
    v83 = (v80 - v76) * 0.5f;
    v84 = (v80 + v76) * 0.5f;
    v85 = (v81 + v79) * 0.5f;
    v86 = (v82 + v78) * 0.5f;
    v87 = (v81 - v79) * 0.5f;
    v88 = (v82 - v78) * 0.5f;
    local_118 = as_u32(v84);
    local_114 = as_u32(v85);
    local_110 = as_u32(v86);
    local_10c = as_u32(v83);
    local_108 = as_u32(v87);
    local_104 = as_u32(v88);
    local_100 = 0x3f800000;
    local_f0 = 0x3f800000;
    sub_1409c4930(local_1b8, (void *)a1 + 12);
    v89 = *(uint128_u *)local_1b8;
    v90 = *(uint128_u *)local_1a8;
    local_140 = local_198;
    v91 = a1->f0x0_f32;
    v92 = a1->f0x4_f32;
    v93 = a1->f0x8_f32;
    *(uint128_u *)local_160 = v89;
    local_13c = as_u32(v91);
    local_138 = as_u32(v92);
    local_134 = as_u32(v93);
    a4->f0xc_f32 = v83;
    a4->f0x10_f32 = v87;
    a4->f0x14_f32 = v88;
    *(uint128_u *)local_150 = v90;
    v94 = v86 * as_f32(local_198);
    a4->f0x0_f32 = v91 + (as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 5, 5)) * v85 + as_f32((uint32_t)v89) * v84 + as_f32((uint32_t)v_shuffle32x4(v89, v89, 2, 2, 6, 6)) * v86);
    a4->f0x4_f32 = v92 + (v84 * as_f32((uint32_t)v_shuffle32x4(v89, v89, 3, 3, 7, 7)) + as_f32((uint32_t)v90) * v85 + v86 * as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 5, 5)));
    a4->f0x8_f32 = v93 + (v84 * as_f32((uint32_t)v_shuffle32x4(v90, v90, 2, 2, 6, 6)) + v85 * as_f32((uint32_t)v_shuffle32x4(v90, v90, 3, 3, 7, 7)) + v94);
    sub_1409c4cc0((void *)a4 + 24, local_160, &local_100);
    return;
}
