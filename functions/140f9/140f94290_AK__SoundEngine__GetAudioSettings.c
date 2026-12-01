/* enum AKRESULT AK::SoundEngine::GetAudioSettings(struct AkAudioSettings&) @ 0x140f94290
 * name: ?GetAudioSettings@SoundEngine@AK@@YA?AW4AKRESULT@@AEAUAkAudioSettings@@@Z (symbol); C name AK__SoundEngine__GetAudioSettings
 * 39 bytes, 3 blocks, 10 instructions; found by Export (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetAudioSettings(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94290_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94290_0) == 8, "");

// 0x140f94290 AK__SoundEngine__GetAudioSettings (39 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetAudioSettings(struct s_140f94290_0 *a1)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        a1->f0x0_32 = *(uint16_u *)&g_14238fe7c;
        a1->f0x4_32 = *(uint32_u *)&g_14238fe74;
        return 1;
    }
    return 102;
}
