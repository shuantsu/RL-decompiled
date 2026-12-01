/* enum AKRESULT AK::SoundEngine::SetBankLoadIOSettings(float, signed char) @ 0x140f9be00
 * name: ?SetBankLoadIOSettings@SoundEngine@AK@@YA?AW4AKRESULT@@MC@Z (symbol); C name AK__SoundEngine__SetBankLoadIOSettings
 * 38 bytes, 3 blocks, 9 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fe4800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBankLoadIOSettings(f32 a0@xmm0, i8 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9be00 AK__SoundEngine__SetBankLoadIOSettings (38 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBankLoadIOSettings(uint128_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fe4800(*(uint64_u *)&g_142517c40 + 8, a1, a2);
    }
    return 102;
}
