/* sub_1410b2b70 @ 0x1410b2b70
 * 84 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423925a0 g_1423925a0 addr
 *   0x1423927a0 g_1423927a0 addr
 *   0x142392ba0 g_142392ba0 addr
 *   0x1423933a0 g_1423933a0 addr
 *   0x1423943a0 g_1423943a0 addr
 * interface:
 *   signature: i64@rax sub_1410b2b70(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b2b70 sub_1410b2b70 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b2b70(uint32_t a1)
{
    if (a1 == 128) {
        return (uint64_t)&g_1423925a0;
    }
    if (a1 == 256) {
        return (uint64_t)&g_1423927a0;
    }
    if (a1 == 512) {
        return (uint64_t)&g_142392ba0;
    }
    if (a1 == 1024) {
        return (uint64_t)&g_1423933a0;
    }
    return a1 != 2048 ? 0 : (uint64_t)&g_1423943a0;
}
