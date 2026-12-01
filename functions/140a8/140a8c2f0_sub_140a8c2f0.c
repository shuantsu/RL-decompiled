/* sub_140a8c2f0 @ 0x140a8c2f0
 * 47 bytes, 3 blocks, 15 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3ef0 g_1422c3ef0 read 4
 * interface:
 *   signature: i64@rax sub_140a8c2f0(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8c2f0 sub_140a8c2f0 (47 bytes)
// likely: the result (heuristic)
void *sub_140a8c2f0(uint8_t a1, void *a2)
{
    int32_t v1;

    v1 = a1 + *(uint32_u *)&g_1422c3ef0;
    if (v1 > -1) {
        return a2 + (uint64_t)(uint8_t)(v1 < 2 ? v1 : 2) * 72;
    }
    return a2;
}
