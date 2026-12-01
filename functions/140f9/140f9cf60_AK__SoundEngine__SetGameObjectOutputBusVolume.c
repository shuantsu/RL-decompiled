/* enum AKRESULT AK::SoundEngine::SetGameObjectOutputBusVolume(uint64_t, uint64_t, float) @ 0x140f9cf60
 * name: ?SetGameObjectOutputBusVolume@SoundEngine@AK@@YA?AW4AKRESULT@@_K0M@Z (symbol); C name AK__SoundEngine__SetGameObjectOutputBusVolume
 * 170 bytes, 7 blocks, 43 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9cfb0 sub_140477e10
 *   0x140f9cfc5 sub_140fb7250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetGameObjectOutputBusVolume(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d9d290_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9cf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9cf60_32) == 24, "");

struct s_140f9cf60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9cf60_33) == 184, "");

// 0x140f9cf60 AK__SoundEngine__SetGameObjectOutputBusVolume (170 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetGameObjectOutputBusVolume(void *a1, uint64_t a2, uint128_t a3)
{
    float v1;
    uint16_t v2;
    struct s_140f9cf60_32 *v3;
    uint64_t v4;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (((uint32_t)a3 & 0x7fffffff) > 0x7f7fffff) {
        return 95;
    }
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        v1 = 0.0f;
    } else {
        v1 = f32_min_x86(as_f32((uint32_t)a3), 16.0f);
    }
    v2 = (uint16_t)sub_140477e10();
    v3 = (struct s_140f9cf60_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 20, v2);
    v3->f0x14_32 = as_u32(v1);
    v3->f0x4_64 = (uint64_t)a1;
    v3->f0xc_64 = a2;
    v4 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    return 1;
}
