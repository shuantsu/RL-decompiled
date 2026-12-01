/* sub_1417f4030 @ 0x1417f4030
 * 354 bytes, 4 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f4030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417f4030 sub_1417f4030 (354 bytes)
// likely: the result (heuristic)
float sub_1417f4030(void *a1, uint64_t a2, uint64_t a3)
{
    float v1, v5, v7, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v2, v3, v4, v6, v8, v9;

    if (((uint8_t)(a2 + a3) & 1) == 0) {
        v1 = 1.0f;
    } else {
        v1 = -1.0f;
    }
    v2 = (uint32_t)(a3 - 2) & 3;
    v3 = ((uint32_t)a3 - 1) & 3;
    v4 = (uint64_t)((uint32_t)(a2 + 1) & 3) << 2;
    v5 = *(float_u *)(a1 + ((v2 + v4) << 2));
    v6 = (uint64_t)((uint32_t)(a2 - 2) & 3) << 2;
    v7 = *(float_u *)(a1 + ((v3 + v6) << 2));
    v8 = ((uint32_t)a3 + 1) & 3;
    v9 = (uint64_t)(((uint32_t)a2 - 1) & 3) << 2;
    v10 = *(float_u *)(a1 + ((v8 + v9) << 2));
    v11 = *(float_u *)(a1 + ((v2 + v6) << 2));
    v12 = *(float_u *)(a1 + ((v8 + v4) << 2));
    v13 = *(float_u *)(a1 + ((v3 + v9) << 2));
    v14 = *(float_u *)(a1 + ((v8 + v6) << 2));
    v15 = *(float_u *)(a1 + ((v3 + v4) << 2));
    v16 = *(float_u *)(a1 + ((v2 + v9) << 2));
    return (v12 * v11 * v13 + v7 * v5 * v10 + v15 * v14 * v16 - (v11 * v10 * v15 + v16 * v7 * v12 + v14 * v13 * v5)) * v1;
}
