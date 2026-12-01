/* sub_14191f660 @ 0x14191f660
 * 771 bytes, 5 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191f660(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191f660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[112];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f660_0) == 784, "");

// 0x14191f660 sub_14191f660 (771 bytes)
// likely: the result (heuristic)
uint64_t sub_14191f660(struct s_14191f660_0 *a1)
{
    uint64_t v1, v2, v6, v7;
    void *v3, *v4, *v5, *v8, *v10, *v12, *v14, *v16, *v21, *v23, *v28;
    uint128_t v9, v11, v13, v15, v17, v18, v19, v20, v22, v24, v25, v26, v27, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x2e0_64;
    v2 = a1->f0x2d8_64;
    v3 = (void *)a1->f0x2f0_64;
    v4 = (void *)a1->f0x308_64;
    v5 = (void *)a1->f0x260_64;
    if (v2 >= v1) {
        v6 = (uint64_t)ret_addr;
    } else {
        do {
            v7 = *(uint32_u *)(v2 + 24);
            v8 = v5 + ((uint64_t)*(uint32_u *)v2 << 4);
            v9 = *(uint128_u *)v8;
            v10 = v5 + ((uint64_t)*(uint32_u *)(v2 + 16) << 4);
            v11 = *(uint128_u *)v10;
            v12 = v5 + ((uint64_t)*(uint32_u *)(v2 + 8) << 4);
            v13 = v_shuffle32x4(v9, *(uint128_u *)v12, 0, 1, 4, 5);
            v14 = v5 + ((uint64_t)*(uint32_u *)(v2 + 4) << 4);
            v15 = *(uint128_u *)v14;
            v16 = v5 + (v7 << 4);
            v17 = v_shuffle32x4(v11, *(uint128_u *)v16, 0, 1, 4, 5);
            v18 = v_shuffle32x4(v11, *(uint128_u *)v16, 2, 3, 6, 7);
            v19 = v_shuffle32x4(v9, *(uint128_u *)v12, 2, 3, 6, 7);
            v20 = v_shuffle32x4(v13, v17, 0, 2, 4, 6);
            v21 = v5 + ((uint64_t)*(uint32_u *)(v2 + 20) << 4);
            v22 = *(uint128_u *)v21;
            v23 = v5 + ((uint64_t)*(uint32_u *)(v2 + 12) << 4);
            v24 = v_shuffle32x4(v15, *(uint128_u *)v23, 0, 1, 4, 5);
            v25 = v_shuffle32x4(v15, *(uint128_u *)v23, 2, 3, 6, 7);
            v26 = v_shuffle32x4(v13, v17, 1, 3, 5, 7);
            v27 = v_shuffle32x4(v19, v18, 1, 3, 5, 7);
            v28 = v5 + ((uint64_t)*(uint32_u *)(v2 + 28) << 4);
            v29 = v_shuffle32x4(v22, *(uint128_u *)v28, 0, 1, 4, 5);
            v30 = v_shuffle32x4(v22, *(uint128_u *)v28, 2, 3, 6, 7);
            v31 = v_shuffle32x4(v24, v29, 0, 2, 4, 6);
            v32 = v_shuffle32x4(v24, v29, 1, 3, 5, 7);
            v33 = v_shuffle32x4(v19, v18, 0, 2, 4, 6);
            v34 = v_fsub32x4(v32, v26);
            v35 = v_shuffle32x4(v25, v30, 0, 2, 4, 6);
            v36 = v_shuffle32x4(v25, v30, 1, 3, 5, 7);
            v37 = v_fsub32x4(v31, v20);
            v38 = v_fsub32x4(v35, v33);
            v39 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v34, v34), v_fmul32x4(v37, v37)), v_fmul32x4(v38, v38));
            v40 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v39);
            v41 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v4, v_fmul32x4(v40, v39)), v_fmul32x4(*(uint128_u *)v3, v40));
            v42 = v_fmul32x4(v41, v37);
            v43 = v_fmul32x4(v41, v34);
            v44 = v_fmul32x4(v41, v38);
            v45 = v_fsub32x4(v20, v_fmul32x4(v42, v27));
            v46 = v_fsub32x4(v26, v_fmul32x4(v43, v27));
            v2 = v2 + 32;
            v47 = v_fadd32x4(v31, v_fmul32x4(v42, v36));
            v48 = v_shuffle32x4(v45, v46, 2, 3, 6, 7);
            v49 = v_fadd32x4(v32, v_fmul32x4(v43, v36));
            v50 = v_shuffle32x4(v45, v46, 0, 1, 4, 5);
            v51 = v_fadd32x4(v35, v_fmul32x4(v44, v36));
            v52 = v_fsub32x4(v33, v_fmul32x4(v44, v27));
            v53 = v_shuffle32x4(v47, v49, 2, 3, 6, 7);
            v54 = v_shuffle32x4(v47, v49, 0, 1, 4, 5);
            v55 = v_shuffle32x4(v51, v36, 2, 3, 6, 7);
            v56 = v_shuffle32x4(v52, v27, 2, 3, 6, 7);
            *(uint128_u *)v16 = v_shuffle32x4(v48, v56, 1, 3, 5, 7);
            *(uint128_u *)v28 = v_shuffle32x4(v53, v55, 1, 3, 5, 7);
            v57 = v_shuffle32x4(v52, v27, 0, 1, 4, 5);
            v58 = v_shuffle32x4(v51, v36, 0, 1, 4, 5);
            *(uint128_u *)v10 = v_shuffle32x4(v48, v56, 0, 2, 4, 6);
            *(uint128_u *)v21 = v_shuffle32x4(v53, v55, 0, 2, 4, 6);
            *(uint128_u *)v12 = v_shuffle32x4(v50, v57, 1, 3, 5, 7);
            *(uint128_u *)v23 = v_shuffle32x4(v54, v58, 1, 3, 5, 7);
            *(uint128_u *)v8 = v_shuffle32x4(v50, v57, 0, 2, 4, 6);
            *(uint128_u *)v14 = v_shuffle32x4(v54, v58, 0, 2, 4, 6);
            v4 = v4 + 16;
            v3 = v3 + 16;
        } while (v2 < v1);
        v6 = v7 << 1;
    }
    return v6;
}
