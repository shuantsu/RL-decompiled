/* sub_1416fc2b0 @ 0x1416fc2b0
 * 135 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc2b5 __chkstk
 *   0x1416fc2cf getenv (import)
 *   0x1416fc2ed ExpandEnvironmentStringsA (import)
 *   0x1416fc2ff (indirect)
 *   0x1416fc310 __security_check_cookie
 *   0x1416fc32a __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416fc2b0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fc2b0 sub_1416fc2b0 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_1416fc2b0(void)
{
    uint64_t v1;
    uint8_t local_1018;

    __chkstk();
    v1 = getenv() /* likely */;
    local_1018 = 0;
    if (v1 != 0) {
        ExpandEnvironmentStringsA(v1, &local_1018, 4096) /* likely */;
        if (local_1018 != 0) {
            return ((fn_t)*(uint64_u *)&g_1423a8768)(&local_1018) /* likely */;
        }
    }
    return 0;
}
