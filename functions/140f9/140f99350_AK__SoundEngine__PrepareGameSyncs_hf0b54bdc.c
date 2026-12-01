/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, unsigned int, unsigned int*, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*) @ 0x140f99350
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@IPEAIIP6AXIPEBXW43@PEAX@Z5@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_hf0b54bdc
 * 81 bytes, 3 blocks, 20 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99397 sub_140f99cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__PrepareGameSyncs_hf0b54bdc(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99350 AK__SoundEngine__PrepareGameSyncs_hf0b54bdc (81 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__PrepareGameSyncs_hf0b54bdc(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140f99cc0(v2, v1, a1 == 0, a2, a3, a4, v3, 1);
    }
    return 102;
}
