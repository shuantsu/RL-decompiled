/* sub_140966180 @ 0x140966180
 * 182 bytes, 20 blocks, 74 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140966180(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140966180 sub_140966180 (182 bytes)
// likely: the result (heuristic)
int32_t sub_140966180(uint8_t a1, void *a2)
{
    if (a1 > 18) {
        return 1;
    }
    switch ((uint64_t)a1) {
    case 0:
        return *(uint32_u *)a2 & 1;
    case 1:
        return 0;
    case 2:
        return (*(uint32_u *)a2 >> 2) & 1;
    case 3:
        return (*(uint32_u *)a2 >> 3) & 1;
    case 4:
        return (*(uint32_u *)a2 >> 4) & 1;
    case 5:
        return (*(uint32_u *)a2 >> 5) & 1;
    case 6:
        return (*(uint32_u *)a2 >> 6) & 1;
    case 7:
        return (*(uint32_u *)a2 >> 7) & 1;
    case 8:
        return (*(uint32_u *)a2 >> 8) & 1;
    case 9:
        return (*(uint32_u *)a2 >> 9) & 1;
    case 10:
        return (*(uint32_u *)a2 >> 10) & 1;
    case 11:
        return (*(uint32_u *)a2 >> 11) & 1;
    case 12:
        return (*(uint32_u *)a2 >> 12) & 1;
    case 13:
        return (*(uint32_u *)a2 >> 13) & 1;
    case 14:
        return (*(uint32_u *)a2 >> 14) & 1;
    case 15: case 16:
        break;
    case 17:
        return (*(uint32_u *)a2 >> 17) & 1;
    case 18:
        return (*(uint32_u *)a2 >> 18) & 1;
    default:
        __unreachable();
    }
    return 1;
}
