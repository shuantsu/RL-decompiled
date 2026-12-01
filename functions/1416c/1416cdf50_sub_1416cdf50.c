/* sub_1416cdf50 @ 0x1416cdf50
 * 411 bytes, 35 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cdfac sub_1416d5b30
 * structure: 17 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cdf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cdf50 sub_1416cdf50 (411 bytes)
// likely: the result (heuristic)
int32_t sub_1416cdf50(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v5;
    int64_t v2, v7, v10, v12;
    uint32_t v3;
    uint8_t v4;
    void *v6, *v8, *v9, *v11;

    v1 = (uint64_t)a3 - (uint64_t)a2;
    if (((uint8_t)v1 & 1) != 0) {
        a3 = a2 + (v1 & 0xfffffffffffffffe);
    }
    if (a2 == a3) {
        return 0xffffffff;
    }
    v2 = (uint64_t)a3 - (uint64_t)a2;
    v3 = 0;
    do {
        v4 = *(uint8_t *)a2;
        if (v4 != 0) {
            v5 = sub_1416d5b30(v4, *(uint8_t *)(a2 + 1));
        } else {
            v5 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)v5 > 8) {
            a2 = a2 + 2;
            v2 = v2 - 2;
        } else {
            switch ((int64_t)(int32_t)v5) {
            case 0: case 1: case 8:
                *(ptr_u *)a4 = a2;
                return 0;
            case 2:
                v6 = a2 + 2;
                v7 = v2 - 2;
                if (v6 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v6 != 0 || *(uint8_t *)(a2 + 3) != 33) {
                    a2 = v6;
                    v2 = v7;
                    break;
                }
                v8 = a2 + 4;
                v2 = v2 - 4;
                if (v8 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v8 != 0 || *(uint8_t *)(a2 + 5) != 91) {
                    a2 = v8;
                    break;
                }
                v3 = v3 + 1;
                a2 = v8 + 2;
                v2 = v2 - 2;
                break;
            case 3:
                a2 = a2 + 2;
                v2 = v2 - 2;
                break;
            case 4:
                v9 = a2 + 2;
                v10 = v2 - 2;
                if (v9 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v9 != 0 || *(uint8_t *)(a2 + 3) != 93) {
                    a2 = v9;
                    v2 = v10;
                    break;
                }
                v11 = a2 + 4;
                v12 = v2 - 4;
                if (v11 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v11 != 0 || *(uint8_t *)(a2 + 5) != 62) {
                    a2 = v11;
                    v2 = v12;
                    break;
                }
                a2 = a2 + 6;
                if (v3 == 0) {
                    *(ptr_u *)a4 = a2;
                    return 42;
                }
                v2 = v2 - 6;
                v3 = v3 - 1;
                break;
            case 5:
                if (v2 < 2) {
                    return 0xfffffffe;
                }
                a2 = a2 + 2;
                v2 = v2 - 2;
                break;
            case 6:
                if (v2 < 3) {
                    return 0xfffffffe;
                }
                a2 = a2 + 3;
                v2 = v2 - 3;
                break;
            case 7:
                if (v2 < 4) {
                    return 0xfffffffe;
                }
                a2 = a2 + 4;
                v2 = v2 - 4;
                break;
            default:
                __unreachable();
            }
        }
    } while (a2 != a3);
    return 0xffffffff;
}
