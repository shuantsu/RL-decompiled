/* sub_1416c9e00 @ 0x1416c9e00
 * 117 bytes, 9 blocks, 29 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416c9e00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c9e00 sub_1416c9e00 (117 bytes)
// likely: the result (heuristic)
int32_t sub_1416c9e00(void *a1, void *a2)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (uint32_t)*(uint8_t *)(a1 + *(uint8_t *)a2 + 144) - 5;
    if (v1 > 24) {
        return (uint64_t)a2 - (uint64_t)a2;
    }
    v2 = v1;
    v3 = a2;
    do {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v4 = 2;
            break;
        case 1:
            v4 = 3;
            break;
        case 2:
            v4 = 4;
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23:
            return (uint64_t)v3 - (uint64_t)a2;
        case 17: case 18: case 19: case 20: case 21: case 22: case 24:
            v4 = 1;
            break;
        default:
            __unreachable();
        }
        v3 = v3 + v4;
        v5 = (uint32_t)*(uint8_t *)(a1 + *(uint8_t *)v3 + 144) - 5;
        v2 = v5;
    } while (v2 < 25);
    return (uint64_t)v3 - (uint64_t)a2;
}
