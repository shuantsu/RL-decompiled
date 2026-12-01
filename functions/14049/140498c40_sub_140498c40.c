/* sub_140498c40 @ 0x140498c40
 * 67 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140498c72 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422baa00 g_1422baa00 read|write 8
 *   0x1422baa08 g_1422baa08 write 4
 *   0x1422baa0c g_1422baa0c read|write 4
 * interface:
 *   signature: void sub_140498c40()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498c40 sub_140498c40 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140498c40(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1422baa0c;
    *(uint32_u *)&g_1422baa08 = 0;
    if (v1 <= -1 && v1 != 0) {
        v2 = *(uint64_u *)&g_1422baa00;
        *(uint32_u *)&g_1422baa0c = 0;
        if (v2 != 0) {
            *(uint64_u *)&g_1422baa00 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return;
}
