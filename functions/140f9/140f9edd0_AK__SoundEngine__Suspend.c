/* enum AKRESULT AK::SoundEngine::Suspend(bool, bool) @ 0x140f9edd0
 * name: ?Suspend@SoundEngine@AK@@YA?AW4AKRESULT@@_N0@Z (symbol); C name AK__SoundEngine__Suspend
 * 46 bytes, 3 blocks, 11 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fb85e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe70 g_14238fe70 read 4
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Suspend(i8 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb85e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9edd0 AK__SoundEngine__Suspend (46 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Suspend(uint8_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fb85e0(*(uint64_u *)&g_142517c30, 1, a1, a2 != 0 ? *(uint32_u *)&g_14238fe70 : 0);
    }
    return 102;
}
