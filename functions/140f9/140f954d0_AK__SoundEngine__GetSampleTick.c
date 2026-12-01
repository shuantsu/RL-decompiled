/* uint64_t AK::SoundEngine::GetSampleTick(void) @ 0x140f954d0
 * name: ?GetSampleTick@SoundEngine@AK@@YA_KXZ (symbol); C name AK__SoundEngine__GetSampleTick
 * 37 bytes, 3 blocks, 9 instructions; found by Export (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetSampleTick()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f954d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f954d0_32) == 140, "");

// 0x140f954d0 AK__SoundEngine__GetSampleTick (37 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetSampleTick(void)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136) * (uint64_t)*(uint16_u *)&g_14238fe7c;
    }
    return 0;
}
