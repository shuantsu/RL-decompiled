/* enum AKRESULT AK::SoundEngine::UnsetMedia(struct AkSourceSettings*, unsigned int) @ 0x140fa00d0
 * name: ?UnsetMedia@SoundEngine@AK@@YA?AW4AKRESULT@@PEAUAkSourceSettings@@I@Z (symbol); C name AK__SoundEngine__UnsetMedia
 * 33 bytes, 3 blocks, 8 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fed480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__UnsetMedia(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fed480_1; /* likely: accessed elsewhere (types.h) */

struct s_140fed480_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa00d0 AK__SoundEngine__UnsetMedia (33 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__UnsetMedia(struct s_140fed480_1 *a1, uint32_t a2)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fed480(*(uint64_u *)&g_142517c40, a1, a2);
    }
    return 102;
}
