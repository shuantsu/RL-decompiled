/* sub_1403e5600 @ 0x1403e5600
 * 166 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e561d _time64 (import)
 *   0x1403e562d _gmtime64_s (import)
 *   0x1403e5645 _localtime64_s (import)
 *   0x1403e5658 _mktime64 (import)
 *   0x1403e5666 _mktime64 (import)
 *   0x1403e5698 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1403e5600()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e5600 sub_1403e5600 (166 bytes)
// likely: the result (heuristic)
int64_t sub_1403e5600(void)
{
    uint64_t v1;
    uint8_t local_68[8];
    uint8_t local_60[32];
    uint32_t local_40;
    uint8_t local_38[32];
    uint32_t local_18;

    _time64(local_68) /* likely */;
    _gmtime64_s(local_60, local_68) /* likely */;
    local_40 = 0xffffffff;
    _localtime64_s(local_38, local_68) /* likely */;
    local_18 = 0xffffffff;
    v1 = _mktime64(local_60) /* likely */;
    return (int64_t)(_mktime64(local_38) /* likely */ - v1) / 60;
}
