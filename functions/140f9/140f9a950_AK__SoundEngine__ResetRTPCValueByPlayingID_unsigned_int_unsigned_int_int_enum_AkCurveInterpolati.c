/* enum AKRESULT AK::SoundEngine::ResetRTPCValueByPlayingID(unsigned int, unsigned int, int, enum AkCurveInterpolation, bool) @ 0x140f9a950
 * name: ?ResetRTPCValueByPlayingID@SoundEngine@AK@@YA?AW4AKRESULT@@IIHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__ResetRTPCValueByPlayingID_unsigned_int_unsigned_int_int_enum_AkCurveInterpolation_bool
 * 228 bytes, 10 blocks, 61 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a992 sub_140fe1fb0
 *   0x140f9a9ba sub_14091f7a0
 *   0x140f9a9cf sub_140fb7250
 *   0x140f9a9d6 sub_14028af30
 *   0x140f9a9eb sub_140fb7250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__ResetRTPCValueByPlayingID_unsigned_int_unsigned_int_int_enum_AkCurveInterpolation_bool(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a950_32) == 29, "");

struct s_140f9a950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a950_33) == 184, "");

// 0x140f9a950 AK__SoundEngine__ResetRTPCValueByPlayingID_unsigned_int_unsigned_int_int_enum_AkCurveInterpolation_bool (228 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ResetRTPCValueByPlayingID_unsigned_int_unsigned_int_int_enum_AkCurveInterpolation_bool(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v6;
    uint16_t v3, v5;
    struct s_140f9a950_32 *v4;
    uint32_t v7;

    v1 = a5;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v2 = sub_140fe1fb0(*(uint64_u *)&g_142517c18, a2);
    if (v2 != -1) {
        if (a3 != 0 || v1 != 0) {
            v3 = (uint16_t)sub_14028af30();
            v4 = (struct s_140f9a950_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 6, v3);
            v4->f0x14_32 = a3;
            v4->f0x18_32 = a4;
            v4->f0x1c_8 = v1;
        } else {
            v5 = (uint16_t)sub_14091f7a0();
            v4 = (struct s_140f9a950_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 5, v5);
        }
        v4->f0x4_64 = v2;
        v4->f0x10_32 = a2;
        v4->f0xc_32 = a1;
        v6 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
        v7 = 1;
    } else {
        v7 = 94;
    }
    return v7;
}
