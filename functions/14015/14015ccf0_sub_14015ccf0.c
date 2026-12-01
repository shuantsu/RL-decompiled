/* sub_14015ccf0 @ 0x14015ccf0
 * 79 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015cd19 (indirect)
 *   0x14015cd38 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0830 g_1423a0830 read|write 8
 *   0x1423a0838 g_1423a0838 read|write 1
 *   0x14251f250 g_14251f250 read 8
 * interface:
 *   signature: i64@rax sub_14015ccf0()  [parameters at least these (an indirect call or code the analysis does not follow may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015ccf0 sub_14015ccf0 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_14015ccf0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14251f250;
    v2 = *(uint64_u *)&g_1423a0830;
    if (v1 != 0) {
        if (v2 != 0) {
            return ((fn_t)v2)() /* likely */;
        }
        if (*(uint8_t *)&g_1423a0838 != (uint8_t)v2) {
            return 0xfffffffd;
        }
        v2 = ((fn_t)v1)(0x2ec50c2b) /* likely */;
        *(uint8_t *)&g_1423a0838 = 1;
        *(uint64_u *)&g_1423a0830 = v2;
    }
    if (v2 != 0) {
        return ((fn_t)v2)() /* likely */;
    }
    return 0xfffffffd;
}
