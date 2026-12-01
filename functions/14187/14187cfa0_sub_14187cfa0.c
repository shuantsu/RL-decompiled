/* sub_14187cfa0 @ 0x14187cfa0
 * 2029 bytes, 5 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187d006 sub_141874d50
 *   0x14187d012 sub_141874dd0
 *   0x14187d021 sub_1418613a0
 *   0x14187d068 sub_1418613a0
 *   0x14187d082 sub_1418611d0
 *   0x14187d338 sub_1418f6ec0
 *   0x14187d385 sub_1418f7770
 *   0x14187d3f6 sub_1409c5b10
 *   0x14187d60d sub_1417ead80
 *   0x14187d67b sub_141861300
 *   0x14187d6a4 sub_141861300
 *   0x14187d6b6 sub_141860d10
 *   0x14187d6c8 sub_141860d10
 *   0x14187d6da sub_141860d10
 *   0x14187d6ec sub_141860d10
 *   0x14187d712 sub_141861140
 *   0x14187d723 sub_141861010
 *   0x14187d738 sub_141860d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14187cfa0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187b850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f7770_1; /* likely: accessed elsewhere (types.h) */

struct s_14187cfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cfa0_0) == 64, "");

struct s_14187cfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cfa0_32) == 28, "");

struct s_1418613a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14187cfa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cfa0_33) == 12, "");

