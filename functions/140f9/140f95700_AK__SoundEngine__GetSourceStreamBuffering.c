/* enum AKRESULT AK::SoundEngine::GetSourceStreamBuffering(unsigned int, int&, bool&) @ 0x140f95700
 * name: ?GetSourceStreamBuffering@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAHAEA_N@Z (symbol); C name AK__SoundEngine__GetSourceStreamBuffering
 * 109 bytes, 5 blocks, 33 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9573a sub_140ff6d90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetSourceStreamBuffering(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6d90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f95700 AK__SoundEngine__GetSourceStreamBuffering (109 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetSourceStreamBuffering(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = sub_140ff6d90(*(uint64_u *)&g_142517bf0, a1, a2, &shadow_3);
    if ((uint32_t)v1 != 1) {
        *(uint32_u *)a2 = 0;
        *(uint8_t *)a3 = 0;
        return v1;
    }
    *(uint8_t *)a3 = shadow_3 == (uint32_t)v1;
    return v1;
}
