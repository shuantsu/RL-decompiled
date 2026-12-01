/* sub_141103960 @ 0x141103960
 * 308 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1411039d5
 *   warning[unlifted-instruction] at 0x1411039db
 *   warning[unlifted-instruction] at 0x1411039e1
 *   warning[unlifted-instruction] at 0x1411039e7
 * globals:
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f412a0 g_141f412a0 read 32
 * interface:
 *   signature: i32@rax sub_141103960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r10, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141103960 sub_141103960 (308 bytes)
// likely: the result (heuristic)
int32_t sub_141103960(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    v256_t v1, v2, v7, v8, v17, v18, v19, v21, v22, v24, v26, v27, v28, v29, v30;
    void *v3, *v20, *v23, *v25;
    uint64_t v4, v5, v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;

    if (a4 != 0) {
        v1 = *(v256_t *)&g_141f20aa0;
        v2 = *(v256_t *)&g_141f412a0;
        v3 = a1 + 64;
        v4 = a2 + 16;
        v5 = ((a4 - 1) >> 4) + 1;
        do {
            v6 = v4 + (a3 - a2);
            v7 = *(v256_t *)(v6 - 16);
            v8 = *(v256_t *)(v6 + 16);
            __unknown("unlifted vcvtph2ps mem=read", /*r9*/ v4, /*out ymm9h*/ &v9, /*out xmm9*/ &v10);
            __unknown("unlifted vcvtph2ps mem=read", /*r9*/ v4, /*out ymm8h*/ &v11, /*out xmm8*/ &v12);
            __unknown("unlifted vcvtph2ps mem=read", /*r9*/ v4, /*out ymm6h*/ &v13, /*out xmm6*/ &v14);
            __unknown("unlifted vcvtph2ps mem=read", /*r9*/ v4, /*out ymm7h*/ &v15, /*out xmm7*/ &v16);
            v17 = and256(v7, v2);
            v18 = and256(v8, v2);
            v19 = concat256_128(v9, v10);
            v20 = v3 - 64;
            v21 = concat256_128(pshufb(extract128_256(v7, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v7), trunc128_256(v1)));
            v22 = concat256_128(v11, v12);
            v23 = v3 - 32;
            v24 = concat256_128(pshufb(extract128_256(v8, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v8), trunc128_256(v1)));
            v25 = v3 + 32;
            v26 = concat256_128(v13, v14);
            v27 = concat256_128(v15, v16);
            v28 = v_fmuladd32x8(v27, v24, v_fneg32x8(v_fmuladd32x8(v18, v22, v_fneg32x8(*(v256_t *)v23))));
            v29 = v_fmuladd32x8(v26, v17, v_fmuladd32x8(v21, v19, *(v256_t *)v3));
            v30 = v_fmuladd32x8(v27, v18, v_fmuladd32x8(v24, v22, *(v256_t *)v25));
            *(v256_t *)v20 = v_fmuladd32x8(v26, v21, v_fneg32x8(v_fmuladd32x8(v17, v19, v_fneg32x8(*(v256_t *)v20))));
            *(v256_t *)v23 = v28;
            *(v256_t *)v3 = v29;
            *(v256_t *)v25 = v30;
            v3 = v3 + 128;
            v4 = v4 + 64;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return a4;
}
