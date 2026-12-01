/* enum AKRESULT AK::SoundEngine::SetOutputVolume(uint64_t, float) @ 0x140f9d7c0
 * name: ?SetOutputVolume@SoundEngine@AK@@YA?AW4AKRESULT@@_KM@Z (symbol); C name AK__SoundEngine__SetOutputVolume
 * 138 bytes, 5 blocks, 35 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d809 sub_14028af20
 *   0x140f9d81e sub_140fb7250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetOutputVolume(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d7c0_32) == 16, "");

struct s_140f9d7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d7c0_33) == 184, "");

// 0x140f9d7c0 AK__SoundEngine__SetOutputVolume (138 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetOutputVolume(uint64_t a1, uint128_t a2)
{
    uint16_t v1;
    struct s_140f9d7c0_32 *v2;
    uint64_t v3;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (((uint32_t)a2 & 0x7fffffff) < 0x7f800000) {
        v1 = (uint16_t)sub_14028af20();
        v2 = (struct s_140f9d7c0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 23, v1);
        v2->f0xc_32 = a2;
        v2->f0x4_64 = a1;
        v3 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        return 1;
    }
    return 95;
}
