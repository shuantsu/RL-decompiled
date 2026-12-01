/* sub_14084ad40 @ 0x14084ad40
 * 971 bytes, 22 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14084ad40(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14084ad40_32 * */
    uint64_t f0x80_64; /* struct s_14084ad40_33 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ad40_0) == 156, "");

struct s_14084ad40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ad40_1) == 12, "");

struct s_14084ad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ad40_32) == 156, "");

struct s_14084ad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ad40_33) == 156, "");

// 0x14084ad40 sub_14084ad40 (971 bytes)
// likely: the result (heuristic)
__regs_t sub_14084ad40(struct s_14084ad40_0 *a1, struct s_14084ad40_1 *a2, float a3)
{
    struct s_14084ad40_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_14084ad40_33 *v3;
    uint128_t v14, v24;
    uint64_t v42;

    v1 = (struct s_14084ad40_32 *)a1->f0x78_64;
    v2 = v1->f0x90_f32;
    v3 = (struct s_14084ad40_33 *)a1->f0x80_64;
    v4 = v1->f0x94_f32;
    v5 = v1->f0x98_f32;
    v6 = v3->f0x90_f32;
    v7 = v3->f0x94_f32;
    v8 = v3->f0x98_f32;
    v9 = v6 - v2;
    v10 = v7 - v4;
    v11 = v8 - v5;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v9 = v13 * v9;
            v10 = v13 * v10;
            v11 = v13 * v11;
            v14 = insert128(0x3f800000, as_u32(v11), 0, 32);
            v15 = v10;
            v16 = v9;
        } else {
            v10 = 0.0f;
            v9 = 0.0f;
            v11 = 0.0f;
            v14 = 0;
            v15 = 0.0f;
            v16 = 0.0f;
        }
    } else {
        v14 = (uint128_t)as_u32(v11);
        v15 = v10;
        v16 = v9;
    }
    v17 = v2 - a2->f0x0_f32;
    v18 = v5 - a2->f0x8_f32;
    v19 = a2->f0x4_f32;
    v20 = v4 - v19;
    v21 = v17 * v17;
    v22 = v20 * v20 + v21 + v18 * v18;
    if (f32_unordered(v22, 1.0f) || f32_lessgreater(v22, 1.0f)) {
        if (!(1e-8f > v22)) {
            v23 = 1.0f / f32_sqrt(v22);
            v20 = v23 * v20;
            v17 = v23 * v17;
            v18 = v23 * v18;
            v24 = insert128(0x3f800000, as_u32(v20), 0, 32);
        } else {
            v20 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
            v24 = 0x322bcc77;
        }
    } else {
        v24 = (uint128_t)as_u32(v21);
    }
    if (!(0.0f > v10 * v20 + v9 * v17 + v11 * v18)) {
        return __regs(/*rax*/ 0, /*xmm0*/ v24);
    }
    v25 = a2->f0x0_f32;
    v26 = v7 - v19;
    v27 = a2->f0x8_f32;
    v28 = v6 - v25;
    v29 = v8 - v27;
    v30 = v26 * v26 + v28 * v28 + v29 * v29;
    if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
        if (!(1e-8f > v30)) {
            v31 = 1.0f / f32_sqrt(v30);
            v26 = v31 * v26;
            v28 = v31 * v28;
            v29 = v31 * v29;
        } else {
            v26 = 0.0f;
            v28 = 0.0f;
            v29 = 0.0f;
        }
    }
    v32 = as_f32((uint32_t)v14) * v29;
    if (v26 * v15 + v28 * v16 + v32 > 0.0f) {
        v33 = v1->f0x94_f32;
        v34 = v1->f0x90_f32;
        v35 = v1->f0x98_f32;
        v36 = (v19 - v33) * v15 + (v25 - v34) * v16 + (v27 - v35) * as_f32((uint32_t)v14);
        v37 = v25 - (v36 * v16 + v34);
        v38 = v19 - (v36 * v15 + v33);
        v39 = (float)(int32_t)a1->f0x98_32 + a3;
        v40 = v27 - (v36 * as_f32((uint32_t)v14) + v35);
        v41 = v39 * v39;
        v42 = v41 >= v38 * v38 + v37 * v37 + v40 * v40;
        return __regs(/*rax*/ v42, /*xmm0*/ (uint128_t)as_u32(v41));
    }
    v24 = insert128(v14, as_u32(v32), 0, 32);
    return __regs(/*rax*/ 0, /*xmm0*/ v24);
}
