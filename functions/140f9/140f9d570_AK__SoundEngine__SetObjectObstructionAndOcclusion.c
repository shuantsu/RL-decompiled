/* enum AKRESULT AK::SoundEngine::SetObjectObstructionAndOcclusion(uint64_t, uint64_t, float, float) @ 0x140f9d570
 * name: ?SetObjectObstructionAndOcclusion@SoundEngine@AK@@YA?AW4AKRESULT@@_K0MM@Z (symbol); C name AK__SoundEngine__SetObjectObstructionAndOcclusion
 * 217 bytes, 12 blocks, 55 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d5ee sub_140477e50
 *   0x140f9d603 sub_140fb7250
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetObjectObstructionAndOcclusion(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d570_32) == 28, "");

struct s_140f9d570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d570_33) == 184, "");

// 0x140f9d570 AK__SoundEngine__SetObjectObstructionAndOcclusion (217 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetObjectObstructionAndOcclusion(uint64_t a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v2;
    uint16_t v3;
    struct s_140f9d570_32 *v4;
    uint64_t v5;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (((uint32_t)a3 & 0x7fffffff) > 0x7f7fffff) {
        return 95;
    }
    if (as_f32((uint32_t)a3) >= 0.0f) {
        v1 = f32_min_x86(as_f32((uint32_t)a3), 1.0f);
    } else {
        v1 = 0.0f;
    }
    if (((uint32_t)a4 & 0x7fffffff) <= 0x7f7fffff) {
        if (!(as_f32((uint32_t)a4) >= 0.0f)) {
            v2 = 0.0f;
        } else {
            v2 = f32_min_x86(as_f32((uint32_t)a4), 1.0f);
        }
        v3 = (uint16_t)sub_140477e50();
        v4 = (struct s_140f9d570_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 21, v3);
        v4->f0x14_32 = as_u32(v1);
        v4->f0x18_32 = as_u32(v2);
        v4->f0x4_64 = a1;
        v4->f0xc_64 = a2;
        v5 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
        return 1;
    }
    return 95;
}
