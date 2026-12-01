/* enum AKRESULT AK::SoundEngine::PrepareBank(enum AK::SoundEngine::PreparationType, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, enum AK::SoundEngine::AkBankContent, unsigned int) @ 0x140f988e0
 * name: ?PrepareBank@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@IP6AXIPEBXW43@PEAX@Z3W4AkBankContent@12@I@Z (symbol); C name AK__SoundEngine__PrepareBank_h5a5c0eda
 * 92 bytes, 3 blocks, 19 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f98932 sub_140f98e60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareBank_h5a5c0eda(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f988e0 AK__SoundEngine__PrepareBank_h5a5c0eda (92 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareBank_h5a5c0eda(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = a5;
        *(uint64_u *)local_18 = 0;
        *(uint8_t *)&local_18[8] = 0;
        v2 = a6;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        return sub_140f98e60(a1, a2, v2, local_18, a3, a4, v1);
    }
    return 102;
}
