/* enum AKRESULT AK::SoundEngine::ResetRTPCValue(unsigned int, uint64_t, int, enum AkCurveInterpolation, bool) @ 0x140f9a7b0
 * name: ?ResetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@I_KHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__ResetRTPCValue_unsigned_int_uint64_t_int_enum_AkCurveInterpolation_bool
 * 192 bytes, 8 blocks, 47 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a7f2 sub_14091f7a0
 *   0x140f9a807 sub_140fb7250
 *   0x140f9a80e sub_14028af30
 *   0x140f9a823 sub_140fb7250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__ResetRTPCValue_unsigned_int_uint64_t_int_enum_AkCurveInterpolation_bool(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a7b0_32) == 29, "");

struct s_140f9a7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a7b0_33) == 184, "");

// 0x140f9a7b0 AK__SoundEngine__ResetRTPCValue_unsigned_int_uint64_t_int_enum_AkCurveInterpolation_bool (192 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ResetRTPCValue_unsigned_int_uint64_t_int_enum_AkCurveInterpolation_bool(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2, v4;
    struct s_140f9a7b0_32 *v3;
    uint64_t v5;
    uint32_t v6;

    v1 = a5;
    if (*(uint8_t *)&g_142517b94 != 0) {
        if (a3 != 0 || v1 != 0) {
            v2 = (uint16_t)sub_14028af30();
            v3 = (struct s_140f9a7b0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 6, v2);
            v3->f0x14_32 = a3;
            v3->f0x18_32 = a4;
            v3->f0x1c_8 = v1;
        } else {
            v4 = (uint16_t)sub_14091f7a0();
            v3 = (struct s_140f9a7b0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 5, v4);
        }
        v3->f0x4_64 = a2;
        v3->f0x10_32 = 0;
        v3->f0xc_32 = a1;
        v5 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
        v6 = 1;
    } else {
        v6 = 102;
    }
    return v6;
}
