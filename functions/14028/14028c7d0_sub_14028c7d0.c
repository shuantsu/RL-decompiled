/* sub_14028c7d0 @ 0x14028c7d0
 * 2349 bytes, 3 blocks, 506 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028c88b sub_14027a650
 *   0x14028cae9 sub_14027f9b0
 *   0x14028ccb9 sub_14027a650
 *   0x14028cead (indirect)
 *   0x14028cfea sub_1402a8980
 *   0x14028d09f (indirect)
 *   0x14028d0a9 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141a61738 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14028c7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61738; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x19_8 */

struct s_14028c7d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14028c7d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028c7d0_2) == 32, "");

struct s_14027f9b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14028c7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028c7d0_32) == 16, "");

struct s_14028c7d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028c7d0_33) == 60, "");

struct s_14028c7d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028c7d0_34) == 60, "");

struct s_14028c7d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028c7d0_35) == 44, "");

struct s_1402a8980_0; /* likely: accessed elsewhere (types.h) */

// 0x14028c7d0 sub_14028c7d0 (2349 bytes)
// likely: the result (heuristic)
uint64_t sub_14028c7d0(struct class_141a61738 *this, struct s_14027f9b0_1 *a2, struct s_14028c7d0_2 *a3, struct s_14028c7d0_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14028c7d0_32 *v1;
    bool v2;
    struct s_14028c7d0_2 *v3;
    struct s_14028c7d0_33 *v4, *v7, *v53, *v76, *v90;
    void *v5, *v72, *v93;
    uint64_t v6, v89;
    struct s_14028c7d0_34 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v91, v92;
    struct s_14028c7d0_35 *v52;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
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
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;

    v1 = (struct s_14028c7d0_32 *)a6;
    v2 = this->f0x19_8 != 0;
    v3 = v2 ? a4 : a3;
    v4 = (struct s_14028c7d0_33 *)v3->f0x18_64;
    v5 = (void *)v3->f0x8_64;
    *(uint128_u *)local_158 = *(uint128_u *)v4;
    *(uint128_u *)local_148 = *(uint128_u *)&v4->f0x10_32;
    *(uint128_u *)local_138 = *(uint128_u *)&v4->f0x20_32;
    v6 = (v2 ? (uint64_t)a3 : (uint64_t)a4) + 24;
    v7 = *(ptr_u *)v6;
    *(uint128_u *)local_128 = *(uint128_u *)&v4->f0x30_32;
    v8 = (struct s_14028c7d0_34 *)sub_14027a650(v7, &local_118);
    v9 = *(float_u *)local_128;
    v10 = *(float_u *)&local_128[4];
    v11 = *(float_u *)&local_128[8];
    v12 = v8->f0x4_f32;
    v13 = v11 * v8->f0x8_f32;
    v14 = v8->f0x20_f32;
    v15 = v8->f0x24_f32;
    v16 = v8->f0x10_f32;
    v17 = v8->f0x0_f32;
    v18 = v8->f0x14_f32;
    v19 = v8->f0x28_f32;
    v20 = v8->f0x18_f32;
    v21 = *(float_u *)&local_158[8];
    v22 = *(float_u *)&local_138[8];
    v23 = *(float_u *)&local_158[4];
    local_1c8 = as_u32(v12);
    local_1c4 = as_u32(v16);
    local_1c0 = as_u32(v14);
    local_198 = as_u32(v12 * v10 + v9 * v17 + v13 + v8->f0x30_f32);
    local_18c = as_u32(v16 * v9 + v18 * v10 + v20 * v11 + v8->f0x34_f32);
    local_180 = as_u32(v14 * v9 + v15 * v10 + v19 * v11 + v8->f0x38_f32);
    v24 = *(float_u *)&local_148[8];
    local_184 = as_u32(v14 * v21 + v15 * v24 + v19 * v22);
    v25 = *(float_u *)&local_148[4];
    v26 = *(float_u *)&local_138[4];
    v27 = *(float_u *)local_158;
    v28 = *(float_u *)local_138;
    v29 = as_f32(local_1c0) * v27;
    local_188 = as_u32(v14 * v23 + v15 * v25 + v19 * v26);
    v30 = *(float_u *)local_148;
    v31 = as_f32(local_1c4);
    local_1c0 = as_u32(v29 + v15 * v30 + v19 * v28);
    local_190 = as_u32(v31 * v21 + v18 * v24 + v20 * v22);
    v32 = v8->f0x8_f32;
    local_194 = as_u32(v31 * v23 + v18 * v25 + v20 * v26);
    v33 = as_f32(local_1c8);
    local_1c4 = as_u32(v31 * v27 + v18 * v30 + v20 * v28);
    local_19c = as_u32(v33 * v24 + v21 * v17 + v22 * v32);
    local_1a0 = as_u32(v33 * v25 + v23 * v17 + v26 * v32);
    local_1c8 = as_u32(v33 * v30 + v27 * v17 + v28 * v32);
    sub_14027f9b0(&local_118, a2);
    v34 = *(float_u *)local_158;
    v35 = *(float_u *)&local_158[4];
    v36 = as_f32(local_118);
    v37 = *(float_u *)local_148;
    v38 = *(float_u *)&local_148[4];
    v39 = as_f32(local_108);
    local_1a8 = *(uint32_u *)local_138;
    local_1a4 = *(uint32_u *)&local_138[4];
    v40 = *(float_u *)&local_158[8];
    v41 = as_f32(local_f8);
    v42 = as_f32(local_114);
    v43 = as_f32(local_104);
    v44 = as_f32(local_f4);
    v45 = as_f32(local_110);
    v46 = as_f32(local_100);
    *(uint32_u *)&local_158[12] = 0;
    *(uint32_u *)&local_148[12] = 0;
    *(float_u *)local_158 = v34 * v36 + v35 * v39 + v41 * v40;
    v47 = as_f32(local_f0);
    v48 = *(float_u *)&local_148[8];
    *(float_u *)&local_158[4] = v34 * v42 + v35 * v43 + v44 * v40;
    *(float_u *)&local_158[8] = v34 * v45 + v35 * v46 + v47 * v40;
    v49 = as_f32(local_1a8);
    *(float_u *)local_148 = v37 * v36 + v38 * v39 + v41 * v48;
    v50 = as_f32(local_1a4);
    *(float_u *)&local_148[4] = v37 * v42 + v38 * v43 + v44 * v48;
    v51 = *(float_u *)&local_138[8];
    *(float_u *)&local_148[8] = v37 * v45 + v38 * v46 + v47 * v48;
    *(float_u *)local_138 = v49 * v36 + v50 * v39 + v41 * v51;
    *(float_u *)&local_138[4] = v49 * v42 + v50 * v43 + v44 * v51;
    *(uint32_u *)&local_138[12] = 0;
    *(float_u *)&local_138[8] = v49 * v45 + v50 * v46 + v47 * v51;
    v52 = (struct s_14028c7d0_35 *)sub_14027a650(local_158, &local_118);
    v53 = *(ptr_u *)v6;
    v54 = v52->f0x0_f32;
    v55 = v52->f0x4_f32;
    v56 = v52->f0x8_f32;
    v57 = v52->f0x10_f32;
    v58 = v52->f0x14_f32;
    v59 = v53->f0x10_f32;
    v60 = v52->f0x18_f32;
    v61 = v53->f0x20_f32;
    v62 = v53->f0x14_f32;
    v63 = v53->f0x24_f32;
    v64 = v53->f0x0_f32;
    v65 = v53->f0x8_f32 * v57;
    v66 = v53->f0x4_f32 * v57 + v62 * v58;
    local_1b8 = as_u32((v53->f0x0_f32 * v54 + v59 * v55 + v61 * v56) * -0.0f + (v53->f0x4_f32 * v54 + v62 * v55 + v63 * v56) * -0.0f - (v53->f0x8_f32 * v54 + v53->f0x18_f32 * v55 + v53->f0x28_f32 * v56) * 1.0f);
    v67 = v53->f0x28_f32;
    v68 = v53->f0x18_f32;
    v69 = v52->f0x20_f32;
    v70 = v52->f0x24_f32;
    v71 = v52->f0x28_f32;
    v72 = *(ptr_u *)v5;
    local_1ac = 0;
    local_1b4 = as_u32((v64 * v57 + v59 * v58 + v61 * v60) * -0.0f + (v66 + v63 * v60) * -0.0f - (v65 + v68 * v58 + v67 * v60) * 1.0f);
    local_1b0 = as_u32((v53->f0x4_f32 * v69 + v62 * v70 + v63 * v71) * -0.0f + (v64 * v69 + v59 * v70 + v61 * v71) * -0.0f - (v53->f0x8_f32 * v69 + v68 * v70 + v67 * v71) * 1.0f);
    VTCALL(v72, 16)(v5, &local_168, &local_1b8, v71) /* likely */;
    v73 = as_f32(local_168);
    v74 = as_f32(local_164);
    v75 = as_f32(local_160);
    v76 = *(ptr_u *)v6;
    v77 = as_f32(local_1c8) * v73 + as_f32(local_1a0) * v74 + v75 * as_f32(local_19c) + as_f32(local_198);
    v78 = as_f32(local_1c4) * v73 + as_f32(local_194) * v74 + v75 * as_f32(local_190) + as_f32(local_18c);
    v79 = as_f32(local_1c0) * v73 + v74 * as_f32(local_188) + v75 * as_f32(local_184) + as_f32(local_180);
    v80 = v77 * 0.0f + v78 * 0.0f + v79 - 0.0f;
    v81 = v79 - v80;
    v82 = v80 * 0.0f;
    v83 = v78 - v82;
    v84 = v77 - v82;
    v85 = v83 * v76->f0x4_f32 + v84 * v76->f0x0_f32 + v81 * v76->f0x8_f32 + v76->f0x30_f32;
    v86 = v83 * v76->f0x14_f32 + v84 * v76->f0x10_f32 + v81 * v76->f0x18_f32 + v76->f0x34_f32;
    v87 = v83 * v76->f0x24_f32 + v84 * v76->f0x20_f32 + v81 * v76->f0x28_f32 + v76->f0x38_f32;
    v88 = as_f32((uint32_t)sub_1402a8980(this->f0x10_64));
    v89 = this->f0x10_64;
    v1->f0x8_64 = v89;
    if (v88 > v80) {
        v90 = *(ptr_u *)v6;
        v91 = v90->f0x24_f32 * 0.0f + v90->f0x20_f32 * 0.0f + v90->f0x28_f32;
        v92 = v90->f0x4_f32 * 0.0f + v90->f0x0_f32 * 0.0f + v90->f0x8_f32;
        v93 = (void *)v1->f0x0_64;
        local_174 = as_u32(v90->f0x14_f32 * 0.0f + v90->f0x10_f32 * 0.0f + v90->f0x18_f32);
        local_170 = as_u32(v91);
        local_1b8 = as_u32(v85);
        local_178 = as_u32(v92);
        local_1b4 = as_u32(v86);
        local_1b0 = as_u32(v87);
        local_16c = 0;
        local_1ac = 0;
        v89 = VTCALL(v93, 3)(v1, &local_178, &local_1b8, v80) /* likely */;
    }
    return v89;
}
