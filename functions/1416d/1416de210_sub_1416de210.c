/* sub_1416de210 @ 0x1416de210
 * 259 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de22f sub_1416f86f0
 *   0x1416de274 sub_1416f86d0
 *   0x1416de28c sub_1416f86d0
 *   0x1416de2d5 sub_1416ec130
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416de210(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416de210 sub_1416de210 (259 bytes)
// likely: the result (heuristic)
int32_t sub_1416de210(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    void *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1416f86f0(2, a1, shadow_0) != 0) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    v2 = sub_1416f86d0(a1, 46, v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_1416f86d0(a1, 46, v2 - (uint64_t)a1);
        if (v3 != 0) {
            v3 = v3 + 1;
            v1 = v1 + ((uint64_t)a1 - v3);
        }
    }
    v4 = v3 != 0 ? v3 : (uint64_t)a1;
    v5 = v4 > v1 + v4 ? 0 : v1;
    if (v5 == 0) {
        v6 = 5381;
    } else {
        v7 = (void *)v4;
        v6 = 5381;
        do {
            v8 = sub_1416ec130(*(uint8_t *)v7);
            v7 = v7 + 1;
            v6 = (v6 * 33) ^ (int8_t)v8;
        } while ((uint64_t)v7 - v4 < v5);
    }
    return (uint8_t)v6;
}
