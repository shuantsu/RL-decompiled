/* sub_1411035c0 @ 0x1411035c0
 * 422 bytes, 4 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14110364e
 *   warning[unlifted-instruction] at 0x141103654
 *   warning[unlifted-instruction] at 0x14110365b
 *   warning[unlifted-instruction] at 0x141103662
 * interface:
 *   signature: void sub_1411035c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411035c0 sub_1411035c0 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1411035c0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v4;
    void *v2, *v3, *v19, *v25, *v30;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17, v18, v20, v21, v22, v23, v24, v26, v27, v28, v29;

    if ((uint32_t)a4 != 0) {
        v1 = a2 - (uint64_t)a3;
        v2 = a1 + 64;
        v3 = a3 + 32;
        v4 = ((uint32_t)(a4 - 1) >> 4) + 1;
        do {
            v5 = *(uint128_u *)(v3 - 32);
            v6 = *(uint128_u *)(v3 - 16);
            v7 = *(uint128_u *)v3;
            v8 = *(uint128_u *)(v3 + 16);
            __unknown("unlifted vcvtph2ps mem=read", /*rdx*/ v1, /*r10*/ v3, /*out ymm10h*/ &v9, /*out xmm10*/ &v10);
            __unknown("unlifted vcvtph2ps mem=read", /*rdx*/ v1, /*r10*/ v3, /*out ymm12h*/ &v11, /*out xmm12*/ &v12);
            __unknown("unlifted vcvtph2ps mem=read", /*rdx*/ v1, /*r10*/ v3, /*out ymm11h*/ &v13, /*out xmm11*/ &v14);
            __unknown("unlifted vcvtph2ps mem=read", /*rdx*/ v1, /*r10*/ v3, /*out ymm13h*/ &v15, /*out xmm13*/ &v16);
            v17 = concat256_128(v6 & u128(0xffff0000ffff0000, 0xffff0000ffff0000), v5 & u128(0xffff0000ffff0000, 0xffff0000ffff0000));
            v18 = concat256_128(v9, v10);
            v19 = v2 - 64;
            v20 = concat256_128(v8 & u128(0xffff0000ffff0000, 0xffff0000ffff0000), v7 & u128(0xffff0000ffff0000, 0xffff0000ffff0000));
            v21 = concat256_128(v13, v14);
            v22 = concat256_128(v_shl32x4(v6, 16), v_shl32x4(v5, 16));
            v23 = concat256_128(v11, v12);
            v24 = v_fsub32x8(v_fmul32x8(v22, v23), v_fsub32x8(v_fmul32x8(v17, v18), *(v256_t *)v19));
            v25 = v2 - 32;
            v26 = concat256_128(v_shl32x4(v8, 16), v_shl32x4(v7, 16));
            v27 = concat256_128(v15, v16);
            v28 = v_fsub32x8(v_fmul32x8(v26, v27), v_fsub32x8(v_fmul32x8(v20, v21), *(v256_t *)v25));
            v29 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v22, v18), *(v256_t *)v2), v_fmul32x8(v17, v23));
            v30 = v2 + 32;
            *(v256_t *)v30 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v26, v21), *(v256_t *)v30), v_fmul32x8(v20, v27));
            *(v256_t *)v19 = v24;
            *(v256_t *)v25 = v28;
            *(v256_t *)v2 = v29;
            v2 = v2 + 128;
            v3 = v3 + 64;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}
