/* sub_1404d9a00 @ 0x1404d9a00
 * 171 bytes, 20 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404d9a00(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404d9a00 sub_1404d9a00 (171 bytes)
// likely: the result (heuristic)
void *sub_1404d9a00(void *a1, uint32_t a2)
{
    if (a2 > 18) {
        return NULL;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        return a1 + 1008;
    case 1:
        return a1 + 1072;
    case 2:
        return a1 + 1136;
    case 3:
        return a1 + 1208;
    case 4:
        return a1 + 1488;
    case 5:
        return a1 + 680;
    case 6:
        return a1 + 744;
    case 7:
        return a1 + 808;
    case 8:
        return a1 + 872;
    case 9:
        return a1 + 936;
    case 10:
        return a1 + 1288;
    case 11:
        return a1 + 1352;
    case 12:
        return a1 + 1416;
    case 13:
        return a1 + 1616;
    case 14:
        return a1 + 1688;
    case 15:
        return a1 + 1760;
    case 16: case 17: case 18:
        return a1 + 1824;
    default:
        __unreachable();
    }
}
