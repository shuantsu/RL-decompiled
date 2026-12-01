/* sub_1411e8010 @ 0x1411e8010
 * 192 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8023 __chkstk
 *   0x1411e8059 sub_14121fb80
 *   0x1411e8085 sub_14123c4b0
 *   0x1411e809d sub_14121f720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f651d0 g_141f651d0 arg
 * interface:
 *   signature: i64@rax sub_1411e8010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e8010 sub_1411e8010 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e8010(void *a1, void *a2, int64_t a3)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v4;
    int32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = *(uint64_u *)a2;
    v1 = a1 == NULL;
    if (v1 || *(uint64_u *)a1 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = sub_14121fb80(a1, &shadow_0, a3, &g_141f651d0);
    if (v3 == 0) {
        return 0;
    }
    v4 = shadow_0;
    v5 = (uint32_t)a3 + (*(uint32_u *)a2 - (uint32_t)v4);
    if (v5 < 1) {
        *(uint64_u *)a2 = v4;
        return v3;
    }
    if (sub_14123c4b0(v3 + 320, &shadow_0, (uint32_t)v5) == 0) {
        if (v2 == 0) {
            return 0;
        }
        sub_14121f720(v3, &g_141f651d0);
        if (v1) {
            return 0;
        }
        *(uint64_u *)a1 = 0;
        return 0;
    }
    v4 = shadow_0;
    *(uint64_u *)a2 = v4;
    return v3;
}
