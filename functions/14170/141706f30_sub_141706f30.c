/* sub_141706f30 @ 0x141706f30
 * 207 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141706fef sub_1416f6900
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202913c "GMT"
 *   0x1420685d4 "00"
 *   0x1420685d8 "%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s"
 * globals:
 *   0x14202913f g_14202913f addr
 * interface:
 *   signature: i64@rax sub_141706f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141706f30 sub_141706f30 (207 bytes)
// likely: the result (heuristic)
uint64_t sub_141706f30(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if ((uint64_t)a1 >= a2) {
        v1 = a1;
    } else {
        v1 = a1;
        while ((uint8_t)(*(uint8_t *)v1 - 48) <= 9) {
            v1 = v1 + 1;
            if ((uint64_t)v1 >= a2) break;
        }
    }
    v2 = a1 + 10;
    if (v1 == v2) {
        v2 = (void *)"00";
    } else if ((uint64_t)v1 - (uint64_t)v2 != 2) {
        return 0;
    }
    if ((uint64_t)v1 >= a2) {
        return 0;
    }
    if (*(uint8_t *)v1 != 90) {
        v3 = v1 + 1;
    } else {
        v3 = (void *)"GMT";
        a2 = (uint64_t)&g_14202913f;
    }
    return sub_1416f6900("%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s", (uint32_t)(*(int8_t *)a1 < 53) + 19, a1, a1 + 2, a1 + 4, a1 + 6, a1 + 8, v2, a2 - (uint64_t)v3, v3) /* likely */;
}
