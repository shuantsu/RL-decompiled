/* sub_140afb6c0 @ 0x140afb6c0
 * 78 bytes, 9 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140afb6c0(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140afb6c0 sub_140afb6c0 (78 bytes)
// likely: the result (heuristic)
int32_t sub_140afb6c0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        return 4;
    case 1:
        return 8;
    case 2:
        return 16;
    case 3:
        return 32;
    case 4:
        return 64;
    case 5:
        v1 = 128;
        break;
    default:
        __unreachable();
    }
    return v1;
}
