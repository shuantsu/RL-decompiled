/* sub_141076840 @ 0x141076840
 * 720 bytes, 4 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141076840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r8, r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141076840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076840_32) == 20, "");

struct s_141076840_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076840_33) == 16, "");

// 0x141076840 sub_141076840 (720 bytes)
// likely: that there is no result (heuristic)
void sub_141076840(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v26, v27, v29, v30, v39;
    void *v2, *v3;
    struct s_141076840_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v12, v14, v25, v28, v32, v33, v34, v36, v37, v38;
    float v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v31, v35;
    struct s_141076840_33 *v40;

    v1 = a5;
    v2 = *(ptr_u *)a1;
    v3 = *(ptr_u *)a2;
    v4 = *(ptr_u *)a3;
    v5 = *(uint128_u *)v4;
    v6 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v7 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v8 = v_shuffle32x4(v5, v5, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = (uint128_t)v4->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = as_f32((uint32_t)v9) * as_f32((uint32_t)v6);
    v11 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v8), as_f32((uint32_t)v6));
    v12 = insert128(v6, as_u32(v11), 0, 32);
    v13 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v9), f32_fma(as_f32((uint32_t)v8), v11, as_f32((uint32_t)v7)));
    v14 = insert128(v7, as_u32(v13), 0, 32);
    v15 = f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v8), as_f32((uint32_t)v7));
    v16 = as_f32((uint32_t)v9) * as_f32((uint32_t)v8);
    v17 = f32_fma(as_f32((uint32_t)v8), v15, v10);
    v18 = as_f32((uint32_t)v8) * as_f32((uint32_t)v7);
    v19 = as_f32((uint32_t)v9) * as_f32((uint32_t)v7);
    v20 = v18 * as_f32((uint32_t)v8);
    v21 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8);
    v22 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9);
    v23 = as_f32((uint32_t)v9) + as_f32((uint32_t)v9);
    v24 = v16 * as_f32((uint32_t)v8);
    v25 = *(uint128_u *)*(uint64_u *)a4;
    v26 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v27 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v28 = ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27));
    v29 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    if (v1 == 0) {
        v30 = v25;
    } else {
        v31 = 0;
        v32 = ((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29));
        v33 = ((uint128_t)v26 << 96) | (((uint128_t)v26 << 64) | (((uint64_t)v26 << 32) | v26));
        v34 = ((uint128_t)(uint32_t)v25 << 96) | (((uint128_t)(uint32_t)v25 << 64) | (((uint64_t)(uint32_t)v25 << 32) | (uint32_t)v25));
        for (;;) {
            v35 = v31 << 2;
            v36 = *(uint128_u *)(v2 + v35);
            v37 = v_shuffle32x4(v36, v36, 2, 2, 2, 2);
            v38 = v_fmuladd32x4(v34, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, insert128(v9, as_u32(v16), 0, 32), 0, 4, 2, 3), insert128(v9, as_u32(v24 + v22), 0, 32), 0, 1, 4, 3), insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v9), v23, v24) * as_f32((uint32_t)v8)), 0, 32), 0, 1, 2, 4), v_fmuladd32x4(v33, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, insert128(v8, as_u32(v21 + as_f32((uint32_t)v9)), 0, 32), 0, 4, 2, 3), insert128(v9, as_u32((v23 + v21) * as_f32((uint32_t)v8)), 0, 32), 0, 1, 4, 3), insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v8), f32_fma(as_f32((uint32_t)v9), 3.0f, v21) * as_f32((uint32_t)v8), v22)), 0, 32), 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0, v12, 0, 4, 2, 3), v14, 0, 1, 4, 3), insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v8), v13, v16 * as_f32((uint32_t)v5)) + v10), 0, 32), 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 1, 1), v_shuffle32x4(v_shuffle32x4(0, v12, 0, 1, 4, 3), v14, 0, 1, 2, 4), v_fmuladd32x4(v37, v_shuffle32x4(0, v12, 0, 1, 2, 4), v_fmuladd32x4(v36, ((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), v_fmuladd32x4(v28, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, insert128(v8, as_u32(v18), 0, 32), 0, 4, 2, 3), insert128(v8, as_u32(v20 + v19), 0, 32), 0, 1, 4, 3), insert128(v8, as_u32(f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v7) + as_f32((uint32_t)v7), v20) * as_f32((uint32_t)v8)), 0, 32), 0, 1, 2, 4), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, insert128(v7, as_u32(v15), 0, 32), 0, 4, 2, 3), insert128(v9, as_u32(v17), 0, 32), 0, 1, 4, 3), insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v8), v10 + v17, v19)), 0, 32), 0, 1, 2, 4), v32))))))));
            *(uint128_u *)(v3 + v35) = v38;
            v39 = (uint32_t)v31 + 4;
            v33 = v_shuffle32x4(v38, v38, 3, 3, 3, 3);
            v34 = v_shuffle32x4(v38, v38, 2, 2, 2, 2);
            v32 = v_shuffle32x4(v36, v36, 3, 3, 3, 3);
            if (v39 < v1) {
                v31 = v39;
                v28 = v37;
            } else {
                v30 = v34;
                v26 = v33;
                v28 = v37;
                v29 = v32;
                break;
            }
        }
    }
    v40 = *(ptr_u *)a4;
    v40->f0x0_32 = v30;
    v40->f0x4_32 = v26;
    v40->f0x8_32 = v28;
    v40->f0xc_32 = v29;
    return;
}
