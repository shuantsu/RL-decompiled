/* enum AKRESULT AK::SoundEngine::SetOfflineRendering(bool) @ 0x140f9d650
 * name: ?SetOfflineRendering@SoundEngine@AK@@YA?AW4AKRESULT@@_N@Z (symbol); C name AK__SoundEngine__SetOfflineRendering
 * 90 bytes, 3 blocks, 23 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d66d sub_14028edb0
 *   0x140f9d682 sub_140fb7250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetOfflineRendering(i8 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d650_32) == 8, "");

struct s_140f9d650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d650_33) == 184, "");

// 0x140f9d650 AK__SoundEngine__SetOfflineRendering (90 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetOfflineRendering(uint8_t a1)
{
    uint16_t v1;
    struct s_140f9d650_32 *v2;
    uint64_t v3;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = (uint16_t)sub_14028edb0();
        v2 = (struct s_140f9d650_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 60, v1);
        v2->f0x6_16 = a1;
        v2->f0x4_16 = 1;
        v3 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        return 1;
    }
    return 102;
}
