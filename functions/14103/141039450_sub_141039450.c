/* sub_141039450 @ 0x141039450
 * 850 bytes, 3 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039702 memset (import)
 *   0x14103974c sub_1410403a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 22, class_141f1d380 slot 22
 * vtable slots:
 *   slot 22 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 22 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: void sub_141039450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141039450_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039450_2) == 48, "");

struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_141039450_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039450_1) == 48, "");

// 0x141039450 sub_141039450 (850 bytes)
// likely: that there is no result (heuristic)
void sub_141039450(struct class_141f1a150 *this, struct s_141039450_1 *a2, struct s_141039450_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v32, v33, v34, v35;
    double v4, v5;
    uint128_t v6, v17;
    uint32_t v28, v29, v31;
    uint64_t v30;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = v1 * a3->f0x4_f32;
    v4 = a2->f0x28_f64;
    v5 = a3->f0x28_f64;
    v6 = *(uint128_u *)((void *)a3 + 24);
    v7 = a2->f0x0_f32;
    v8 = a2->f0x4_f32;
    *(double_u *)local_c8 = v4;
    v9 = a3->f0xc_f32;
    v10 = a3->f0x0_f32;
    v11 = v9 * a3->f0x4_f32;
    v12 = v2 * a3->f0x8_f32 - v3;
    v13 = a2->f0x8_f32;
    v14 = v9 * a3->f0x8_f32;
    *(double_u *)local_c8 = v5;
    v15 = a3->f0x10_f32;
    v16 = v1 * v10 - v14;
    v17 = *(uint128_u *)((void *)a2 + 24);
    v18 = v11 - v2 * v10;
    v19 = (float)(as_f64((uint64_t)v17) - as_f64((uint64_t)v6));
    v20 = (float)(as_f64((uint64_t)v_shuffle64x2(v17, v17, 1, 3)) - as_f64((uint64_t)v_shuffle64x2(v6, v6, 1, 3)));
    v21 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v4 - v5)));
    v22 = a3->f0x14_f32 * v21;
    v23 = v21 * a3->f0x8_f32;
    v24 = v19 * v10 + v20 * a3->f0x4_f32;
    local_c0 = as_u32(v20 * v16 + v12 * v19 + v21 * v18);
    local_bc = as_u32(v9 * v19 + v15 * v20 + v22);
    local_b8 = as_u32(v24 + v23);
    v25 = a3->f0x14_f32;
    v26 = a3->f0x4_f32;
    v27 = a3->f0x8_f32;
    v28 = a9;
    v29 = a7;
    v30 = a10;
    v31 = (((uint32_t)(uint8_t)v28 + 7) & 0xfffffff8) * (uint8_t)v29;
    local_d8 = as_u32(v8 * v16 + v12 * v7 + v13 * v18);
    local_d4 = as_u32(v9 * v7 + v15 * v8 + v25 * v13);
    v32 = a2->f0x10_f32;
    v33 = a2->f0x14_f32;
    local_d0 = as_u32(v10 * v7 + v26 * v8 + v27 * v13);
    v34 = a2->f0xc_f32;
    v35 = v32 * v16 + v12 * v34 + v33 * v18;
    *(float_u *)local_c8 = v9 * v34 + v15 * v32 + v25 * v33;
    local_cc = as_u32(v35);
    *(float_u *)&local_c8[4] = v34 * v10 + v32 * v26 + v33 * v27;
    if (v31 != 0) {
        memset(v30, 0, (uint64_t)v31 << 2, v35) /* likely */;
    }
    sub_1410403a0((void *)this - 160, &local_d8, shadow_3, a5, a6, v30, v29, a8, v28);
    return;
}
