/* sub_1412f0790 @ 0x1412f0790
 * 143 bytes, 16 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fcbb30 g_141fcbb30 addr
 *   0x141fcd180 g_141fcd180 addr
 *   0x141fcd2c0 g_141fcd2c0 addr
 *   0x141fcd460 g_141fcd460 addr
 *   0x141fcd560 g_141fcd560 addr
 *   0x141fcd620 g_141fcd620 addr
 *   0x141fcd780 g_141fcd780 addr
 *   0x141fcd7e0 g_141fcd7e0 addr
 *   0x141fcd820 g_141fcd820 addr
 *   0x141fcda80 g_141fcda80 addr
 *   0x141fce900 g_141fce900 addr
 *   0x141fcee00 g_141fcee00 addr
 *   0x14251aad0 g_14251aad0 addr
 * interface:
 *   signature: i64@rax sub_1412f0790(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f0790 sub_1412f0790 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f0790(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = a2 - 1;
    *(uint32_u *)a3 = 0;
    if (v1 > 21) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return (uint64_t)&g_141fcbb30;
    case 1:
        return (uint64_t)&g_14251aad0;
    case 2:
        return (uint64_t)&g_141fcd180;
    case 3:
        return (uint64_t)&g_141fcd2c0;
    case 4:
        return (uint64_t)&g_141fcd560;
    case 5: case 6: case 7: case 8: case 14: case 15: case 16: case 17: case 18:
        break;
    case 9:
        return (uint64_t)&g_141fcd820;
    case 10:
        return (uint64_t)&g_141fcd460;
    case 11:
        return (uint64_t)&g_141fcd620;
    case 12:
        return (uint64_t)&g_141fcd780;
    case 13:
        return (uint64_t)&g_141fcd7e0;
    case 19:
        return (uint64_t)&g_141fcda80;
    case 20:
        return (uint64_t)&g_141fce900;
    case 21:
        return (uint64_t)&g_141fcee00;
    default:
        __unreachable();
    }
    return 0;
}
