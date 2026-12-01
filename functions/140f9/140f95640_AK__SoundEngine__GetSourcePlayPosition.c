/* enum AKRESULT AK::SoundEngine::GetSourcePlayPosition(unsigned int, int*, bool) @ 0x140f95640
 * name: ?GetSourcePlayPosition@SoundEngine@AK@@YA?AW4AKRESULT@@IPEAH_N@Z (symbol); C name AK__SoundEngine__GetSourcePlayPosition
 * 108 bytes, 5 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9569b sub_140ff6e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetSourcePlayPosition(i32 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6e40_0; /* likely: accessed elsewhere (types.h) */

// 0x140f95640 AK__SoundEngine__GetSourcePlayPosition (108 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetSourcePlayPosition(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_140ff6e40_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a2 != NULL) {
        shadow_3 = 1;
        local_18 = 0;
        v1 = *(ptr_u *)&g_142517bf0;
        *(uint128_u *)local_28 = 0;
        v2 = sub_140ff6e40(v1, a1, local_28, &shadow_3, a3);
        *(uint32_u *)a2 = *(uint32_u *)&local_28[8];
        return v2;
    }
    return 31;
}
