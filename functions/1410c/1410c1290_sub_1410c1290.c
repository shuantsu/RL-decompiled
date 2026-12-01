/* sub_1410c1290 @ 0x1410c1290
 * 31 bytes, 3 blocks, 11 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410c1290(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410c1290 sub_1410c1290 (31 bytes)
// likely: the result (heuristic)
int32_t sub_1410c1290(void *a1, void *a2)
{
    float v1;

    v1 = *(float_u *)a1 - *(float_u *)a2;
    if (v1 >= 0.0f) {
        return v1 > 0.0f;
    }
    return 0xffffffff;
}
