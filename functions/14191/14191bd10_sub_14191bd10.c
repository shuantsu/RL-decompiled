/* sub_14191bd10 @ 0x14191bd10
 * 252 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191bdfc __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14191bd10(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm2}; writes {rax, xmm0}; preserves {r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14191bd10 sub_14191bd10 (252 bytes)
// likely: the result (heuristic)
int32_t sub_14191bd10(uint64_t a1, void *a2, float a3)
{
    float v1;
    uint32_t v2, v10;
    uint64_t v3;
    double v4, v7;
    int64_t v5, v8;
    bool v6, v9;

    v1 = 1.0f / a3;
    v2 = 1;
    v3 = 3;
    do {
        v4 = (double)(v1 * *(float_u *)a2);
        v5 = f64_to_i64_trunc(v4);
        if (v5 != INT64_MIN && f64_lessgreater((double)v5, v4)) {
            v6 = (int64_t)as_u64(v4) < 0;
            v4 = (double)(int64_t)(v5 - (uint64_t)((uint32_t)(((uint8_t)v6 << 1) | v6) & 1));
        }
        v7 = (double)(v1 * *(float_u *)(a2 + 12));
        v8 = f64_to_i64_trunc(v7);
        if (v8 != INT64_MIN && f64_lessgreater((double)v8, v7)) {
            v9 = (int64_t)as_u64(v7) < 0;
            v7 = (double)(int64_t)(v8 - (uint64_t)((uint32_t)(((uint8_t)v9 << 1) | v9) & 1));
        }
        v10 = v2 * (f64_to_i32_trunc(v7) - f64_to_i32_trunc(v4) + 1);
        a2 = a2 + 4;
        v2 = v10;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v10;
}