struct s_14187cfa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f6ec0_0 * */
    uint64_t f0x8_64; /* struct s_1418f6ec0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cfa0_34) == 16, "");

struct s_1418f6ec0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418f6ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187cfa0 sub_14187cfa0 (2029 bytes)
// likely: that there is no result (heuristic)
void sub_14187cfa0(struct s_14187cfa0_0 *a1, uint64_t a2, uint32_t a3, struct s_1418f7770_1 *a4, uint64_t a5)
{
    struct s_14187cfa0_32 *v1;
    uint128_t v2;
    uint32_t v3, v12, v32, v33, v34, v35, v36, v37, v38, v39, v48, v50, v54, v56, v58, v60;
    struct s_14187cfa0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v52, v53;
    struct s_14187cfa0_34 *v28;
    struct s_1418f6ec0_1 *v29;
    struct s_1418f6ec0_0 *v30;
    void *v31;
    uint8_t v55;
    uint64_t v57, v59;
    uint8_t local_1e8[12];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[12];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_fc;
    uint8_t local_f8[28];
    uint8_t local_d8[12];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141874d50(a1, local_138);
    sub_141874dd0(a1, local_d8);
    v1 = (struct s_14187cfa0_32 *)sub_1418613a0(local_f8, a3, 0);
    v2 = *(uint128_u *)v1;
    v3 = v1->f0x18_32;
    *(uint64_u *)local_198 = v1->f0x10_64;
    *(uint32_u *)&local_178[8] = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    *(uint32_u *)local_178 = v2;
    *(uint32_u *)&local_178[4] = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    local_190 = v3;
    *(uint128_u *)local_f8 = *(uint128_u *)sub_1418613a0(local_1d8, a3, 1);
    v4 = (struct s_14187cfa0_33 *)sub_1418611d0(local_1d8, a3, 2);
    v5 = as_f32(local_190);
    v6 = *(float_u *)&local_198[4];
    v7 = as_f32(local_124);
    v8 = as_f32(local_120);
    v9 = as_f32(local_12c);
    v10 = as_f32(local_128);
    v11 = *(float_u *)local_198;
    v12 = v4->f0x8_32;
    *(uint64_u *)local_1e8 = v4->f0x0_64;
    *(uint32_u *)&local_1e8[8] = v12;
    v13 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7));
    v14 = v13 * v8 + v5 * v9 + v6 * v10 - v11 * v7;
    v15 = v11 * v8 + v5 * v10 + v13 * v7 - v6 * v9;
    v16 = v15 * 0.0f;
    v17 = v5 * v7 + v6 * v8 + v11 * v9 - v13 * v10;
    v18 = v17 * 0.0f;
    v19 = v16 + v14 + v18;
    v20 = v14 * 0.0f;
    v21 = v5 * v8 - v13 * v9 - v11 * v10 - v6 * v7;
    v22 = v21 * v21 - 0.5f;
    v23 = v22 * 0.0f;
    v24 = *(float_u *)&local_1e8[4];
    v25 = *(float_u *)local_1e8;
    v26 = *(float_u *)&local_1e8[8];
    local_188 = as_u32((v22 + v21 * (v16 - v18) + v14 * v19) * 2.0f);
    local_184 = as_u32((v23 + v21 * (v17 - v20) + v15 * v19) * 2.0f);
    local_180 = as_u32((v23 + v21 * (v20 - v15) + v17 * v19) * 2.0f);
    v27 = v24 * v15 + v25 * v14 + v26 * v17;
    v28 = (struct s_14187cfa0_34 *)a5;
    v29 = (struct s_1418f6ec0_1 *)v28->f0x8_64;
    v30 = (struct s_1418f6ec0_0 *)v28->f0x0_64;
    *(float_u *)&local_1e8[4] = ((v25 * v17 - v26 * v14) * v21 + v24 * v22 + v15 * v27) * 2.0f;
    *(float_u *)local_1e8 = ((v26 * v15 - v24 * v17) * v21 + v25 * v22 + v14 * v27) * 2.0f;
    *(float_u *)&local_1e8[8] = ((v24 * v14 - v25 * v15) * v21 + v26 * v22 + v17 * v27) * 2.0f;
    sub_1418f6ec0(v30, v29, shadow_0);
    v31 = (void *)a1->f0x38_64;
    sub_1418f7770(*(uint64_u *)(v31 == NULL ? 384 : (uint64_t)v31 + 376), a4, v28->f0x0_64, v28->f0x8_64, &local_188, &local_118, &local_158, &local_148);
    v32 = local_184;
    *(uint32_u *)local_1d8 = local_188;
    *(uint32_u *)&local_1d8[8] = local_180;
    v33 = local_154;
    *(uint32_u *)&local_1d8[4] = v32;
    v34 = local_158;
    local_1c8 = v33;
    v35 = local_148;
    *(uint32_u *)&local_1d8[12] = v34;
    v36 = local_150;
    local_1c0 = v35;
    v37 = local_140;
    local_1c4 = v36;
    v38 = local_144;
    local_1b8 = v37;
    local_1bc = v38;
    sub_1409c5b10(local_1d8, local_1a8);
    v39 = *(uint32_u *)&local_1a8[4];
    v40 = as_f32(*(uint32_u *)local_1a8 ^ 0x80000000);
    *(float_u *)local_1a8 = v40;
    v41 = as_f32(v39 ^ 0x80000000);
    *(float_u *)&local_1a8[4] = v41;
    v42 = *(float_u *)&local_1a8[12];
    v43 = as_f32(local_120);
    v44 = as_f32(local_12c ^ 0x80000000);
    v45 = as_f32(local_124 ^ 0x80000000);
    v46 = as_f32(local_128 ^ 0x80000000);
    v47 = as_f32(*(uint32_u *)&local_1a8[8] ^ 0x80000000);
    *(float_u *)&local_1a8[8] = v47;
    *(float_u *)&local_178[12] = v42 * v44 + v40 * v43 + v46 * v47 - v45 * v41;
    v48 = local_c8;
    *(float_u *)local_168 = v42 * v46 + v41 * v43 + v45 * v40 - v44 * v47;
    v49 = as_f32(local_c0);
    v50 = local_cc;
    *(float_u *)&local_168[4] = v42 * v45 + v47 * v43 + v44 * v41 - v46 * v40;
    v51 = as_f32(v50 ^ 0x80000000);
    v52 = as_f32(local_c4 ^ 0x80000000);
    local_160 = as_u32(v42 * v43 - v44 * v40 - v46 * v41 - v45 * v47);
    v53 = as_f32(v48 ^ 0x80000000);
    *(float_u *)local_1d8 = v51 * v42 + v49 * v40 + v53 * v47 - v52 * v41;
    *(float_u *)&local_1d8[4] = v53 * v42 + v49 * v41 + v52 * v40 - v51 * v47;
    *(float_u *)&local_1d8[8] = v52 * v42 + v49 * v47 + v51 * v41 - v53 * v40;
    *(float_u *)&local_1d8[12] = v49 * v42 - v51 * v40 - v53 * v41 - v52 * v47;
    *(uint128_u *)&local_f8[12] = *(uint128_u *)local_1d8;
    sub_1417ead80(local_1a8, local_1d8, local_1e8);
    v54 = *(uint32_u *)&local_1d8[4];
    v55 = local_fc;
    *(uint32_u *)local_1e8 = *(uint32_u *)local_1d8;
    *(uint32_u *)&local_1e8[8] = *(uint32_u *)&local_1d8[8];
    *(uint32_u *)&local_1e8[4] = v54;
    if ((v55 & 0x20) != 0) {
        *(uint64_u *)&local_1e8[4] = 0;
    }
    if ((v55 & 0x10) != 0) {
        local_110 = 0;
        local_118 = 0;
    }
    v56 = local_160;
    v57 = *(uint64_u *)local_168;
    *(uint128_u *)local_1a8 = *(uint128_u *)local_178;
    *(uint64_u *)local_198 = v57;
    local_190 = v56;
    sub_141861300(a3, 0, local_1a8);
    v58 = *(uint32_u *)&local_f8[24];
    v59 = *(uint64_u *)&local_f8[16];
    *(uint128_u *)local_178 = *(uint128_u *)local_f8;
    *(uint64_u *)local_168 = v59;
    local_160 = v58;
    sub_141861300(a3, 1, local_178);
    sub_141860d10(a3, 7);
    sub_141860d10(a3, 8);
    sub_141860d10(a3, 9);
    sub_141860d10(a3, 10);
    v60 = *(uint32_u *)&local_1e8[8];
    *(uint64_u *)local_1d8 = *(uint64_u *)local_1e8;
    *(uint32_u *)&local_1d8[8] = v60;
    sub_141861140(a3, 2, local_1d8);
    sub_141861010(a3, 12, 1) /* likely */;
    sub_141860d10(a3, 11);
    return;
}
