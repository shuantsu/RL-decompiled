/* sub_1416cdea0 @ 0x1416cdea0
 * 130 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cdea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cdea0 sub_1416cdea0 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1416cdea0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    int8_t v3;
    uint32_t v4;

    v1 = a2 + 1;
    v2 = a3 - 1;
    if (v1 == v2) {
        return 1;
    }
    for (;;) {
        v3 = *(uint8_t *)v1;
        v4 = (uint32_t)*(uint8_t *)(a1 + (uint8_t)v3 + 144) - 9;
        if (v4 <= 26) {
            switch ((int64_t)(int32_t)v4) {
            case 0: case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 14: case 15: case 16: case 18: case 21: case 22: case 23: case 24: case 25: case 26:
                goto continue_1416cdf0f;
            case 2: case 3: case 11: case 19: case 20:
                break;
            case 12:
                if (v3 != 9) goto continue_1416cdf0f;
                *(ptr_u *)a4 = v1;
                return 0;
            case 13: case 17:
                if (v3 > -1) goto continue_1416cdf0f;
                break;
            default:
                __unreachable();
            }
        }
        if (v3 != 36 && v3 != 64) break;
    continue_1416cdf0f:
        v1 = v1 + 1;
        if (v1 == v2) {
            return 1;
        }
    }
    *(ptr_u *)a4 = v1;
    return 0;
}
