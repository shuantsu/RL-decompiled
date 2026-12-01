/* sub_1418cc910 @ 0x1418cc910
 * 1440 bytes, 1 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cc973 (indirect)
 *   0x1418cc983 (indirect)
 *   0x1418cc98d sub_1409c4930
 *   0x1418cc99d (indirect)
 *   0x1418ccd65 sub_1418d1cb0
 *   0x1418ccd7c sub_1418d1cb0
 *   0x1418ccd93 sub_1418d1cb0
 *   0x1418ccda9 sub_1418d1cb0
 *   0x1418ccdc0 sub_1418d1cb0
 *   0x1418ccdd6 sub_1418d1cb0
 *   0x1418ccdec sub_1418d1cb0
 *   0x1418cce02 sub_1418d1cb0
 *   0x1418cce18 sub_1418d1cb0
 *   0x1418cce2f sub_1418d1cb0
 *   0x1418cce45 sub_1418d1cb0
 *   0x1418cce5c sub_1418d1cb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418cc910(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418cc910_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc910_32) == 12, "");

// 0x1418cc910 sub_1418cc910 (1440 bytes)
// likely: the result (heuristic)
int8_t sub_1418cc910(uint64_t a1, void *a2, struct s_1418d1cb0_0 *a3)
{
    struct s_1418cc910_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    VCALL(a2, 45)(a2, &local_f0) /* likely */;
    sub_1409c4930(&local_d0, VCALL(a2, 14)(a2, &local_100) /* likely */);
    v1 = (struct s_1418cc910_32 *)VCALL(a2, 13)(a2, &local_138) /* likely */;
    v2 = local_e8;
    v3 = as_f32(local_bc);
    v4 = as_f32(local_f0);
    v5 = as_f32(local_d0);
    v6 = as_f32(local_b0);
    v7 = as_f32(local_c4);
    v8 = as_f32(local_b8);
    v9 = as_f32(as_u32(v4) ^ 0x80000000);
    v10 = v5 * v9;
    v11 = as_f32(local_ec ^ 0x80000000);
    v12 = as_f32(local_cc) * v11;
    local_118 = as_u32(v10);
    v13 = as_f32(v2 ^ 0x80000000);
    v14 = as_f32(local_c8) * v13;
    v15 = v10 + v12;
    v16 = v3 * v13;
    shadow_3 = as_u32(v14);
    v17 = as_f32(local_c0);
    local_114 = as_u32(v15);
    v18 = v17 * v11;
    v19 = v7 * v9;
    v20 = v8 * v9;
    v21 = v1->f0x0_f32;
    v22 = v19 + v18;
    v23 = v6 * v13;
    local_110 = as_u32(v22);
    v24 = as_f32(local_b4) * v11;
    v25 = v20 + v24;
    local_10c = as_u32(v25);
    v26 = v1->f0x8_f32 + (v23 + v25);
    local_164 = as_u32(v1->f0x4_f32 + (v16 + v22));
    v27 = v5 * v4;
    v28 = v7 * v4;
    local_168 = as_u32(v21 + (v14 + v15));
    local_160 = as_u32(v26);
    v29 = v27 + v12;
    v30 = v8 * v4;
    local_108 = as_u32(v29);
    v31 = v30 + v24;
    v32 = v28 + v18;
    v33 = v21 + (v29 + as_f32(shadow_3));
    v34 = v1->f0x4_f32;
    local_104 = as_u32(v32);
    local_e0 = as_u32(v33);
    v35 = as_f32(local_ec);
    v36 = v1->f0x8_f32 + (v31 + v23);
    local_dc = as_u32(v34 + (v32 + v16));
    local_d8 = as_u32(v36);
    v37 = as_f32(local_cc) * v35;
    shadow_1 = as_u32(v37);
    v38 = v37 + v27;
    v39 = as_f32(local_c0) * v35;
    v40 = v39 + v28;
    v41 = as_f32(local_b4) * v35;
    v42 = v39 + v19;
    v43 = v1->f0x8_f32;
    v44 = v1->f0x4_f32;
    v45 = v41 + v30;
    v46 = v41 + v20;
    v47 = v1->f0x0_f32;
    local_178 = as_u32(v1->f0x0_f32 + (v38 + as_f32(shadow_3)));
    v48 = v1->f0x8_f32;
    local_174 = as_u32(v44 + (v40 + v16));
    local_170 = as_u32(v48 + (v45 + v23));
    v49 = as_f32(shadow_1) + as_f32(local_118);
    shadow_1 = as_u32(v49);
    v50 = v49 + as_f32(shadow_3);
    shadow_3 = as_u32(v42);
    v51 = v1->f0x4_f32;
    local_128 = as_u32(v47 + v50);
    local_124 = as_u32(v51 + (v42 + v16));
    v52 = as_f32(local_e8);
    v53 = as_f32(local_c8);
    v54 = as_f32(local_bc);
    v55 = as_f32(local_b0);
    local_120 = as_u32(v43 + (v46 + v23));
    v56 = v53 * v52;
    v57 = v54 * v52;
    v58 = v55 * v52;
    v59 = v51 + (v57 + as_f32(local_110));
    v60 = v43 + (v58 + as_f32(local_10c));
    v61 = v56 + as_f32(local_108);
    local_158 = as_u32(v47 + (v56 + as_f32(local_114)));
    local_154 = as_u32(v59);
    local_150 = as_u32(v60);
    v62 = v56 + as_f32(shadow_1);
    v63 = v51 + (v57 + as_f32(local_104));
    local_148 = as_u32(v47 + v61);
    local_144 = as_u32(v63);
    local_140 = as_u32(v43 + (v58 + v31));
    v64 = v57 + as_f32(shadow_3);
    local_138 = as_u32(v47 + (v56 + v38));
    local_100 = as_u32(v47 + v62);
    local_fc = as_u32(v51 + v64);
    local_134 = as_u32(v51 + (v57 + v40));
    local_130 = as_u32(v43 + (v58 + v45));
    local_f8 = as_u32(v43 + (v58 + v46));
    sub_1418d1cb0(a3, &local_178, &local_e0, &local_168);
    sub_1418d1cb0(a3, &local_128, &local_178, &local_168);
    sub_1418d1cb0(a3, &local_148, &local_138, &local_158);
    sub_1418d1cb0(a3, &local_138, &local_100, &local_158);
    sub_1418d1cb0(a3, &local_158, &local_128, &local_168);
    sub_1418d1cb0(a3, &local_100, &local_128, &local_158);
    sub_1418d1cb0(a3, &local_178, &local_128, &local_100);
    sub_1418d1cb0(a3, &local_138, &local_178, &local_100);
    sub_1418d1cb0(a3, &local_e0, &local_148, &local_168);
    sub_1418d1cb0(a3, &local_148, &local_158, &local_168);
    sub_1418d1cb0(a3, &local_178, &local_148, &local_e0);
    sub_1418d1cb0(a3, &local_148, &local_178, &local_138);
    return 1;
}
