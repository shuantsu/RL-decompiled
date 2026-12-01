/* enum AKRESULT AK::SoundEngine::DynamicSequence::Resume(unsigned int, int, enum AkCurveInterpolation) @ 0x140f9b490
 * name: ?Resume@DynamicSequence@SoundEngine@AK@@YA?AW4AKRESULT@@IHW4AkCurveInterpolation@@@Z (symbol); C name AK__SoundEngine__DynamicSequence__Resume
 * 157 bytes, 5 blocks, 40 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9b4bd sub_140f95500
 *   0x140f9b4ca sub_140477e10
 *   0x140f9b4df sub_140fb7250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicSequence__Resume(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95500_16; /* likely: accessed elsewhere (types.h) */

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9b490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* struct s_140f95500_16 * */
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b490_32) == 24, "");

struct s_140f9b490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b490_33) == 184, "");

// 0x140f9b490 AK__SoundEngine__DynamicSequence__Resume (157 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicSequence__Resume(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140f95500_16 *v1;
    uint16_t v2;
    struct s_140f9b490_32 *v3;
    uint64_t v4;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = (struct s_140f95500_16 *)sub_140f95500(a1);
    if (v1 == NULL) {
        return 94;
    }
    v2 = (uint16_t)sub_140477e10();
    v3 = (struct s_140f9b490_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 25, v2);
    v3->f0x4_64 = (uint64_t)v1;
    v3->f0xc_32 = 2;
    v3->f0x10_32 = a2;
    v3->f0x14_32 = a3;
    v4 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    return 1;
}
