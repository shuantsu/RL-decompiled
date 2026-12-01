/* sub_1416cfde0 @ 0x1416cfde0
 * 296 bytes, 27 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cfe3c sub_1416d5b30
 * structure: 14 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cfde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cfde0 sub_1416cfde0 (296 bytes)
// likely: the result (heuristic)
int32_t sub_1416cfde0(void *a1, void *a2, void *a3, void *a4)
{
    int64_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5;

    if (a2 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)a2 != 0) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    if (*(uint8_t *)(a2 + 1) != 45) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    a2 = a2 + 2;
    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a3 - (uint64_t)a2;
    for (;;) {
        v2 = *(uint8_t *)a2;
        if (v2 != 0) {
            v3 = sub_1416d5b30(v2, *(uint8_t *)(a2 + 1));
        } else {
            v3 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)v3 <= 27) {
            switch ((int64_t)(int32_t)v3) {
            case 0: case 1: case 8:
                *(ptr_u *)a4 = a2;
                return 0;
            case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                goto L_1416cfe66;
            case 5:
                if (v1 >= 2) goto L_1416cfe66;
                break;
            case 6:
                if (v1 >= 3) {
                    a2 = a2 + 3;
                    v1 = v1 - 3;
                    goto continue_b12;
                }
                break;
            case 7:
                if (v1 >= 4) {
                    a2 = a2 + 4;
                    v1 = v1 - 4;
                    goto continue_b12;
                }
                break;
            case 27:
                v4 = a2 + 2;
                v1 = v1 - 2;
                if (v4 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v4 != 0 || *(uint8_t *)(a2 + 3) != 45) {
                    a2 = v4;
                    goto continue_b12;
                }
                v5 = a2 + 4;
                if (v5 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v5 != 0 || *(uint8_t *)(a2 + 5) != 62) {
                    a2 = v5;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                *(ptr_u *)a4 = a2 + 6;
                return 13;
            default:
                __unreachable();
            }
            return 0xfffffffe;
        }
    L_1416cfe66:
        a2 = a2 + 2;
        v1 = v1 - 2;
    continue_b12:
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
}
