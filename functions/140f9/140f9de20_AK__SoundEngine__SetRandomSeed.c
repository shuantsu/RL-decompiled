/* void AK::SoundEngine::SetRandomSeed(unsigned int) @ 0x140f9de20
 * name: ?SetRandomSeed@SoundEngine@AK@@YAXI@Z (symbol); C name AK__SoundEngine__SetRandomSeed
 * 66 bytes, 3 blocks, 16 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9de31 sub_14028ee10
 *   0x140f9de46 sub_140fb7250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void AK__SoundEngine__SetRandomSeed(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9de20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9de20_32) == 8, "");

struct s_140f9de20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9de20_33) == 184, "");

// 0x140f9de20 AK__SoundEngine__SetRandomSeed (66 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__SetRandomSeed(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = (uint16_t)sub_14028ee10();
        *(uint32_u *)(sub_140fb7250(*(uint64_u *)&g_142517c30, 52, v1) + 4) = a1;
        v2 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    }
    return;
}
