/* sub_140630d50 @ 0x140630d50
 * 2371 bytes, 10 blocks, 547 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140630dac sub_14036c520
 *   0x140630ef2 sub_14036c520
 *   0x140630ff7 sub_1403886e0
 *   0x14063115d sub_140385720
 *   0x1406312c3 sub_14036c520
 *   0x1406312d1 sub_140385720
 *   0x1406314c3 sub_14036c520
 *   0x1406315d0 sub_1403886e0
 *   0x140631623 sub_1406447b0
 *   0x14063162d sub_1403378d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 addr
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140630d50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140630d50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[32];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630d50_2) == 185, "");

struct s_140630d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[456];
    union { uint32_t f0x270_32; float f0x270_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630d50_1) == 628, "");

struct s_140630d50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630d50_3) == 28, "");

struct s_140630d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630d50_32) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140630d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630d50_33) == 628, "");

// 0x140630d50 sub_140630d50 (2371 bytes)
// likely: that there is no result (heuristic)
void sub_140630d50(uint64_t a1, struct s_140630d50_1 *a2, struct s_140630d50_2 *a3, struct s_140630d50_3 *a4)
{
    float v1, v8, v9, v10, v11, v24, v26, v27, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v61, v62,
        v63, v64, v65, v66, v67, v68;
    uint64_t v12, v28;
    struct s_140630d50_32 *v49;
    struct s_140630d50_33 *v69;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x94_f32;
    shadow_2 = as_u32(v1);
    sub_14036c520(local_178, (void *)a4 + 12, &g_1423e7980);
    v2 = a3->f0xb8_8;
    if (v2 != 0) {
        if (v2 != 2) {
            v3 = (void *)&g_1422b4bf0;
        } else {
            v3 = (void *)a3 + 192;
        }
        v4 = *(uint128_u *)v3;
        v5 = *(uint128_u *)(v3 + 16);
        v6 = *(uint128_u *)(v3 + 32);
        v7 = *(uint128_u *)(v3 + 48);
        local_128 = v5;
        v8 = v1 * a2->f0x90_f32;
        v9 = v1 * a2->f0x94_f32;
        v10 = v1 * a2->f0x98_f32;
        local_138 = v4;
        local_118 = v6;
        local_108 = v7;
        a4->f0x0_f32 = as_f32((uint32_t)v5) * v9 + as_f32((uint32_t)v4) * v8 + as_f32((uint32_t)v6) * v10 + as_f32((uint32_t)v7) * 0.0f + a4->f0x0_f32;
        v11 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5)) * v9 + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5)) * v8 + as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5)) * v10 + as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5)) * 0.0f + a4->f0x4_f32;
        a4->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6)) * v9 + as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6)) * v8 + as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6)) * v10 + as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) * 0.0f + a4->f0x8_f32;
        a4->f0x4_f32 = v11;
        v12 = sub_140385720(&local_138, local_f8);
        v13 = *(uint128_u *)local_178;
        v14 = *(uint128_u *)(v12 + 16);
        v15 = *(uint128_u *)v12;
        v16 = *(uint128_u *)(v12 + 32);
        v17 = *(uint128_u *)(v12 + 48);
        v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v14)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v17));
        local_138 = v18;
        v19 = *(uint128_u *)local_168;
        v20 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v14)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v17));
        v21 = *(uint128_u *)local_158;
        local_128 = v20;
        v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v14)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v17));
        v23 = *(uint128_u *)local_148;
        v24 = (float)(int32_t)a2->f0x9c_32;
        local_118 = v22;
        v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v14)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v17));
        v26 = (float)(int32_t)a2->f0xa0_32;
        local_188 = f32_to_i32_trunc(v24 * v1);
        local_108 = v25;
        v27 = (float)(int32_t)a2->f0xa4_32;
        local_184 = f32_to_i32_trunc(v26 * v1);
        local_180 = f32_to_i32_trunc(v27 * v1);
        sub_14036c520(local_178, &local_188, &g_1423e7980);
        v28 = sub_140385720(&local_138, local_f8);
        v29 = *(uint128_u *)local_178;
        v30 = *(uint128_u *)(v28 + 16);
        v31 = *(uint128_u *)v28;
        v32 = *(uint128_u *)(v28 + 32);
        v33 = *(uint128_u *)(v28 + 48);
        v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v33));
        v35 = *(uint128_u *)local_168;
        v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v33));
        v37 = *(uint128_u *)local_158;
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v33));
        v39 = *(uint128_u *)local_148;
        v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v33));
        v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v36), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v40));
        v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v36), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v40));
        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v36), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v40));
        v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v36), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v40));
        sub_14036c520(&local_138, (void *)a4 + 12, &g_1423e7980);
        v45 = local_128;
        v46 = local_138;
        v47 = local_118;
        v48 = local_108;
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v45), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v48));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v45), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v48));
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v45), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v48));
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v45), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v48));
        v49 = (struct s_140630d50_32 *)sub_1403886e0(&local_138, &local_188);
        v1 = as_f32(shadow_2);
    } else {
        v50 = v1 * a2->f0x90_f32;
        v51 = v1 * a2->f0x94_f32;
        v52 = v1 * a2->f0x98_f32;
        v53 = *(float_u *)&local_168[8] * v51;
        v54 = v52 * *(float_u *)&local_158[4];
        v55 = v50 * *(float_u *)&local_178[4];
        a4->f0x0_f32 = v51 * *(float_u *)local_168 + v50 * *(float_u *)local_178 + v52 * *(float_u *)local_158 + *(float_u *)local_148 * 0.0f + a4->f0x0_f32;
        v56 = *(float_u *)&local_158[8] * v52;
        v57 = v53 + *(float_u *)&local_178[8] * v50;
        v58 = *(float_u *)&local_148[8] * 0.0f;
        a4->f0x4_f32 = v51 * *(float_u *)&local_168[4] + v55 + v54 + *(float_u *)&local_148[4] * 0.0f + a4->f0x4_f32;
        a4->f0x8_f32 = v57 + v56 + v58 + a4->f0x8_f32;
        v59 = (float)(int32_t)a2->f0xa0_32;
        local_188 = f32_to_i32_trunc((float)(int32_t)a2->f0x9c_32 * v1);
        v60 = (float)(int32_t)a2->f0xa4_32;
        local_184 = f32_to_i32_trunc(v59 * v1);
        local_180 = f32_to_i32_trunc(v60 * v1);
        sub_14036c520(&local_138, &local_188, &g_1423e7980);
        v61 = local_138;
        v62 = *(uint128_u *)local_168;
        v63 = *(uint128_u *)local_178;
        v64 = *(uint128_u *)local_158;
        v65 = *(uint128_u *)local_148;
        v66 = local_128;
        *(uint128_u *)local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v63)), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v64)), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v65));
        v67 = local_118;
        *(uint128_u *)local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 4, 4), v63)), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v64)), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v65));
        v68 = local_108;
        *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 4, 4), v63)), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v64)), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v65));
        *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 4, 4), v63)), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v64)), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v65));
        v49 = (struct s_140630d50_32 *)sub_1403886e0(local_178, &local_188);
    }
    a4->f0xc_64 = v49->f0x0_64;
    a4->f0x14_32 = v49->f0x8_32;
    v69 = (struct s_140630d50_33 *)sub_1403378d0(sub_1406447b0(), 0);
    if (v69 != NULL) {
        a4->f0x18_f32 = (a2->f0x270_f32 - v69->f0x270_f32) * v1 + a4->f0x18_f32;
    }
    return;
}
