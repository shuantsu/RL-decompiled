/* sub_1412f2b80 @ 0x1412f2b80
 * 54 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412f2b80(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f2b80 sub_1412f2b80 (54 bytes)
// likely: the result (heuristic)
int32_t sub_1412f2b80(int32_t a1)
{
    if (a1 <= 512) {
        return 64;
    }
    if (a1 <= 1024) {
        return 128;
    }
    if (a1 > 2048) {
        return a1 < 4097 ? (uint32_t)1024 : 2048;
    }
    return 384;
}
