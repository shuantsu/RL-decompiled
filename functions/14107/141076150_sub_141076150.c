/* sub_141076150 @ 0x141076150
 * 325 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f208e0 g_141f208e0 read 32
 *   0x141f20900 g_141f20900 read 32
 *   0x141f20920 g_141f20920 read 32
 *   0x141f20940 g_141f20940 read 32
 *   0x141f20960 g_141f20960 read 32
 *   0x141f20980 g_141f20980 read 32
 * interface:
 *   signature: v128@xmm0 sub_141076150(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {xmm0, ymm0h}; preserves {rax, rdx, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141076150 sub_141076150 (325 bytes)
// likely: the result (heuristic)
uint128_t sub_141076150(void *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v12, v38, v47;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v27, v29, v31, v32, v34, v35, v37, v39, v40, v41,
        v42, v44, v46, v48;
    uint64_t v13, v16, v25, v43;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v26, *v28, *v30, *v33, *v36, *v45;

    v1 = a5;
    v2 = *(v256_t *)&g_141f20900;
    v3 = zext256_32(as_u32(a4));
    v4 = v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = v_fmul32x8(v4, *(v256_t *)&g_141f20980);
    v6 = zext256_32(as_u32(a3));
    v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v_fmuladd32x8(v4, *(v256_t *)&g_141f208e0, v7);
    v9 = v_fmuladd32x8(v4, *(v256_t *)&g_141f20920, v7);
    v10 = v_fmuladd32x8(v4, *(v256_t *)&g_141f20940, v7);
    v11 = v_fmuladd32x8(v4, *(v256_t *)&g_141f20960, v7);
    v12 = v1 & 0xffffffe0;
    if (v12 == 0) {
        v13 = 0;
        v14 = trunc128_256(v8);
        v15 = extract128_256(v8, 128);
    } else {
        v16 = 0;
        v17 = trunc128_256(v8);
        v18 = extract128_256(v8, 128);
        v19 = trunc128_256(v9);
        v20 = extract128_256(v9, 128);
        v21 = trunc128_256(v10);
        v22 = extract128_256(v10, 128);
        v23 = trunc128_256(v11);
        v24 = extract128_256(v11, 128);
        do {
            v25 = v16 << 2;
            v26 = a2 + v25;
            v27 = concat256_128(v18, v17);
            v28 = a1 + v25;
            v29 = concat256_128(v20, v19);
            v30 = v28 + 32;
            v31 = v_fmuladd32x8(v29, *(v256_t *)(v26 + 32), *(v256_t *)v30);
            v32 = concat256_128(v22, v21);
            v33 = v28 + 64;
            v34 = v_fmuladd32x8(v32, *(v256_t *)(v26 + 64), *(v256_t *)v33);
            v35 = concat256_128(v24, v23);
            v36 = v28 + 96;
            v37 = v_fmuladd32x8(v35, *(v256_t *)(v26 + 96), *(v256_t *)v36);
            *(v256_t *)v28 = v_fmuladd32x8(v27, *(v256_t *)v26, *(v256_t *)v28);
            *(v256_t *)v30 = v31;
            *(v256_t *)v33 = v34;
            *(v256_t *)v36 = v37;
            v38 = (uint32_t)v16 + 32;
            v39 = v_fadd32x8(v27, v5);
            v40 = v_fadd32x8(v29, v5);
            v41 = v_fadd32x8(v32, v5);
            v42 = v_fadd32x8(v35, v5);
            v16 = v38;
            v17 = trunc128_256(v39);
            v18 = extract128_256(v39, 128);
            v19 = trunc128_256(v40);
            v20 = extract128_256(v40, 128);
            v21 = trunc128_256(v41);
            v22 = extract128_256(v41, 128);
            v23 = trunc128_256(v42);
            v24 = extract128_256(v42, 128);
        } while (v38 < v12);
        v13 = v38;
        v14 = trunc128_256(v39);
        v15 = extract128_256(v39, 128);
        xmm0 = trunc128_256(v37);
    }
    if ((uint32_t)v13 < v1) {
        do {
            v43 = v13 << 2;
            v44 = concat256_128(v15, v14);
            v45 = a1 + v43;
            v46 = v_fmuladd32x8(v44, *(v256_t *)(a2 + v43), *(v256_t *)v45);
            *(v256_t *)v45 = v46;
            v47 = (uint32_t)v13 + 8;
            v48 = v_fmuladd32x8(v4, v2, v44);
            v13 = v47;
            v14 = trunc128_256(v48);
            v15 = extract128_256(v48, 128);
        } while (v47 < v1);
        xmm0 = trunc128_256(v46);
    }
    return xmm0;
}
