/* sub_14191ef10 @ 0x14191ef10
 * 854 bytes, 5 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191ef10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191ef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[544];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[112];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191ef10_0) == 784, "");

// 0x14191ef10 sub_14191ef10 (854 bytes)
// likely: the result (heuristic)
uint64_t sub_14191ef10(struct s_14191ef10_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v8, v9;
    void *v5, *v6, *v7, *v10, *v12, *v14, *v16, *v18, *v24, *v26, *v31;
    uint128_t v11, v13, v15, v17, v19, v20, v21, v22, v23, v25, v27, v28, v29, v30, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x38_32;
    v2 = a1->f0x2e0_64;
    v3 = a1->f0x3c_32;
    v4 = a1->f0x2d8_64;
    v5 = (void *)a1->f0x2f0_64;
    v6 = (void *)a1->f0x308_64;
    v7 = (void *)a1->f0x260_64;
    local_e8 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    local_d8 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    if (v4 >= v2) {
        v8 = (uint64_t)ret_addr;
    } else {
        do {
            v9 = *(uint32_u *)(v4 + 24);
            v10 = v7 + ((uint64_t)*(uint32_u *)v4 << 4);
            v11 = *(uint128_u *)v10;
            v12 = v7 + ((uint64_t)*(uint32_u *)(v4 + 16) << 4);
            v13 = *(uint128_u *)v12;
            v14 = v7 + ((uint64_t)*(uint32_u *)(v4 + 8) << 4);
            v15 = v_shuffle32x4(v11, *(uint128_u *)v14, 0, 1, 4, 5);
            v16 = v7 + ((uint64_t)*(uint32_u *)(v4 + 4) << 4);
            v17 = *(uint128_u *)v16;
            v18 = v7 + (v9 << 4);
            v19 = v_shuffle32x4(v13, *(uint128_u *)v18, 0, 1, 4, 5);
            v20 = v_shuffle32x4(v13, *(uint128_u *)v18, 2, 3, 6, 7);
            v21 = v_shuffle32x4(v11, *(uint128_u *)v14, 2, 3, 6, 7);
            v22 = *(uint128_u *)v6;
            v23 = v_shuffle32x4(v15, v19, 0, 2, 4, 6);
            v24 = v7 + ((uint64_t)*(uint32_u *)(v4 + 20) << 4);
            v25 = *(uint128_u *)v24;
            v26 = v7 + ((uint64_t)*(uint32_u *)(v4 + 12) << 4);
            v27 = v_shuffle32x4(v17, *(uint128_u *)v26, 2, 3, 6, 7);
            v28 = v_shuffle32x4(v17, *(uint128_u *)v26, 0, 1, 4, 5);
            v29 = v_shuffle32x4(v15, v19, 1, 3, 5, 7);
            v30 = v_shuffle32x4(v21, v20, 0, 2, 4, 6);
            v31 = v7 + ((uint64_t)*(uint32_u *)(v4 + 28) << 4);
            v32 = v_shuffle32x4(v25, *(uint128_u *)v31, 0, 1, 4, 5);
            v33 = v_shuffle32x4(v25, *(uint128_u *)v31, 2, 3, 6, 7);
            v34 = v_shuffle32x4(v28, v32, 0, 2, 4, 6);
            v35 = v_shuffle32x4(v28, v32, 1, 3, 5, 7);
            v36 = v_fsub32x4(v34, v23);
            v37 = v_shuffle32x4(v27, v33, 0, 2, 4, 6);
            v38 = v_shuffle32x4(v21, v20, 1, 3, 5, 7);
            v39 = v_fsub32x4(v35, v29);
            local_c8 = v_shuffle32x4(v27, v33, 1, 3, 5, 7);
            v40 = v_fsub32x4(v37, v30);
            v41 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, v39), v_fmul32x4(v36, v36)), v_fmul32x4(v40, v40));
            v42 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v41);
            v43 = v_fsub32x4(v22, v_fmul32x4(v42, v41));
            v44 = v_fmul32x4(v_fsub32x4(v43, v_fmax_x86_32x4(0, v_fmul32x4(v_fmin_x86_32x4(v43, v_fmul32x4(v22, local_e8)), local_d8))), v_fmul32x4(*(uint128_u *)v5, v42));
            v45 = v_fmul32x4(v44, v36);
            v4 = v4 + 32;
            v46 = v_fmul32x4(v44, v39);
            v47 = v_fmul32x4(v44, v40);
            v48 = v_fsub32x4(v23, v_fmul32x4(v45, v38));
            v49 = v_fsub32x4(v29, v_fmul32x4(v46, v38));
            v50 = v_shuffle32x4(v48, v49, 2, 3, 6, 7);
            v51 = v_shuffle32x4(v48, v49, 0, 1, 4, 5);
            v52 = v_fsub32x4(v30, v_fmul32x4(v47, v38));
            v53 = local_c8;
            v54 = v_shuffle32x4(v52, v38, 2, 3, 6, 7);
            v55 = v_fadd32x4(v34, v_fmul32x4(v45, v53));
            v56 = v_shuffle32x4(v52, v38, 0, 1, 4, 5);
            v57 = v_fadd32x4(v35, v_fmul32x4(v46, v53));
            v58 = v_fadd32x4(v37, v_fmul32x4(v47, v53));
            v59 = v_shuffle32x4(v55, v57, 2, 3, 6, 7);
            v60 = v_shuffle32x4(v55, v57, 0, 1, 4, 5);
            v61 = v_shuffle32x4(v58, v53, 2, 3, 6, 7);
            v62 = v_shuffle32x4(v58, v53, 0, 1, 4, 5);
            *(uint128_u *)v18 = v_shuffle32x4(v50, v54, 1, 3, 5, 7);
            *(uint128_u *)v31 = v_shuffle32x4(v59, v61, 1, 3, 5, 7);
            *(uint128_u *)v12 = v_shuffle32x4(v50, v54, 0, 2, 4, 6);
            *(uint128_u *)v24 = v_shuffle32x4(v59, v61, 0, 2, 4, 6);
            *(uint128_u *)v14 = v_shuffle32x4(v51, v56, 1, 3, 5, 7);
            *(uint128_u *)v26 = v_shuffle32x4(v60, v62, 1, 3, 5, 7);
            *(uint128_u *)v10 = v_shuffle32x4(v51, v56, 0, 2, 4, 6);
            *(uint128_u *)v16 = v_shuffle32x4(v60, v62, 0, 2, 4, 6);
            v6 = v6 + 16;
            v5 = v5 + 16;
        } while (v4 < v2);
        v8 = v9 << 1;
    }
    return v8;
}
