/* enum AKRESULT AK::SoundEngine::WakeupFromSuspend(unsigned int) @ 0x140fa01e0
 * name: ?WakeupFromSuspend@SoundEngine@AK@@YA?AW4AKRESULT@@I@Z (symbol); C name AK__SoundEngine__WakeupFromSuspend
 * 35 bytes, 3 blocks, 9 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fb85e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__WakeupFromSuspend(i32 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb85e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa01e0 AK__SoundEngine__WakeupFromSuspend (35 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__WakeupFromSuspend(uint32_t a1)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fb85e0(*(uint64_u *)&g_142517c30, 0, 1, a1);
    }
    return 102;
}
