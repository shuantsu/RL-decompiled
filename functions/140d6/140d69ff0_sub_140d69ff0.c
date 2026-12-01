/* sub_140d69ff0 @ 0x140d69ff0
 * 58 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140d69ff0(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d69ff0 sub_140d69ff0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_140d69ff0(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 6) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 1;
    case 1: case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        break;
    case 5: case 6:
        return 6;
    default:
        __unreachable();
    }
    return 0;
}
