/* enum AKRESULT AK::SoundEngine::Query::GetState(wchar_t const*, unsigned int&) @ 0x140fa1400
 * name: ?GetState@Query@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WAEAI@Z (symbol); C name AK__SoundEngine__Query__GetState_wchar_t_const_ptr_unsigned_int_ref
 * 86 bytes, 1 blocks, 23 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa140d unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fa1419 sub_140fa1b30
 *   0x140fa142a sub_140fa60a0
 *   0x140fa1437 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetState_wchar_t_const_ptr_unsigned_int_ref(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa60a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa1400 AK__SoundEngine__Query__GetState_wchar_t_const_ptr_unsigned_int_ref (86 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetState_wchar_t_const_ptr_unsigned_int_ref(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    sub_140fa1b30(shadow_2);
    v2 = sub_140fa60a0(*(uint64_u *)&g_142517c38, (uint32_t)v1, a2);
    sub_140fa1ef0(shadow_2) /* likely */;
    return (uint8_t)v2 != 0 ? (uint32_t)1 : 15;
}
