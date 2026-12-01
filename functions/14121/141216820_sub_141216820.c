/* sub_141216820 @ 0x141216820
 * 155 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216830 __chkstk
 *   0x141216851 memset (import)
 *   0x14121688f memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141216820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141216820 sub_141216820 (155 bytes)
// likely: the result (heuristic)
int32_t sub_141216820(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if (a4 >= a2) {
        if (a4 != a2) {
            v1 = 0;
            do {
                if (*(uint8_t *)(a2 + a3 + v1) != 0) {
                    return 0;
                }
                v1 = v1 + 1;
            } while (v1 < a4 - a2);
        }
        if (*(int8_t *)(a2 + a3 - 1) < 0) {
            return 0;
        }
        a4 = a2;
    } else {
        memset(a1 + a4, 0, a2 - a4) /* likely */;
    }
    memcpy(a1, a3, a4) /* likely */;
    return 1;
}
