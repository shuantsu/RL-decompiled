/* sub_140f683e0 @ 0x140f683e0
 * 858 bytes, 28 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f68454 sub_1403a9c70
 *   0x140f68467 (indirect)
 *   0x140f68531 sqrt (import)
 *   0x140f685bb sub_140da4fe0
 *   0x140f685d9 sub_140da5180
 *   0x140f68659 sqrt (import)
 *   0x140f68692 sqrt (import)
 *   0x140f686bc sub_140da5180
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142516460 g_142516460 read 8
 * interface:
 *   signature: void sub_140f683e0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f683e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f683e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140f683e0_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f683e0_0) == 196, "");

struct s_140f683e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f683e0_2) == 12, "");

struct s_140f683e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f683e0_32) == 876, "");

struct s_140f683e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* struct s_140f683e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f683e0_33) == 624, "");

struct s_140f683e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da5180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f683e0_34) == 288, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140f683e0 sub_140f683e0 (858 bytes)
// likely: that there is no result (heuristic)
void sub_140f683e0(struct s_140f683e0_0 *a1, uint128_t a2, struct s_140f683e0_2 *a3)
{
    struct s_140f683e0_32 *v1;
    float v2, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32;
    uint128_t v3, v18, v35, v36, v37;
    uint64_t v5, v6;
    double v19, v33, v34;
    void *v20, *v21;
    struct s_140f683e0_33 *v22;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    v1 = (struct s_140f683e0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x90_32 == 0) {
        return;
    }
    if (v1->f0x368_32 != 1) {
        v2 = a3->f0x0_f32;
        v3 = a3->f0x4_32;
        v4 = a1->f0xc0_f32 + a3->f0x8_f32;
    } else {
        v5 = *(uint64_u *)&g_142516460;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0;
        v6 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v6)(a1, sub_1403a9c70(a1, v5, 0), local_b8, 0) /* likely */;
        v7 = *(float_u *)local_b8;
        v8 = *(float_u *)&local_b8[4];
        v9 = as_f32(local_b0);
        if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f) || f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
            v2 = v7;
            v3 = (uint128_t)as_u32(v8);
            v4 = v9;
        } else if (f32_unordered(v9, 0.0f)) {
            v2 = v7;
            v3 = (uint128_t)as_u32(v8);
            v4 = v9;
        } else {
            if (!f32_lessgreater(v9, 0.0f)) {
                return;
            }
            v2 = v7;
            v3 = (uint128_t)as_u32(v8);
            v4 = v9;
        }
    }
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = v10 - v2;
    v13 = a3->f0x8_f32;
    v14 = v11 - as_f32((uint32_t)v3);
    v15 = v13 - v4;
    v16 = v15 * v15;
    v17 = v12 * v12 + v14 * v14 + v16;
    v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
    if (0.0 > as_f64((uint64_t)v18)) {
        v19 = as_f64((uint64_t)sqrt(v18, v17, v16) /* likely */);
    } else {
        v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
    }
    v20 = (void *)a1->f0x88_64;
    v21 = v20 + ((int64_t)(int32_t)a1->f0x90_32 << 3);
    local_a8 = as_u32((v10 + v2) * 0.5f);
    local_a4 = as_u32((v11 + as_f32((uint32_t)v3)) * 0.5f);
    local_a0 = as_u32((v13 + v4) * 0.5f);
    if (v20 == v21) {
        return;
    }
    do {
        v22 = *(ptr_u *)v20;
        sub_140da4fe0(v22, &local_a8);
        sub_140da5180(*(uint64_u *)(v22->f0x268_64 + 280), a1->f0xa8_64, a2);
        v23 = v22->f0x90_f32;
        v24 = v22->f0x98_f32;
        v25 = v22->f0x94_f32;
        v26 = v2 - v23;
        v27 = as_f32((uint32_t)v3) - v25;
        v28 = a3->f0x8_f32 - v24;
        v29 = a3->f0x0_f32 - v23;
        v30 = a3->f0x4_f32 - v25;
        v31 = v4 - v24;
        v32 = v27 * v27;
        v33 = (double)(v26 * v26 + v32 + v31 * v31);
        if (0.0 > v33) {
            v34 = as_f64((uint64_t)sqrt(v33, v33, v25, insert128(v3, as_u32(v32), 0, 32)) /* likely */);
        } else {
            v34 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v33)));
        }
        v35 = v_fconvert32to64x2((uint64_t)as_u32(v30 * v30 + v29 * v29 + v28 * v28));
        if (0.0 > as_f64((uint64_t)v35)) {
            v36 = sqrt(v35) /* likely */;
        } else {
            v36 = v_fsqrt64x2(v35);
        }
        v37 = (uint128_t)as_u32((float)v34 + (float)as_f64((uint64_t)v36) - (float)v19);
        sub_140da5180(*(uint64_u *)(v22->f0x268_64 + 280), a1->f0xb0_64, v37);
        v20 = v20 + 8;
    } while (v20 != v21);
    return;
}
