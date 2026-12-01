/* sub_1411aabf0 @ 0x1411aabf0
 * 314 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aabfb __chkstk
 *   0x1411aad0a sub_1411f29a0
 *   0x1411aad18 sub_1411f20e0
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f590b4 "ECDSA"
 *   0x141f592c0 "DSA"
 *   0x141f5a238 "RSA-PSS"
 *   0x141f5a240 "PSS"
 * interface:
 *   signature: void sub_1411aabf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411aabf0 sub_1411aabf0 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1411aabf0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;

    __chkstk();
    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v1) != *(uint8_t *)("RSA" + v1)) break;
        if (v1 == 3) {
            *(uint32_u *)a1 = 6;
            return;
        }
        v1 = v1 + 1;
    }
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v2) != *(uint8_t *)("RSA-PSS" + v2)) break;
        if (v2 == 7) {
            *(uint32_u *)a1 = 912;
            return;
        }
        v2 = v2 + 1;
    }
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v3) != *(uint8_t *)("PSS" + v3)) break;
        if (v3 == 3) {
            *(uint32_u *)a1 = 912;
            return;
        }
        v3 = v3 + 1;
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v4) != *(uint8_t *)("DSA" + v4)) break;
        if (v4 == 3) {
            *(uint32_u *)a1 = 116;
            return;
        }
        v4 = v4 + 1;
    }
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v5) != *(uint8_t *)("ECDSA" + v5)) break;
        if (v5 == 5) {
            *(uint32_u *)a1 = 408;
            return;
        }
        v5 = v5 + 1;
    }
    v6 = (uint32_t)sub_1411f29a0(a3);
    *(uint32_u *)a2 = v6;
    if (v6 == 0) {
        *(uint32_u *)a2 = (uint32_t)sub_1411f20e0(a3);
    }
    return;
}
