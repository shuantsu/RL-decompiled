/* sub_1409cf680 @ 0x1409cf680
 * 810 bytes, 18 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cf869 sub_140388610
 *   0x1409cf887 sqrt (import)
 *   0x1409cf960 sub_1409ccf90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409cf680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409cf680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[52];
    uint64_t f0xc0_64; /* struct s_1409cfa50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf680_0) == 200, "");

struct s_1409cf680_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf680_2) == 12, "");

struct s_1409cf680_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf680_1) == 12, "");

struct s_1409cfa50_1; /* likely: accessed elsewhere (types.h) */

struct s_1409cf680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf680_32) == 8, "");

// 0x1409cf680 sub_1409cf680 (810 bytes)
// likely: that there is no result (heuristic)
void sub_1409cf680(struct s_1409cf680_0 *a1, struct s_1409cf680_1 *a2, struct s_1409cf680_2 *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    struct s_1409cfa50_1 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v26, v28;
    uint32_t v12, v13, v24, v31;
    struct s_1409cf680_32 *v22;
    uint128_t v23, v27, v30;
    double v25;
    uint64_t v29;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = (struct s_1409cfa50_1 *)a7;
    if (v1 == NULL) {
        v1 = (struct s_1409cfa50_1 *)a1->f0xc0_64;
    }
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = v2 - v4;
    v7 = a2->f0x8_f32;
    v8 = v3 - v5;
    v9 = a3->f0x8_f32 - v7;
    v10 = v8 * v8 + v6 * v6 + v9 * v9;
    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
        if (!(1e-8f > v10)) {
            v11 = 1.0f / f32_sqrt(v10);
            v8 = v11 * v8;
            v6 = v11 * v6;
            v12 = as_u32(v8);
            v13 = as_u32(v6);
            v14 = v8;
            v15 = v6;
        } else {
            v6 = 0.0f;
            v12 = 0;
            v13 = 0;
            v8 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
        }
    } else {
        v12 = as_u32(v8);
        v13 = as_u32(v6);
        v14 = v8;
        v15 = v6;
    }
    v16 = v7 - a3->f0x8_f32;
    v17 = v4 - v2;
    a1->f0x88_32 = a6;
    v18 = v5 - v3;
    v19 = v18 * v18 + v17 * v17;
    v20 = v16 * v16 + v19;
    if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
        if (!(1e-8f > v20)) {
            v21 = 1.0f / f32_sqrt(v20);
            *(float_u *)local_b8 = v21 * v17;
            *(float_u *)&local_b8[4] = v21 * v18;
            local_b0 = as_u32(v21 * v16);
            v14 = v8;
            v15 = as_f32(v13);
        } else {
            *(uint64_u *)local_b8 = 0;
            local_b0 = 0;
            v14 = as_f32(v12);
            v15 = v6;
        }
    } else {
        local_b0 = as_u32(v16);
        *(float_u *)local_b8 = v17;
        *(float_u *)&local_b8[4] = v18;
    }
    v22 = (struct s_1409cf680_32 *)sub_140388610(local_b8, local_a8);
    v23 = v_fconvert32to64x2((uint64_t)as_u32(v19));
    v24 = v22->f0x4_32;
    if (0.0 > as_f64((uint64_t)v23)) {
        v25 = as_f64((uint64_t)sqrt(v23) /* likely */);
    } else {
        v25 = as_f64((uint64_t)v_fsqrt64x2(v23));
    }
    *(uint32_u *)&local_b8[4] = v24;
    v26 = (float)v25;
    *(uint32_u *)local_b8 = 0;
    local_b0 = 0;
    v27 = v_fconvert32to64x2((uint64_t)as_u32(v26));
    v28 = v26 - as_f32(shadow_3);
    v29 = v_fconvert64to32x2(insert128(v27, as_u64(as_f64((uint64_t)v27) * 0.5), 0, 64));
    v30 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v29, as_u32(as_f32((uint32_t)v29) * v15 + v4), 0, 32));
    a1->f0x7c_f32 = as_f32((uint32_t)v29) * v14 + v5 - 1.0f;
    v31 = a10;
    a1->f0x78_32 = v_fconvert64to32x2(insert128(v30, as_u64(as_f64((uint64_t)v30) - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28))) * 0.5), 0, 64));
    sub_1409ccf90(a1, v1, local_b8, v28, a5, a8, a9, v31, a11, 0x3f000000, 0x3f000000);
    return;
}
