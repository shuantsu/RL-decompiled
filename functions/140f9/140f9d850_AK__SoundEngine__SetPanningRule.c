/* enum AKRESULT AK::SoundEngine::SetPanningRule(enum AkPanningRule, uint64_t) @ 0x140f9d850
 * name: ?SetPanningRule@SoundEngine@AK@@YA?AW4AKRESULT@@W4AkPanningRule@@_K@Z (symbol); C name AK__SoundEngine__SetPanningRule
 * 80 bytes, 1 blocks, 19 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d860 sub_14028af20
 *   0x140f9d875 sub_140fb7250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetPanningRule(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d850_32) == 13, "");

struct s_140f9d850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d850_33) == 184, "");

// 0x140f9d850 AK__SoundEngine__SetPanningRule (80 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetPanningRule(uint8_t a1, uint64_t a2)
{
    uint16_t v1;
    struct s_140f9d850_32 *v2;
    uint64_t v3;

    v1 = (uint16_t)sub_14028af20();
    v2 = (struct s_140f9d850_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 48, v1);
    v2->f0x4_64 = a2;
    v2->f0xc_8 = a1;
    v3 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    return 1;
}
