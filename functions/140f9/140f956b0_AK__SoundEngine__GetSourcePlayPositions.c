/* enum AKRESULT AK::SoundEngine::GetSourcePlayPositions(unsigned int, struct AkSourcePosition*, unsigned int*, bool) @ 0x140f956b0
 * name: ?GetSourcePlayPositions@SoundEngine@AK@@YA?AW4AKRESULT@@IPEAUAkSourcePosition@@PEAI_N@Z (symbol); C name AK__SoundEngine__GetSourcePlayPositions
 * 78 bytes, 7 blocks, 23 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f956ea sub_140ff6e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetSourcePlayPositions(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6e40_0; /* likely: accessed elsewhere (types.h) */

// 0x140f956b0 AK__SoundEngine__GetSourcePlayPositions (78 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetSourcePlayPositions(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a3 == NULL || (a2 == NULL && *(uint32_u *)a3 > (uint32_t)(uint64_t)a2)) {
        return 31;
    }
    return sub_140ff6e40(*(uint64_u *)&g_142517bf0, a1, a2, a3, a4);
}
