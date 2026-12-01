/* sub_1409cb370 @ 0x1409cb370
 * 66 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409cb370(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409cb370 sub_1409cb370 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1409cb370(uint32_t a1)
{
    if (a1 > 8) {
        return 2;
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2: case 6: case 8:
        break;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 7:
        return 10;
    default:
        __unreachable();
    }
    return 2;
}
