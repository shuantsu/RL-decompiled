/* sub_141702690 @ 0x141702690
 * 85 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142064f88 "Out of memory"
 *   0x142067188 "OK"
 *   0x142067190 "Too long hexadecimal number"
 *   0x1420671b0 "Illegal or missing hexadecimal sequence"
 *   0x1420671d8 "Malformed encoding found"
 *   0x1420671f8 "Bad content-encoding found"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_141702690(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141702690 sub_141702690 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_141702690(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 > 5) {
        return (uint64_t)"OK";
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return (uint64_t)"Too long hexadecimal number";
    case 1:
        return (uint64_t)"Illegal or missing hexadecimal sequence";
    case 2:
        return (uint64_t)"Malformed encoding found";
    case 3:
        return (uint64_t)"Bad content-encoding found";
    case 4:
        return (uint64_t)"Out of memory";
    case 5:
        return (uint64_t)&g_141f45ceb;
    default:
        __unreachable();
    }
}
