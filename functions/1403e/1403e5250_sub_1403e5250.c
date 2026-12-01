/* sub_1403e5250 @ 0x1403e5250
 * 94 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e5269 sub_1403963c0
 *   0x1403e527f GetCurrentProcess (import)
 *   0x1403e5298 PostQuitMessage (import)
 * tail calls:
 *   TerminateProcess (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7aca0 u"appRequestExit(%i)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e64 g_1423b8e64 write 4
 * interface:
 *   signature: i64@rax sub_1403e5250(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e5250 sub_1403e5250 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e5250(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"appRequestExit(%i)", a1) /* likely */;
    if (a1 == 0) {
        v1 = PostQuitMessage(0) /* likely */;
        *(uint32_u *)&g_1423b8e64 = 1;
        return v1;
    }
    v2 = (uint32_t)-(int32_t)(*(uint32_u *)&g_1423b8e34 != 0) & 3;
    v3 = GetCurrentProcess() /* likely */;
    return TerminateProcess(v3, v2) /* likely */;
}
