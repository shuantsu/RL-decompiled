/* sub_14106ddf0 @ 0x14106ddf0
 * 800 bytes, 4 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106ddf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106ddf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ddf0_32) == 20, "");

struct s_14106ddf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106ddf0_33) == 16, "");

// 0x14106ddf0 sub_14106ddf0 (800 bytes)
// likely: that there is no result (heuristic)
void sub_14106ddf0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v31, v32, v33, v34, v41;
    void *v2, *v3;
    struct s_14106ddf0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v12, v14, v16, v25, v26, v27, v29, v30, v37, v38, v39, v40;
    float v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v28;
    uint64_t v35, v36;
    struct s_14106ddf0_33 *v42;

    v1 = a5;
    v2 = *(ptr_u *)a1;
    v3 = *(ptr_u *)a2;
    v4 = *(ptr_u *)a3;
    v5 = *(uint128_u *)v4;
    v6 = (uint128_t)v4->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v5, v5, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v9 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v10 = as_f32((uint32_t)v6) * as_f32((uint32_t)v8);
    v11 = as_f32((uint32_t)v7) * as_f32((uint32_t)v5) + as_f32((uint32_t)v8);
    v12 = insert128(v7, as_u32(v11), 0, 32);
    v13 = as_f32((uint32_t)v6) * as_f32((uint32_t)v7);
    v14 = v_shuffle32x4(0, v12, 0, 4, 1, 5);
    v15 = v11 * as_f32((uint32_t)v7) + as_f32((uint32_t)v9) + as_f32((uint32_t)v6) * as_f32((uint32_t)v5);
    v16 = insert128(v7, as_u32(v15), 0, 32);
    v17 = as_f32((uint32_t)v6) * as_f32((uint32_t)v9);
    v18 = as_f32((uint32_t)v7) * as_f32((uint32_t)v8) + as_f32((uint32_t)v9);
    v19 = as_f32((uint32_t)v7) * as_f32((uint32_t)v9);
    v20 = v18 * as_f32((uint32_t)v7) + v10;
    v21 = v19 * as_f32((uint32_t)v7);
    v22 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
    v23 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
    v24 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
    v25 = *(uint128_u *)*(uint64_u *)a4;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 4, 4);
    v27 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v28 = v13 * as_f32((uint32_t)v7);
    v29 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    if (v1 == 0) {
        v31 = v26;
        v32 = v27;
        v33 = v29;
        v34 = v30;
    } else {
        v35 = 0;
        do {
            v36 = v35 << 2;
            v37 = *(uint128_u *)(v2 + v36);
            v38 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
            v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(insert128(v_shuffle32x4(v9, insert128(v7, as_u32(v19), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v7, as_u32(v21 + v17), 0, 32), insert128(v9, as_u32(((as_f32((uint32_t)v9) + as_f32((uint32_t)v9)) * as_f32((uint32_t)v6) + v21) * as_f32((uint32_t)v7)), 0, 32), 0, 4, 1, 5), 64, 64), v29), v_fmul32x4(insert128(v_shuffle32x4(v8, insert128(v7, as_u32(v18), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v7, as_u32(v20), 0, 32), insert128(v7, as_u32((v20 + v10) * as_f32((uint32_t)v7) + v17), 0, 32), 0, 4, 1, 5), 64, 64), v30)), v_fmul32x4(v37, ((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)))), v_fmul32x4(v_shuffle32x4(0, v14, 0, 4, 1, 5), v38)), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), insert128(0, (uint64_t)v_shuffle32x4(v12, v16, 0, 4, 1, 5), 64, 64)));
            v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v39, v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), insert128(v14, (uint64_t)v_shuffle32x4(v16, insert128(v7, as_u32(v15 * as_f32((uint32_t)v7) + v13 * as_f32((uint32_t)v5) + v10), 0, 32), 0, 4, 1, 5), 64, 64))), v_fmul32x4(insert128(v_shuffle32x4(v7, insert128(v7, as_u32(v23 + as_f32((uint32_t)v6)), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v6, as_u32((v22 + v23) * as_f32((uint32_t)v7)), 0, 32), insert128(v6, as_u32((as_f32((uint32_t)v6) * 3.0f + v23) * as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + v24), 0, 32), 0, 4, 1, 5), 64, 64), v27)), v_fmul32x4(insert128(v_shuffle32x4(v6, insert128(v6, as_u32(v13), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v6, as_u32(v28 + v24), 0, 32), insert128(v6, as_u32((v22 * as_f32((uint32_t)v6) + v28) * as_f32((uint32_t)v7)), 0, 32), 0, 4, 1, 5), 64, 64), v26));
            v30 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
            *(uint128_u *)(v3 + v36) = v40;
            v41 = (uint32_t)v35 + 4;
            v27 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
            v26 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
            v35 = v41;
            v29 = v38;
        } while (v41 < v1);
        v31 = v26;
        v32 = v27;
        v33 = v38;
        v34 = v30;
    }
    v42 = *(ptr_u *)a4;
    v42->f0x0_32 = v31;
    v42->f0x4_32 = v32;
    v42->f0x8_32 = v33;
    v42->f0xc_32 = v34;
    return;
}
