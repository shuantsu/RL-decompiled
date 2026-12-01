/* sub_141178170 @ 0x141178170
 * 246 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141178170(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58 (unused), i32 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141178170 sub_141178170 (246 bytes)
// likely: the result (heuristic)
float sub_141178170(int64_t a1, float a2, int64_t a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a2 * 15.0f;
    v2 = as_f32(a6) - (float)(int64_t)a5 + (v1 + v1);
    v3 = as_f32(a8) - (float)(int64_t)a7 + v1 * 3.0f;
    v4 = (as_f32(a12) + 105.0f) * a2;
    v5 = as_f32(a10) - (float)(int64_t)a9 + v1 * 4.0f;
    v6 = a4 - (float)a3 + v1;
    if (!(v6 > v2)) {
        v6 = v2;
    }
    if (!(v6 > v3)) {
        v6 = v3;
    }
    if (!(v6 > v5)) {
        v6 = v5;
    }
    if (!(v6 > v4)) {
        v6 = v4;
    }
    return (float)a1 + v6;
}
