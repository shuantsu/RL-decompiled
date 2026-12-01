/* sub_1416d0400 @ 0x1416d0400
 * 295 bytes, 27 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d043e sub_1416d5b30
 *   0x1416d04ee sub_1416d5b30
 * structure: 11 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d0400(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d0400 sub_1416d0400 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1416d0400(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    int64_t v2;
    uint8_t v3, v6;
    uint64_t v4, v7;

    v1 = (void *)a5;
    if (a3 == a4) {
        return 0xffffffff;
    }
    v2 = (uint64_t)a4 - (uint64_t)a3;
    do {
        v3 = *(uint8_t *)a3;
        if (v3 != 0) {
            v4 = sub_1416d5b30(v3, *(uint8_t *)(a3 + 1));
        } else {
            v4 = *(uint8_t *)(a2 + *(uint8_t *)(a3 + 1) + 144);
        }
        if ((uint32_t)v4 <= 13) {
            switch ((int64_t)(int32_t)v4) {
            case 0: case 1: case 8:
                *(ptr_u *)v1 = a3;
                return 0;
            case 2: case 3: case 4: case 9: case 10: case 11:
                goto L_1416d045d;
            case 5:
                if (v2 >= 2) goto L_1416d045d;
                break;
            case 6:
                if (v2 >= 3) {
                    a3 = a3 + 3;
                    v2 = v2 - 3;
                    continue;
                }
                break;
            case 7:
                if (v2 >= 4) {
                    a3 = a3 + 4;
                    v2 = v2 - 4;
                    continue;
                }
                break;
            case 12: case 13:
                v5 = a3 + 2;
                if ((uint32_t)v4 != a1) {
                    a3 = v5;
                    v2 = v2 - 2;
                    continue;
                }
                if (v5 == a4) {
                    return 0xffffffe5;
                }
                *(ptr_u *)v1 = v5;
                v6 = *(uint8_t *)v5;
                if (v6 != 0) {
                    v7 = sub_1416d5b30(v6, *(uint8_t *)(a3 + 3));
                } else {
                    v7 = *(uint8_t *)(a2 + *(uint8_t *)(a3 + 3) + 144);
                }
                if ((uint32_t)v7 > 30 || !(((uint32_t)0x40300e00 >> ((uint32_t)v7 & 0x1f)) & 1)) {
                    return 0;
                }
                return 27;
            default:
                __unreachable();
            }
            return 0xfffffffe;
        }
    L_1416d045d:
        a3 = a3 + 2;
        v2 = v2 - 2;
    } while (a3 != a4);
    return 0xffffffff;
}
