/* sub_1409a3cc0 @ 0x1409a3cc0
 * 1770 bytes, 10 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a3d28 sub_140992880
 *   0x1409a3d75 sub_140992880
 *   0x1409a3db0 sub_14036c500
 *   0x1409a3e10 sub_140375a70
 *   0x1409a407f sub_140375a70
 * tail calls:
 *   sub_1405e1590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a3cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140999a90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409a3cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* struct s_140992880_1 * */
    uint64_t f0x270_64; /* struct s_140992880_1 * */
    uint64_t f0x278_64; /* struct s_1409a3cc0_32 * */
    uint8_t _pad_0x280[8];
    uint8_t f0x288_8;
    uint8_t _pad_0x289[7];
    uint64_t f0x290_64; /* struct s_1409a3cc0_33 * */
    uint64_t f0x298_64; /* struct s_1409a3cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3cc0_0) == 672, "");

struct s_1409a3cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint64_t f0x84_64;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3cc0_32) == 216, "");

struct s_140992880_1; /* likely: accessed elsewhere (types.h) */

struct s_1409a3cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3cc0_33) == 156, "");

struct s_1409a3cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3cc0_34) == 156, "");

// 0x1409a3cc0 sub_1409a3cc0 (1770 bytes)
// likely: that there is no result (heuristic)
void sub_1409a3cc0(struct s_1409a3cc0_0 *a1)
{
    struct s_140992880_1 *v1;
    uint64_t v2;
    float v3, v4, v5, v6, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v66, v67;
    uint8_t v7;
    uint128_t v11, v12, v38;
    struct s_1409a3cc0_32 *v13, *v31, *v35, *v39, *v59, *v65, *v69, *v71;
    uint32_t v53;
    struct s_1409a3cc0_33 *v68;
    struct s_1409a3cc0_34 *v70;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    sub_140992880(local_128, a1->f0x268_64, *(uint64_u *)(a1->f0x278_64 + 104));
    v1 = (struct s_140992880_1 *)a1->f0x270_64;
    v2 = *(uint64_u *)(a1->f0x278_64 + 112);
    v3 = *(float_u *)&local_f8[4] * 0.02f;
    *(float_u *)local_f8 = *(float_u *)local_f8 * 0.02f;
    v4 = *(float_u *)&local_f8[8] * 0.02f;
    *(float_u *)&local_f8[4] = v3;
    *(float_u *)&local_f8[8] = v4;
    sub_140992880(local_e8, v1, v2);
    v5 = *(float_u *)&local_b8[4] * 0.02f;
    *(float_u *)local_b8 = *(float_u *)local_b8 * 0.02f;
    v6 = *(float_u *)&local_b8[8] * 0.02f;
    *(float_u *)&local_b8[4] = v5;
    *(float_u *)&local_b8[8] = v6;
    sub_14036c500(&local_188, (void *)a1 + 156);
    v7 = a1->f0x288_8 & 2;
    v8 = a1->f0x90_f32 * 0.02f;
    v9 = a1->f0x94_f32 * 0.02f;
    v10 = a1->f0x98_f32 * 0.02f;
    local_198 = as_u32(v8);
    local_194 = as_u32(v9);
    local_190 = as_u32(v10);
    if (v7 == 0) {
        v11 = (uint128_t)as_u32(v8);
    } else {
        v12 = sub_140375a70(0, local_118, local_108, *(uint128_u *)local_f8);
        v13 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        *(uint128_u *)local_148 = __clobbered_xmm3;
        local_138 = __clobbered_xmm2;
        v14 = as_f32((uint32_t)__clobbered_xmm1);
        v15 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
        v16 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6));
        v17 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5));
        v18 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
        v19 = as_f32((uint32_t)__clobbered_xmm3);
        v20 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
        v21 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
        v22 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
        v23 = v22 * 0.0f;
        v24 = v8 * v16 + v9 * v20 + as_f32(local_190) * v21;
        *(uint128_u *)local_148 = insert128(__clobbered_xmm3, as_u32(v19 * 0.0f), 0, 32);
        v25 = as_f32(local_180);
        v13->f0x78_64 = ((uint64_t)as_u32(v8 * v17 + v9 * v18 + v10 * v15 + v22) << 32) | as_u32(v8 * as_f32((uint32_t)v12) + v9 * v14 + v10 * as_f32((uint32_t)__clobbered_xmm2) + v19);
        v26 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        v27 = v26 * 0.0f;
        v28 = as_f32(local_188) * as_f32((uint32_t)v12);
        v29 = as_f32((uint32_t)local_138);
        v13->f0x80_f32 = v24 + v26;
        v30 = as_f32(local_184);
        v31 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v32 = as_f32(local_178) * as_f32((uint32_t)v12);
        v33 = v30 * v20 + as_f32(local_188) * v16 + as_f32(local_180) * v21;
        v31->f0x84_64 = ((uint64_t)as_u32(v30 * v18 + as_f32(local_188) * v17 + as_f32(local_180) * v15 + v23) << 32) | as_u32(v30 * v14 + v28 + v25 * v29 + *(float_u *)local_148);
        v31->f0x8c_f32 = v33 + v27;
        v34 = as_f32(local_174);
        v35 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v36 = as_f32(local_170);
        v9 = as_f32(local_194);
        v37 = as_f32(local_178);
        v10 = as_f32(local_190);
        v11 = local_198;
        v35->f0x90_64 = ((uint64_t)as_u32(v34 * v18 + v37 * v17 + v36 * v15 + v23) << 32) | as_u32(v34 * v14 + v32 + v36 * v29 + *(float_u *)local_148);
        v35->f0x98_f32 = v34 * v20 + v37 * v16 + v36 * v21 + v27;
    }
    if ((a1->f0x288_8 & 4) != 0) {
        v38 = sub_140375a70(0, local_d8, local_c8, *(uint128_u *)local_b8);
        v39 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v40 = as_f32((uint32_t)__clobbered_xmm2);
        v41 = as_f32((uint32_t)__clobbered_xmm1);
        v42 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 5, 5));
        v43 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
        v44 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
        v45 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 2, 6, 6));
        v46 = as_f32((uint32_t)__clobbered_xmm3);
        local_198 = as_u32(as_f32((uint32_t)v11) * v45);
        v47 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
        v48 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
        v49 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
        v50 = as_f32(local_198) + as_f32(local_194) * v47 + as_f32(local_190) * v49;
        v51 = as_f32(local_180) * v40;
        v39->f0x9c_64 = v_shuffle32x4(insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v38) + v9 * v41 + v10 * v40 + v46), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) * v42 + v9 * v44 + v10 * v43 + v48), 0, 32), 0, 4, 1, 5);
        v52 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        local_198 = as_u32(v50 + v52);
        v53 = local_198;
        v54 = v48 * 0.0f;
        local_138 = insert128(__clobbered_xmm3, as_u32(v46 * 0.0f), 0, 32);
        v55 = as_f32((uint32_t)local_138);
        v56 = v52 * 0.0f;
        v57 = as_f32(local_188);
        v39->f0xa4_32 = v53;
        v58 = as_f32(local_184);
        v59 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v60 = as_f32(local_184) * v47 + as_f32(local_188) * v45;
        v61 = as_f32(local_180);
        v59->f0xa8_64 = ((uint64_t)as_u32(v58 * v44 + as_f32(local_188) * v42 + as_f32(local_180) * v43 + v54) << 32) | as_u32(v58 * v41 + v57 * as_f32((uint32_t)v38) + v51 + v55);
        v62 = as_f32(local_174) * v41;
        v63 = as_f32(local_170);
        local_194 = as_u32(v60 + v61 * v49 + v56);
        v64 = as_f32(local_178);
        v59->f0xb0_32 = local_194;
        v65 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v66 = as_f32(local_174);
        v67 = as_f32(local_178);
        v65->f0xb4_64 = ((uint64_t)as_u32(v66 * v44 + v67 * v42 + v63 * v43 + v54) << 32) | as_u32(v62 + v64 * as_f32((uint32_t)v38) + v63 * v40 + v55);
        v65->f0xbc_f32 = v66 * v47 + v67 * v45 + v63 * v49 + v56;
    }
    v68 = (struct s_1409a3cc0_33 *)a1->f0x290_64;
    if (v68 != NULL) {
        v69 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v69->f0xc0_64 = v68->f0x90_64;
        v69->f0xc8_32 = v68->f0x98_32;
    }
    v70 = (struct s_1409a3cc0_34 *)a1->f0x298_64;
    if (v70 != NULL) {
        v71 = (struct s_1409a3cc0_32 *)a1->f0x278_64;
        v71->f0xcc_64 = v70->f0x90_64;
        v71->f0xd4_32 = v70->f0x98_32;
    }
    sub_1405e1590(a1, 0, 0); return;
}
