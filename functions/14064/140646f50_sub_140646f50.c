/* sub_140646f50 @ 0x140646f50
 * 2678 bytes, 41 blocks, 645 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140646f92 (indirect)
 *   0x1406470ee (indirect)
 *   0x14064712d sub_140647c00
 *   0x140647147 sub_140647c00
 *   0x14064716b sub_140647c00
 *   0x140647187 sub_140647c00
 *   0x1406471a6 sub_140647c00
 *   0x1406471c8 sub_140647c00
 *   0x1406471f5 sub_14036c520
 *   0x1406472cf sub_14036c520
 *   0x1406472e4 sub_14036c520
 *   0x1406473e9 sub_1403886e0
 *   0x14064750a sub_14036c520
 *   0x140647518 sub_140385720
 *   0x140647648 sub_14036c520
 *   0x140647656 sub_140385720
 *   0x14064791a sub_1403886e0
 *   0x140647968 sub_140647c00
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 addr
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140646f50(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140646f50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140646f50_33 * */
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[36];
            uint64_t f0x48_64; /* struct s_140646f50_32 * */
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f50_2) == 81, "");

struct s_140646f50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f50_3) == 28, "");

struct s_140646f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f50_32) == 148, "");

struct s_140646f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f50_33) == 112, "");

struct s_140646f50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646f50_34) == 12, "");

