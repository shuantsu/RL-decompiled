/* sub_140fbf760 @ 0x140fbf760
 * 1015 bytes, 6 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fbf760(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbf760_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140fbf760_3) == 36, "");

struct s_140fbf760_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140fbf760_32) == 36, "");

// 0x140fbf760 sub_140fbf760 (1015 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbf760(void *a1, uint64_t a2, uint128_t a3, struct s_140fbf760_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24, *v25;
    struct s_140fbf760_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v21, v22;
    uint128_t v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;

    v1 = (void *)a6;
    v2 = (struct s_140fbf760_32 *)a5;
    v3 = a4->f0x1c_32;
    v4 = a4->f0x20_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = a4->f0x0_32;
    v9 = a4->f0x4_32;
    v10 = a4->f0x8_32;
    v11 = a4->f0xc_32;
    v12 = a4->f0x10_32;
    v13 = a4->f0x14_32;
    v14 = a4->f0x18_32;
    v15 = v2->f0xc_32;
    v16 = v2->f0x10_32;
    v17 = v2->f0x14_32;
    v18 = v2->f0x18_32;
    v19 = v2->f0x1c_32;
    v20 = v2->f0x20_32;
    v21 = (uint32_t)(a2 << 2);
    v22 = (uint64_t)a1 + (v21 << 2);
    v23 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a3)) * 1.5707964f), 0, 32);
    if ((uint64_t)a1 < v22) {
        v24 = a1 + 32;
        v25 = v1 + 32;
        do {
            v26 = *(uint128_u *)(v24 - 16);
            v27 = *(uint128_u *)(v24 + 16);
            v28 = *(uint128_u *)(v24 - 32);
            v29 = *(uint128_u *)v24;
            v30 = v_shuffle32x4(v28, v26, 0, 1, 4, 5);
            v31 = v_shuffle32x4(v29, v27, 0, 1, 4, 5);
            v32 = v_shuffle32x4(v30, v31, 1, 3, 5, 7);
            v33 = v_shuffle32x4(v30, v31, 0, 2, 4, 6);
            v34 = v_shuffle32x4(v_shuffle32x4(v28, v26, 2, 3, 6, 7), v_shuffle32x4(v29, v27, 2, 3, 6, 7), 0, 2, 4, 6);
            v35 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v32, ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11))), v_fmul32x4(v33, ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)))), v_fmul32x4(v34, ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14))));
            v36 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v32, ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12))), v_fmul32x4(v33, ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9)))), v_fmul32x4(v34, ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3))));
            v37 = v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v32, ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13))), v_fmul32x4(v33, ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)))), v_fmul32x4(v34, ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)))), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v38 = v_fadd32x4(v_fmul32x4(v36, v36), v_fmul32x4(v35, v35));
            v39 = v_fcmp_ole32x4(0, v37);
            v40 = v_fcmp_ole32x4(0, v_fsub32x4(v38, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
            v41 = (~v40 & ((~v39 & u128(0xbf800000bf800000, 0xbf800000bf800000)) | (v39 & u128(0x3f8000003f800000, 0x3f8000003f800000)))) | (v40 & v37);
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3f3816273f381627, 0x3f3816273f381627), v42), u128(0xbeb7396dbeb7396d, 0xbeb7396dbeb7396d)), v42), u128(0x3f8afda03f8afda0, 0x3f8afda03f8afda0)), v41), v_shuffle32x4(a3, a3, 0, 0, 4, 4)), v_shuffle32x4(v23, v23, 0, 0, 4, 4));
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3c08839d3c08839d, 0x3c08839d3c08839d), v44), u128(0xbe2aaaa3be2aaaa3, 0xbe2aaaa3be2aaaa3)), v44), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43);
            v46 = v_fadd32x4(v_fmul32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = (uint64_t)v24 + 32;
            v47 = v_fmul32x4(rsqrtps(v_fmax_x86_32x4(v_fmul32x4(v46, v38), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), v46);
            v48 = v_fmul32x4(v47, v36);
            v49 = v_fmul32x4(v47, v35);
            v50 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v48, ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15))), v_fmul32x4(v49, ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)))), v_fmul32x4(v45, ((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18))));
            v51 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6))), v_fmul32x4(v48, ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16)))), v_fmul32x4(v45, ((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19))));
            v52 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7))), v_fmul32x4(v48, ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17)))), v_fmul32x4(v45, ((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20))));
            v53 = v_shuffle32x4(v50, v51, 0, 1, 4, 5);
            v54 = v_shuffle32x4(v50, v51, 2, 3, 6, 7);
            v55 = v_shuffle32x4(v52, v52, 0, 1, 4, 5);
            *(uint128_u *)(v25 - 32) = v_shuffle32x4(v53, v55, 0, 2, 4, 6);
            v56 = v_shuffle32x4(v52, v52, 2, 3, 6, 7);
            *(uint128_u *)(v25 - 16) = v_shuffle32x4(v53, v55, 1, 3, 5, 7);
            *(uint128_u *)v25 = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
            *(uint128_u *)(v25 + 16) = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
            v24 = v24 + 64;
            v25 = v25 + 64;
        } while (v21 < v22);
    }
    return v21;
}
