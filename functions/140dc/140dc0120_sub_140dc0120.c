/* sub_140dc0120 @ 0x140dc0120
 * 89 bytes, 12 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140dc0120(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc0120 sub_140dc0120 (89 bytes)
// likely: the result (heuristic)
int32_t sub_140dc0120(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 > 8) {
        return 1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 2;
    case 1:
        return 3;
    case 2:
        return 4;
    case 3:
        return 5;
    case 4:
        return 6;
    case 5:
        return 7;
    case 6:
        return 8;
    case 7:
        return 9;
    case 8:
        return 10;
    default:
        __unreachable();
    }
}
