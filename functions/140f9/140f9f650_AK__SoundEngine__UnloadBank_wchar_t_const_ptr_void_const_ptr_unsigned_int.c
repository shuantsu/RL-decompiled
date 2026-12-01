/* enum AKRESULT AK::SoundEngine::UnloadBank(wchar_t const*, void const*, unsigned int) @ 0x140f9f650
 * name: ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WPEBXI@Z (symbol); C name AK__SoundEngine__UnloadBank_wchar_t_const_ptr_void_const_ptr_unsigned_int
 * 129 bytes, 3 blocks, 33 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9f6a3 sub_140fe8500
 *   0x140f9f6ab sub_140f943a0
 *   0x140f9f6bc sub_140f9f820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17208 u".bnk"
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__UnloadBank_wchar_t_const_ptr_void_const_ptr_unsigned_int(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9f650 AK__SoundEngine__UnloadBank_wchar_t_const_ptr_void_const_ptr_unsigned_int (129 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__UnloadBank_wchar_t_const_ptr_void_const_ptr_unsigned_int(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint8_t local_10;

    if (*(uint8_t *)&g_142517b94 != 0) {
        local_18 = 0;
        local_10 = 0;
        sub_140fe8500(&local_18, a1, u".bnk");
        v1 = sub_140f943a0(a1) /* likely */;
        return sub_140f9f820((uint32_t)v1, a3, &local_18, a2);
    }
    return 102;
}