// 0x140646f50 sub_140646f50 (2678 bytes)
// likely: that there is no result (heuristic)
void sub_140646f50(void *a1, uint128_t a2, struct s_140646f50_2 *a3, struct s_140646f50_3 *a4)
{
    float v1, v3, v4, v5, v16, v17, v18, v19, v22, v23, v24, v35, v70, v71, v72, v73, v74, v75;
    struct s_140646f50_32 *v2;
    uint32_t v6, v8, v10, v11, v12, v14;
    bool v7, v15;
    uint64_t v9, v13, v36, v49;
    uint128_t v20, v21, v25, v27, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    void *v26, *v28, *v30;
    uint8_t v29;
    struct s_140646f50_34 *v69;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    if (a3->f0x0_64 == 0) {
        return;
    }
    v1 = as_f32((uint32_t)VCALL(a1, 81)(a1, a3) /* likely */);
    if (0.0f >= v1) {
        return;
    }
    v2 = (struct s_140646f50_32 *)a3->f0x48_64;
    if (v2 != NULL) {
        v2->f0x90_f32 = v1 * v2->f0x90_f32;
    }
    v3 = a3->f0x10_f32;
    if (!(v3 > 0.0f)) {
        v4 = v3;
    } else {
        v5 = f32_max_x86(0.0f, v3 - as_f32((uint32_t)a2));
        a3->f0x10_f32 = v5;
        v4 = v5;
    }
    v6 = a3->f0x14_32;
    v7 = (v6 & 1) == 0;
    if (!v7) {
        a3->f0x18_f32 = as_f32((uint32_t)a2) + a3->f0x18_f32;
    }
    v8 = a3->f0x1c_32;
    if (((uint8_t)v8 & 1) != 0) {
        a3->f0x20_f32 = as_f32((uint32_t)a2) + a3->f0x20_f32;
    }
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v9 = a3->f0x0_64 + 108;
        if (!(*(float_u *)v9 > v4)) {
            v10 = v8;
            v11 = 0;
        } else {
            v12 = v8 | 1;
            a3->f0x1c_32 = v12;
            a3->f0x20_f32 = *(float_u *)v9 - v4;
            v10 = v12;
            v11 = 0;
        }
    } else {
        v10 = v8;
        v11 = 1;
    }
    if (v7) {
        v13 = v6;
    } else if (!(a3->f0x18_f32 > *(float_u *)(a3->f0x0_64 + 104))) {
        v13 = v6;
    } else {
        v14 = v6 & 0xfffffffe;
        a3->f0x14_32 = v14;
        v13 = v14;
    }
    v15 = (v10 & 1) == 0;
    if (!v15) {
        v16 = *(float_u *)(a3->f0x0_64 + 108);
        if (a3->f0x20_f32 > v16) {
            a3->f0x20_f32 = v16;
            v11 = 1;
        }
    }
    if ((a3->f0x14_8 & 1) == 0) {
        v17 = 1.0f;
    } else {
        v17 = a3->f0x18_f32 / *(float_u *)(a3->f0x0_64 + 104);
    }
    if (v15) {
        v18 = 1.0f;
    } else {
        v18 = 1.0f - a3->f0x20_f32 / *(float_u *)(a3->f0x0_64 + 108);
    }
    if (v11 != 0) {
        return;
    }
    v19 = as_f32((uint32_t)VCALL(a1, 81)(a1, a3, v13, (void *)a3 + 32) /* likely */) * f32_min_x86(v17, v18);
    shadow_2 = as_u32(v19);
    if (!(v19 > 0.0f)) {
        return;
    }
    v20 = sub_140647c00(a3->f0x0_64 + 148, (void *)a3 + 36, a2);
    v21 = sub_140647c00(a3->f0x0_64 + 160, (void *)a3 + 40, a2);
    v22 = as_f32((uint32_t)v20) * v19;
    v23 = as_f32((uint32_t)v21) * v19;
    v24 = as_f32((uint32_t)sub_140647c00(a3->f0x0_64 + 172, (void *)a3 + 44, a2)) * v19;
    v25 = sub_140647c00(a3->f0x0_64 + 112, (void *)a3 + 48, a2);
    v26 = (void *)(a3->f0x0_64 + 124);
    local_1c8 = f32_to_i32_trunc(as_f32((uint32_t)v25) * v19);
    v27 = sub_140647c00(v26, (void *)a3 + 52, a2);
    v28 = (void *)(a3->f0x0_64 + 136);
    local_1c4 = f32_to_i32_trunc(as_f32((uint32_t)v27) * v19);
    local_1c0 = f32_to_i32_trunc(as_f32((uint32_t)sub_140647c00(v28, (void *)a3 + 56, a2)) * v19);
    v29 = a3->f0x50_8;
    if (v29 != 0) {
        if (v29 == 2) {
            v30 = (void *)a3 + 96;
        } else {
            v30 = (void *)&g_1422b4bf0;
        }
        v31 = *(uint128_u *)v30;
        v32 = *(uint128_u *)(v30 + 16);
        v33 = *(uint128_u *)(v30 + 32);
        v34 = *(uint128_u *)(v30 + 48);
        local_168 = v32;
        local_178 = v31;
        local_158 = v33;
        local_148 = v34;
        a4->f0x0_f32 = as_f32((uint32_t)v32) * v23 + as_f32((uint32_t)v31) * v22 + as_f32((uint32_t)v33) * v24 + as_f32((uint32_t)v34) * 0.0f + a4->f0x0_f32;
        v35 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 5, 5)) * v23 + as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5)) * v22 + as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5)) * v24 + as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 5, 5)) * 0.0f + a4->f0x4_f32;
        a4->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 2, 2, 6, 6)) * v23 + as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6)) * v22 + as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6)) * v24 + as_f32((uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6)) * 0.0f + a4->f0x8_f32;
        a4->f0x4_f32 = v35;
        sub_14036c520(local_1b8, (void *)a4 + 12, &g_1423e7980);
        v36 = sub_140385720(&local_178, &local_138);
        v37 = *(uint128_u *)local_1b8;
        v38 = *(uint128_u *)(v36 + 16);
        v39 = *(uint128_u *)v36;
        v40 = *(uint128_u *)(v36 + 32);
        v41 = *(uint128_u *)(v36 + 48);
        v42 = *(uint128_u *)local_1a8;
        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v41));
        local_178 = v43;
        v44 = *(uint128_u *)local_188;
        v45 = *(uint128_u *)local_198;
        v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v41));
        local_168 = v46;
        v47 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v41));
        local_158 = v47;
        v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v41));
        local_148 = v48;
        sub_14036c520(&local_138, &local_1c8, &g_1423e7980);
        v49 = sub_140385720(&local_178, local_f8);
        v50 = local_138;
        v51 = *(uint128_u *)v49;
        v52 = *(uint128_u *)(v49 + 16);
        v53 = *(uint128_u *)(v49 + 32);
        v54 = *(uint128_u *)(v49 + 48);
        v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v51), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v52)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v54));
        v56 = local_128;
        v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 4, 4), v51), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v52)), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v54));
        v58 = local_118;
        v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v51), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v52)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v54));
        v60 = local_108;
        v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v51), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v52)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v53)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v54));
        v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v57), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v55)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v59)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v61));
        v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v57), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v55)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v59)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v61));
        v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v57), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v55)), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v59)), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v61));
        v65 = *(uint128_u *)local_1b8;
        v66 = *(uint128_u *)local_1a8;
        v67 = *(uint128_u *)local_198;
        v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v55), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v57)), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v59)), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v61));
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v66), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v44));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v66), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v44));
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v66), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v44));
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v66), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v44));
        v69 = (struct s_140646f50_34 *)sub_1403886e0(&local_138, &local_1c8);
    } else {
        sub_14036c520(local_1b8, (void *)a4 + 12, &g_1423e7980);
        v70 = *(float_u *)&local_198[4] * v24;
        v71 = *(float_u *)&local_1a8[4] * v23 + *(float_u *)&local_1b8[4] * v22;
        v72 = *(float_u *)&local_188[4] * 0.0f;
        a4->f0x0_f32 = *(float_u *)local_1a8 * v23 + *(float_u *)local_1b8 * v22 + *(float_u *)local_198 * v24 + *(float_u *)local_188 * 0.0f + a4->f0x0_f32;
        v73 = *(float_u *)&local_198[8] * v24;
        v74 = *(float_u *)&local_1a8[8] * v23 + *(float_u *)&local_1b8[8] * v22;
        v75 = *(float_u *)&local_188[8] * 0.0f;
        a4->f0x4_f32 = v71 + v70 + v72 + a4->f0x4_f32;
        a4->f0x8_f32 = v74 + v73 + v75 + a4->f0x8_f32;
        sub_14036c520(&local_178, &local_1c8, &g_1423e7980);
        sub_14036c520(local_1b8, (void *)a4 + 12, &g_1423e7980);
        v76 = local_178;
        v77 = *(uint128_u *)local_1b8;
        v78 = *(uint128_u *)local_1a8;
        v79 = *(uint128_u *)local_198;
        v80 = *(uint128_u *)local_188;
        v81 = local_168;
        *(uint128_u *)local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v78), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 4, 4), v77)), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v80));
        v82 = local_158;
        *(uint128_u *)local_1a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v78), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 4, 4), v77)), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v80));
        v83 = local_148;
        *(uint128_u *)local_198 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v78), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v77)), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v80));
        *(uint128_u *)local_188 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v78), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 4, 4), v77)), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v80));
        v69 = (struct s_140646f50_34 *)sub_1403886e0(local_1b8, &local_1c8);
    }
    v84 = shadow_1;
    a4->f0xc_64 = v69->f0x0_64;
    a4->f0x14_32 = v69->f0x8_32;
    v85 = sub_140647c00(a3->f0x0_64 + 184, (void *)a3 + 60, v84);
    a4->f0x18_f32 = as_f32((uint32_t)v85) * as_f32(shadow_2) + a4->f0x18_f32;
    return;
}
