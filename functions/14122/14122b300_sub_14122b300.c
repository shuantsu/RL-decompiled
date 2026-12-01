/* sub_14122b300 @ 0x14122b300
 * 135 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b310 __chkstk
 *   0x14122b344 calloc (import)
 *   0x14122b35c strcpy_s (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14122b300(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122b300 sub_14122b300 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_14122b300(void *a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        if (*(uint8_t *)(a1 + v1 + 1) != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    v2 = v1 + 2;
    v3 = calloc(1, v2) /* likely */;
    if (v3 != 0) {
        strcpy_s(v3, v2, a1) /* likely */;
        return v3;
    }
    return 0;
}
