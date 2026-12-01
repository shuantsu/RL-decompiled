/* sub_1411eb9a0 @ 0x1411eb9a0
 * 110 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb9ab __chkstk
 *   0x1411eb9db strncmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411eb9a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eb9a0 sub_1411eb9a0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1411eb9a0(void *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;

    __chkstk();
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    v3 = v1 & 0x7fffffff;
    v4 = strncmp(a1, a2, v3) /* likely */;
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    v5 = *(uint8_t *)(a1 + v3);
    if (v5 != 0 && v5 != 46) {
        return 1;
    }
    return 0;
}
