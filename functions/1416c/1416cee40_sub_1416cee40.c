/* sub_1416cee40 @ 0x1416cee40
 * 200 bytes, 15 blocks, 56 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 1 switches, 1 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_1416cee40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cee40 sub_1416cee40 (200 bytes)
// likely: the result (heuristic)
int32_t sub_1416cee40(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v7;
    uint8_t v3, v4;
    bool v6;

    v1 = *(uint8_t *)a2;
    v2 = (uint32_t)*(uint8_t *)(a1 + v1 + 144) - 5;
    if (v2 > 24) {
        v3 = *(uint8_t *)a3;
        if (*(uint8_t *)a2 != v3) {
            v4 = *(uint8_t *)(a1 + v3 + 144);
            if (v4 <= 29 && ((uint32_t)0x2fc000e0 >> ((uint32_t)v4 & 0x1f)) & 1) {
                return 0;
            }
        }
        return 1;
    }
    v5 = v2;
    do {
        switch ((int64_t)(int32_t)v5) {
        case 0:
            goto L_b5;
        case 1:
            break;
        case 2:
            if ((uint8_t)v1 != *(uint8_t *)a3) {
                return 0;
            }
            a2 = a2 + 1;
            a3 = a3 + 1;
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23:
            v3 = *(uint8_t *)a3;
            if (*(uint8_t *)a2 != v3) {
                v4 = *(uint8_t *)(a1 + v3 + 144);
                if (v4 <= 29 && ((uint32_t)0x2fc000e0 >> ((uint32_t)v4 & 0x1f)) & 1) {
                    return 0;
                }
            }
            return 1;
        case 17: case 18: case 19: case 20: case 21: case 22: case 24:
            v6 = *(uint8_t *)a3 == (uint8_t)v1;
            a2 = a2 + 1;
            a3 = a3 + 1;
            goto L_b8;
        default:
            __unreachable();
        }
        if (*(uint8_t *)a2 != *(uint8_t *)a3) {
            return 0;
        }
        a2 = a2 + 1;
        a3 = a3 + 1;
    L_b5:
        if (*(uint8_t *)a2 != *(uint8_t *)a3) {
            return 0;
        }
        v6 = *(uint8_t *)(a2 + 1) == *(uint8_t *)(a3 + 1);
        a2 = a2 + 2;
        a3 = a3 + 2;
    L_b8:
        if (!v6) {
            return 0;
        }
        v1 = *(uint8_t *)a2;
        v7 = (uint32_t)*(uint8_t *)(a1 + v1 + 144) - 5;
        v5 = v7;
    } while (v5 < 25);
    v3 = *(uint8_t *)a3;
    if (*(uint8_t *)a2 != v3) {
        v4 = *(uint8_t *)(a1 + v3 + 144);
        if (v4 <= 29 && ((uint32_t)0x2fc000e0 >> ((uint32_t)v4 & 0x1f)) & 1) {
            return 0;
        }
    }
    return 1;
}
