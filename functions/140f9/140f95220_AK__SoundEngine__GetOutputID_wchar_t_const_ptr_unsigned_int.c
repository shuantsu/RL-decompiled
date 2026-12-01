/* uint64_t AK::SoundEngine::GetOutputID(wchar_t const*, unsigned int) @ 0x140f95220
 * name: ?GetOutputID@SoundEngine@AK@@YA_KPEB_WI@Z (symbol); C name AK__SoundEngine__GetOutputID_wchar_t_const_ptr_unsigned_int
 * 107 bytes, 7 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9522a unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f95258 sub_140fa1b30
 *   0x140f9526a sub_140fd0100
 *   0x140f9527d sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetOutputID_wchar_t_const_ptr_unsigned_int(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95220_32) == 40, "");

// 0x140f95220 AK__SoundEngine__GetOutputID_wchar_t_const_ptr_unsigned_int (107 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetOutputID_wchar_t_const_ptr_unsigned_int(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_140f95220_32 *v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a2;
    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    v2 = shadow_2;
    v3 = ((uint64_t)v2 << 32) | (uint32_t)v1;
    shadow_3 = v1;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return v3;
    }
    if ((uint32_t)v1 == 0 || v2 == 0) {
        sub_140fa1b30(shadow_1);
        v4 = (struct s_140f95220_32 *)sub_140fd0100(&shadow_3, &shadow_2, 1);
        if (v4 != NULL) {
            v3 = v4->f0x20_64;
        }
        sub_140fa1ef0(shadow_1) /* likely */;
    }
    return v3;
}
