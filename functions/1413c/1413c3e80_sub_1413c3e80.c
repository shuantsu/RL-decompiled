/* sub_1413c3e80 @ 0x1413c3e80
 * 58 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413c3e80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c3e80 sub_1413c3e80 (58 bytes)
// likely: the result (heuristic)
int8_t sub_1413c3e80(void *a1, uint32_t a2)
{
    int32_t v1;

    if (a2 > 228) {
        return 0;
    }
    v1 = (int32_t)a2 >> 3;
    return (*(uint8_t *)(a1 + v1 + 1637) & shl8(1, (uint8_t)(a2 - (v1 << 3)) & 0x1f)) != 0;
}
