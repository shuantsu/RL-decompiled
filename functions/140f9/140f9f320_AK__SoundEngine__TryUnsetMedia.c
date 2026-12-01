/* enum AKRESULT AK::SoundEngine::TryUnsetMedia(struct AkSourceSettings*, unsigned int, enum AKRESULT*) @ 0x140f9f320
 * name: ?TryUnsetMedia@SoundEngine@AK@@YA?AW4AKRESULT@@PEAUAkSourceSettings@@IPEAW43@@Z (symbol); C name AK__SoundEngine__TryUnsetMedia
 * 36 bytes, 3 blocks, 9 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fedf20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__TryUnsetMedia(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fedf20_1; /* likely: accessed elsewhere (types.h) */

struct s_140fedf20_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9f320 AK__SoundEngine__TryUnsetMedia (36 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__TryUnsetMedia(struct s_140fedf20_1 *a1, uint32_t a2, void *a3)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fedf20(*(uint64_u *)&g_142517c40, a1, a2, a3);
    }
    return 102;
}
