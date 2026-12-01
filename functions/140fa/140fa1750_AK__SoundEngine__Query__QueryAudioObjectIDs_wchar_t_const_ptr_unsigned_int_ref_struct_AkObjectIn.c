/* enum AKRESULT AK::SoundEngine::Query::QueryAudioObjectIDs(wchar_t const*, unsigned int&, struct AkObjectInfo*) @ 0x140fa1750
 * name: ?QueryAudioObjectIDs@Query@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WAEAIPEAUAkObjectInfo@@@Z (symbol); C name AK__SoundEngine__Query__QueryAudioObjectIDs_wchar_t_const_ptr_unsigned_int_ref_struct_AkObjectInfo_ptr
 * 64 bytes, 3 blocks, 20 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa1760 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::Query::QueryAudioObjectIDs(unsigned int, unsigned int&, struct AkObjectInfo*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__QueryAudioObjectIDs_wchar_t_const_ptr_unsigned_int_ref_struct_AkObjectInfo_ptr(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa1750 AK__SoundEngine__Query__QueryAudioObjectIDs_wchar_t_const_ptr_unsigned_int_ref_struct_AkObjectInfo_ptr (64 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__QueryAudioObjectIDs_wchar_t_const_ptr_unsigned_int_ref_struct_AkObjectInfo_ptr(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    if ((uint32_t)v1 != 0) {
        return AK__SoundEngine__Query__QueryAudioObjectIDs_unsigned_int_unsigned_int_ref_struct_AkObjectInfo_ptr((uint32_t)v1, a2, a3);
    }
    return 15;
}
