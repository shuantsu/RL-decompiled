/* sub_1404656f0 @ 0x1404656f0
 * 811 bytes, 12 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140465778 sub_140375a70
 *   0x1404658e7 sqrt (import)
 *   0x1404659c8 sqrt (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1404656f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14043a8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404656f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[180];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404656f0_0) == 240, "");

// 0x1404656f0 sub_1404656f0 (811 bytes)
// likely: the result (heuristic)
float sub_1404656f0(struct s_1404656f0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v9, v14, v15, v18, v20, v21, v24, v39;
    float v5, v6, v7, v8, v10, v11, v12, v13, v16, v17, v19, v22, v23, v25, v26, v27, v30, v31, v32, v33,
        v34, v35, v36, v37, v40;
    double v28, v29, v38;
    uint32_t local_108;
    uint32_t local_104;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint128_u *)((void *)a1 + 368) = *(uint128_u *)a2;
    v1 = (void *)a1 + 384;
    *(uint128_u *)v1 = *(uint128_u *)(a2 + 16);
    v2 = (void *)a1 + 400;
    *(uint128_u *)v2 = *(uint128_u *)(a2 + 32);
    v3 = (void *)a1 + 416;
    *(uint128_u *)v3 = *(uint128_u *)(a2 + 48);
    v4 = sub_140375a70(0, *(uint128_u *)v1, *(uint128_u *)v2, *(uint128_u *)v3);
    v5 = a1->f0xec_f32;
    v6 = a1->f0x28_f32;
    local_108 = as_u32(v6);
    v7 = v6 * v5;
    v8 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v9 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5);
    v10 = v5 * a1->f0x2c_f32;
    local_104 = as_u32(v8);
    v11 = v5 * a1->f0x30_f32;
    v12 = as_f32((uint32_t)__clobbered_xmm1);
    v13 = as_f32((uint32_t)v9) * 0.0f;
    v14 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v15 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6);
    v16 = as_f32((uint32_t)__clobbered_xmm2);
    local_d8 = insert128(v9, as_u32(v13), 0, 32);
    v17 = as_f32((uint32_t)v15) * 0.0f;
    v18 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    local_f8 = v18;
    v19 = v12 * v10 + as_f32((uint32_t)v4) * v7 + v16 * v11 + v8;
    local_a8 = insert128(v15, as_u32(v17), 0, 32);
    v20 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5);
    local_e8 = v20;
    v21 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    local_c8 = v21;
    v22 = as_f32((uint32_t)v14) * v10 + as_f32((uint32_t)v18) * v7 + as_f32((uint32_t)v20) * v11 + v13;
    v23 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v24 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6);
    local_b8 = v24;
    v25 = v23 * v10 + as_f32((uint32_t)v21) * v7 + as_f32((uint32_t)v24) * v11 + v17;
    if (!(v5 > 0.0f)) {
        v26 = -1.0f;
    } else {
        v26 = 1.0f;
    }
    v27 = v22 * v22 + v19 * v19 + v25 * v25;
    v28 = (double)v27;
    if (0.0 > v28) {
        v29 = as_f64((uint64_t)sqrt(0, v28, v11, insert128(v14, as_u32(v27), 0, 32)) /* likely */);
    } else {
        v29 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v28)));
    }
    v30 = a1->f0xe8_f32;
    v31 = v30 * v6;
    a1->f0xec_f32 = (float)v29 * v26;
    v32 = v30 * a1->f0x2c_f32;
    v33 = v30 * a1->f0x30_f32;
    v34 = v23 * v32 + as_f32((uint32_t)v21) * v31 + as_f32((uint32_t)v24) * v33 + v17;
    v35 = v12 * v32 + as_f32((uint32_t)v4) * v31 + v16 * v33 + v8;
    v36 = as_f32((uint32_t)v14) * v32 + as_f32((uint32_t)v18) * v31 + as_f32((uint32_t)v20) * v33 + v13;
    if (v30 > 0.0f) {
        v37 = 1.0f;
    } else {
        v37 = -1.0f;
    }
    v38 = (double)(v36 * v36 + v35 * v35 + v34 * v34);
    if (0.0 > v38) {
        v39 = sqrt(v38, v38, v31, v30) /* likely */;
    } else {
        v39 = v_fsqrt64x2((uint128_t)as_u64(v38));
    }
    v40 = (float)as_f64((uint64_t)v39) * v37;
    a1->f0xe8_f32 = v40;
    return v40;
}
