/* sub_1416fea50 @ 0x1416fea50
 * 182 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fea76 sub_1416fde40
 *   0x1416feaac sub_141701960
 *   0x1416feab7 sub_1417019d0
 *   0x1416feac2 sub_1417019a0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416fea50(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fea50 sub_1416fea50 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_1416fea50(void *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4;

    if (a2 != 0) {
        v1 = (uint64_t)a1;
    } else {
        v1 = sub_1416fde40(a1);
    }
    if (*(uint8_t *)a1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 1;
    do {
        if ((uint64_t)a1 >= v1) {
            v4 = *(uint8_t *)a1;
            if (v4 == 32) {
                v2 = v3 != 0 ? v2 + 3 : v2 + 1;
            } else {
                if ((uint32_t)sub_141701960(v4) == 0) {
                    if ((uint32_t)sub_1417019d0(v4) == 0) {
                        if ((uint32_t)sub_1417019a0(v4) == 0) {
                            v2 = v2 + 2;
                        }
                    }
                }
                v2 = v2 + 1;
                v3 = v4 == 63 ? 0 : (uint32_t)v3;
            }
        } else {
            v2 = v2 + 1;
        }
        a1 = a1 + 1;
    } while (*(uint8_t *)a1 != 0);
    return v2;
}
