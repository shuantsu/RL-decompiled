/* sub_1411231a0 @ 0x1411231a0
 * 109 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411231a5 __chkstk
 *   0x1411231e0 sub_141164720
 *   0x1411231ea OutputDebugStringA (import)
 *   0x141123200 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141f47530 "%s (%d) : %s\n"
 * interface:
 *   signature: i32@rax sub_1411231a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411231a0 sub_1411231a0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1411231a0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_1018[4096];

    __chkstk();
    sub_141164720(local_1018, 4096, "%s (%d) : %s\n", a1, a2, a4) /* likely */;
    OutputDebugStringA(local_1018) /* likely */;
    return 1;
}
