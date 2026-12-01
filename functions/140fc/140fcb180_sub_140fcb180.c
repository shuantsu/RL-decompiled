/* sub_140fcb180 @ 0x140fcb180
 * 1039 bytes, 9 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fcb180(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcb180_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb180_3) == 36, "");

struct s_140fcb180_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb180_32) == 36, "");

// 0x140fcb180 sub_140fcb180 (1039 bytes)
// likely: that there is no result (heuristic)
void sub_140fcb180(void *a1, uint32_t a2, uint128_t a3, struct s_140fcb180_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v31, *v33;
    struct s_140fcb180_32 *v2;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v58;
    uint128_t v22, v27, v28, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    float v23, v24, v25, v26, v30;
    uint64_t v32;

    v1 = (void *)a6;
    v2 = (struct s_140fcb180_32 *)a5;
    v3 = (void *)a7;
    v4 = a4->f0x1c_32;
    v5 = a4->f0x20_32;
    v6 = a4->f0x0_32;
    v7 = a4->f0x4_32;
    v8 = a4->f0x8_32;
    v9 = a4->f0xc_32;
    v10 = a4->f0x10_32;
    v11 = a4->f0x14_32;
    v12 = v2->f0x0_32;
    v13 = a4->f0x18_32;
    v14 = v2->f0x4_32;
    v15 = v2->f0x8_32;
    v16 = v2->f0xc_32;
    v17 = v2->f0x10_32;
    v18 = v2->f0x14_32;
    v19 = v2->f0x18_32;
    v20 = v2->f0x1c_32;
    v21 = v2->f0x20_32;
    if (!(as_f32((uint32_t)a3) >= 0.0001f)) {
        v22 = 0x38d1b717;
    } else {
        v22 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 0.9999f)), 0, 32);
    }
    v23 = as_f32((uint32_t)v22) * 1.5707964f;
    v24 = v23 + 1.5707964f;
    v25 = v24 * 1.2732395f - as_f32(as_u32(v24) & 0x7fffffff) * v24 * 0.4052847f;
    v26 = v23 * 1.2732395f - as_f32(as_u32(v23) & 0x7fffffff) * v23 * 0.4052847f;
    v27 = insert128(v22, as_u32(v25), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = insert128(v27, as_u32(((as_f32((uint32_t)v27) * v25 - v25) * 0.225f + v25) / ((as_f32(as_u32(v26) & 0x7fffffff) * v26 - v26) * 0.225f + v26)), 0, 32);
    if (a2 < 2) {
        if (a2 == 0) {
            return;
        }
        v29 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v30 = (float)(int64_t)(uint64_t)a2 - 1.0f;
        v29 = ((uint128_t)as_u32(v30) << 96) | (((uint128_t)as_u32(v30) << 64) | (((uint64_t)as_u32(v30) << 32) | as_u32(v30)));
    }
    v31 = a1 + 32;
    v32 = 0;
    v33 = v1 + 32;
    for (;;) {
        v34 = *(uint128_u *)(v31 - 16);
        v35 = *(uint128_u *)(v31 + 16);
        v36 = *(uint128_u *)(v31 - 32);
        v37 = *(uint128_u *)v31;
        v38 = v_shuffle32x4(v36, v34, 0, 1, 4, 5);
        v39 = v_shuffle32x4(v37, v35, 0, 1, 4, 5);
        v40 = v_shuffle32x4(v38, v39, 1, 3, 5, 7);
        v41 = v_shuffle32x4(v38, v39, 0, 2, 4, 6);
        v42 = v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 3, 6, 7), v_shuffle32x4(v37, v35, 2, 3, 6, 7), 0, 2, 4, 6);
        v43 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v40, ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9))), v_fmul32x4(v41, ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6)))), v_fmul32x4(v42, ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13))));
        v44 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v40, ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10))), v_fmul32x4(v41, ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7)))), v_fmul32x4(v42, ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4))));
        v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v40, ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11))), v_fmul32x4(v41, ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)))), v_fmul32x4(v42, ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)))), v_shuffle32x4(v28, v28, 0, 0, 4, 4));
        v46 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v44, v44), v_fmul32x4(v43, v43)), v_fmul32x4(v45, v45));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v47, v43);
        v49 = v_fmul32x4(v47, v44);
        v50 = v_fmul32x4(v47, v45);
        *(uint128_u *)(v3 + (v32 << 2)) = rcpps(v_fadd32x4(v_fmul32x4(v_fsqrt32x4(v46), v29), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v51 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16))), v_fmul32x4(v48, ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12)))), v_fmul32x4(v50, ((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19))));
        v52 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17))), v_fmul32x4(v48, ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14)))), v_fmul32x4(v50, ((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20))));
        v53 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, ((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18))), v_fmul32x4(v48, ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15)))), v_fmul32x4(v50, ((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21))));
        v54 = v_shuffle32x4(v51, v52, 0, 1, 4, 5);
        v55 = v_shuffle32x4(v51, v52, 2, 3, 6, 7);
        v56 = v_shuffle32x4(v53, v53, 0, 1, 4, 5);
        v57 = v_shuffle32x4(v53, v53, 2, 3, 6, 7);
        v58 = (uint32_t)v32 + 4;
        *(uint128_u *)(v31 + ((uint64_t)v1 - (uint64_t)a1) - 32) = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
        *(uint128_u *)(v33 - 16) = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
        *(uint128_u *)v33 = v_shuffle32x4(v55, v57, 0, 2, 4, 6);
        *(uint128_u *)(v33 + 16) = v_shuffle32x4(v55, v57, 1, 3, 5, 7);
        if (v58 >= a2) {
            return;
        }
        v31 = v31 + 64;
        v32 = v58;
        v33 = v33 + 64;
    }
}
