/* enum AKRESULT AK::SoundEngine::PrepareBank(enum AK::SoundEngine::PreparationType, wchar_t const*, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, enum AK::SoundEngine::AkBankContent, unsigned int) @ 0x140f98c60
 * name: ?PrepareBank@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@PEB_WP6AXIPEBXW43@PEAX@Z4W4AkBankContent@12@I@Z (symbol); C name AK__SoundEngine__PrepareBank_h7fbd3189
 * 190 bytes, 5 blocks, 46 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f98caf sub_140fe8500
 *   0x140f98cd3 sub_140f942d0
 *   0x140f98d09 sub_140f98e60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17208 u".bnk"
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareBank_h7fbd3189(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f98c60 AK__SoundEngine__PrepareBank_h7fbd3189 (190 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareBank_h7fbd3189(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_28[16];
    uint128_t local_18;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    *(uint64_u *)local_28 = 0;
    *(uint8_t *)&local_28[8] = 0;
    if ((uint32_t)sub_140fe8500(local_28, a2, u".bnk") == 1) {
        v1 = sub_140f942d0(*(uint64_u *)local_28) /* likely */;
        v2 = a5;
        v3 = a6;
        local_18 = *(uint128_u *)local_28;
        return sub_140f98e60(a1, (uint32_t)v1, v3, &local_18, a3, a4, v2);
    }
    return 52;
}
