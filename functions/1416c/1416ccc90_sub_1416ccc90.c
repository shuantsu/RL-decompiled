/* sub_1416ccc90 @ 0x1416ccc90
 * 276 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cccd4 sub_1416d5b30
 *   0x1416ccd80 sub_1416d5b30
 * structure: 9 ifs, 1 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416ccc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ccc90 sub_1416ccc90 (276 bytes)
// likely: the result (heuristic)
int32_t sub_1416ccc90(void *a1, void *a2, void *a3)
{
    void *v1;
    uint8_t v2, v3, v8;
    uint64_t v4, v5, v9;
    uint32_t v6;
    bool v7;

    do {
        v1 = a2 + 1;
        v2 = *(uint8_t *)v1;
        if (v2 != 0) {
            v3 = *(uint8_t *)a2;
            v4 = sub_1416d5b30(v2, v3);
            v5 = v3;
        } else {
            v5 = *(uint8_t *)a2;
            v4 = *(uint8_t *)(a1 + v5 + 144);
        }
        v6 = (uint32_t)v4 - 5;
        if (v6 <= 24) {
            switch ((int64_t)(int32_t)v6) {
            case 0:
                goto L_b8;
            case 1:
                break;
            case 2:
                if ((uint8_t)v5 != *(uint8_t *)a3) {
                    return 0;
                }
                a2 = v1;
                a3 = a3 + 1;
                break;
            case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23:
                goto L_1416ccd65;
            case 17: case 18: case 19: case 20: case 21: case 22: case 24:
                if (*(uint8_t *)a3 != (uint8_t)v5) {
                    return 0;
                }
                v7 = *(uint8_t *)(a3 + 1) == *(uint8_t *)v1;
                a2 = a2 + 2;
                a3 = a3 + 2;
                continue;
            default:
                __unreachable();
            }
            if (*(uint8_t *)a2 != *(uint8_t *)a3) break;
            a2 = a2 + 1;
            a3 = a3 + 1;
        L_b8:
            if (*(uint8_t *)a2 != *(uint8_t *)a3) break;
            v7 = *(uint8_t *)(a2 + 1) == *(uint8_t *)(a3 + 1);
            a2 = a2 + 2;
            a3 = a3 + 2;
            continue;
        }
    L_1416ccd65:
        v8 = *(uint8_t *)(a3 + 1);
        if (v8 != 0) {
            v9 = sub_1416d5b30(v8, *(uint8_t *)a3);
        } else {
            v9 = *(uint8_t *)(a1 + *(uint8_t *)a3 + 144);
        }
        if ((uint32_t)v9 > 29 || !(((uint32_t)0x2fc000e0 >> ((uint32_t)v9 & 0x1f)) & 1)) {
            return 1;
        }
        return 0;
    } while (v7);
    return 0;
}
