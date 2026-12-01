/* sub_140fbfb60 @ 0x140fbfb60
 * 914 bytes, 6 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fbfb60(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbfb60_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140fbfb60_3) == 36, "");

struct s_140fbfb60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140fbfb60_32) == 36, "");

// 0x140fbfb60 sub_140fbfb60 (914 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbfb60(void *a1, uint64_t a2, float a3, struct s_140fbfb60_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v26, *v27;
    struct s_140fbfb60_32 *v2;
    float v3, v24;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v22, v23;
    uint128_t v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50;

    v1 = (void *)a6;
    v2 = (struct s_140fbfb60_32 *)a5;
    v3 = a3 * 3.1415927f;
    v4 = a4->f0x20_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = a4->f0x1c_32;
    v9 = a4->f0x0_32;
    v10 = a4->f0x4_32;
    v11 = a4->f0x8_32;
    v12 = a4->f0xc_32;
    v13 = a4->f0x10_32;
    v14 = a4->f0x14_32;
    v15 = a4->f0x18_32;
    v16 = v2->f0xc_32;
    v17 = v2->f0x10_32;
    v18 = v2->f0x14_32;
    v19 = v2->f0x18_32;
    v20 = v2->f0x1c_32;
    v21 = v2->f0x20_32;
    v22 = (uint32_t)(a2 << 2);
    v23 = (uint64_t)a1 + (v22 << 2);
    v24 = v3 * 1.2732395f - as_f32(as_u32(v3) & 0x7fffffff) * (v3 * 0.4052847f);
    v25 = insert128(0x3f800000, as_u32(1.0f / ((as_f32(as_u32(v24) & 0x7fffffff) * v24 - v24) * 0.225f + v24 + 0.0001f)), 0, 32);
    if ((uint64_t)a1 < v23) {
        v26 = a1 + 32;
        v27 = v1 + 32;
        do {
            v28 = *(uint128_u *)(v26 - 16);
            v29 = *(uint128_u *)(v26 + 16);
            v30 = *(uint128_u *)(v26 - 32);
            v31 = *(uint128_u *)v26;
            v32 = v_shuffle32x4(v30, v28, 0, 1, 4, 5);
            v33 = v_shuffle32x4(v31, v29, 0, 1, 4, 5);
            v34 = v_shuffle32x4(v32, v33, 1, 3, 5, 7);
            v35 = v_shuffle32x4(v32, v33, 0, 2, 4, 6);
            v36 = v_shuffle32x4(v_shuffle32x4(v30, v28, 2, 3, 6, 7), v_shuffle32x4(v31, v29, 2, 3, 6, 7), 0, 2, 4, 6);
            v37 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v34, ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12))), v_fmul32x4(v35, ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9)))), v_fmul32x4(v36, ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15))));
            v38 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v34, ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13))), v_fmul32x4(v35, ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)))), v_fmul32x4(v36, ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8))));
            v39 = v_fadd32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v34, ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14))), v_fmul32x4(v35, ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11)))), v_fmul32x4(v36, ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)))), u128(0xbf7fbe77bf7fbe77, 0xbf7fbe77bf7fbe77)), v_shuffle32x4(v25, v25, 0, 0, 4, 4));
            v40 = rsqrtps(v_fadd32x4(v_fadd32x4(v_fmul32x4(v38, v38), v_fmul32x4(v37, v37)), v_fmul32x4(v39, v39)));
            v41 = v_fmul32x4(v40, v38);
            v42 = v_fmul32x4(v40, v37);
            v43 = v_fmul32x4(v40, v39);
            v44 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v41, ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16))), v_fmul32x4(v42, ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)))), v_fmul32x4(v43, ((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19))));
            v45 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v41, ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17))), v_fmul32x4(v42, ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6)))), v_fmul32x4(v43, ((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20))));
            v46 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v41, ((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18))), v_fmul32x4(v42, ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7)))), v_fmul32x4(v43, ((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21))));
            v47 = v_shuffle32x4(v44, v45, 0, 1, 4, 5);
            v48 = v_shuffle32x4(v44, v45, 2, 3, 6, 7);
            v49 = v_shuffle32x4(v46, v46, 0, 1, 4, 5);
            v50 = v_shuffle32x4(v46, v46, 2, 3, 6, 7);
            *(uint128_u *)(v27 - 32) = v_shuffle32x4(v47, v49, 0, 2, 4, 6);
            v22 = (uint64_t)v26 + 32;
            *(uint128_u *)(v27 - 16) = v_shuffle32x4(v47, v49, 1, 3, 5, 7);
            *(uint128_u *)v27 = v_shuffle32x4(v48, v50, 0, 2, 4, 6);
            *(uint128_u *)(v27 + 16) = v_shuffle32x4(v48, v50, 1, 3, 5, 7);
            v26 = v26 + 64;
            v27 = v27 + 64;
        } while (v22 < v23);
    }
    return v22;
}
