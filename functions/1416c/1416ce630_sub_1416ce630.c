/* sub_1416ce630 @ 0x1416ce630
 * 227 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ce686 sub_1416d5b30
 * structure: 9 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416ce630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ce630 sub_1416ce630 (227 bytes)
// likely: the result (heuristic)
int32_t sub_1416ce630(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint8_t v3, v5;
    bool v4;
    uint64_t v6, v7;
    uint32_t v8, v9;

    v1 = a2 + 2;
    v2 = a3 - 2;
    if (v1 == v2) {
        return 1;
    }
    for (;;) {
        v3 = *(uint8_t *)v1;
        v4 = v3 != 0;
        if (v4) {
            v5 = *(uint8_t *)(v1 + 1);
            v6 = sub_1416d5b30(v3, v5);
            v7 = v5;
        } else {
            v7 = *(uint8_t *)(v1 + 1);
            v6 = *(uint8_t *)(a1 + v7 + 144);
        }
        v8 = (uint32_t)v6 - 9;
        if (v8 <= 26) {
            switch ((int64_t)(int32_t)v8) {
            case 0: case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 14: case 15: case 16: case 18: case 21: case 22: case 23: case 24: case 25: case 26:
                goto continue_1416ce6f1;
            case 2: case 3: case 11: case 19: case 20:
                break;
            case 12:
                if (v4 || (uint8_t)v7 != 9) goto continue_1416ce6f1;
                *(ptr_u *)a4 = v1;
                return 0;
            case 13: case 17:
                if (v4) {
                    v9 = 0xffffffff;
                } else {
                    v9 = (int8_t)v7;
                }
                if ((v9 & 0xffffff80) == 0) goto continue_1416ce6f1;
                break;
            default:
                __unreachable();
            }
        }
        if (v4) break;
        if ((uint8_t)v7 != 36 && (uint8_t)v7 != 64) break;
    continue_1416ce6f1:
        v1 = v1 + 2;
        if (v1 == v2) {
            return 1;
        }
    }
    *(ptr_u *)a4 = v1;
    return 0;
}
