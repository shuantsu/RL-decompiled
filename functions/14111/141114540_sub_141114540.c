/* sub_141114540 @ 0x141114540
 * 136 bytes, 4 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141114540(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141114540 sub_141114540 (136 bytes)
// likely: that there is no result (heuristic)
void sub_141114540(void *a1, float a2, int32_t a3)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)a1 = a3;
    if (a3 >= 1) {
        v1 = a1 + 12;
        v2 = a3;
        do {
            *(float_u *)(v1 - 8) = a2 * 4.0f * a2;
            *(float_u *)(v1 - 4) = a2 * 8.0f * a2;
            *(float_u *)v1 = a2 + a2;
            *(float_u *)(v1 + 4) = 3.1415927f / a2;
            *(float_u *)(v1 + 44) = a2 * 0.01f;
            *(float_u *)(v1 + 48) = a2 * 0.45f;
            v1 = v1 + 68;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
