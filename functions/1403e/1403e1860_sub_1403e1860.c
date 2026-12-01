/* sub_1403e1860 @ 0x1403e1860
 * 174 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e18c4 sub_1403963c0
 *   0x1403e18d6 GetCurrentProcess (import)
 *   0x1403e18e1 TerminateProcess (import) noreturn
 *   0x1403e18f7 DefWindowProcW (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7aca0 u"appRequestExit(%i)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 * interface:
 *   signature: i64@rax sub_1403e1860(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e1860 sub_1403e1860 (174 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e1860(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a2 != 16) {
        if (a2 != 536) {
            v1 = DefWindowProcW(a1, a2) /* likely */;
            return v1;
        }
        if (a3 == 0 || a3 == 1) {
            return 0x424d5144;
        }
    }
    if (*(uint32_u *)&g_1423b8e64 != 0) {
        v1 = DefWindowProcW(a1, a2) /* likely */;
        return v1;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"appRequestExit(%i)", 1) /* likely */;
    v2 = (uint32_t)-(int32_t)(*(uint32_u *)&g_1423b8e34 != 0) & 3;
    v3 = GetCurrentProcess() /* likely */;
    TerminateProcess(v3, v2) /* likely */; /* does not return */
}
