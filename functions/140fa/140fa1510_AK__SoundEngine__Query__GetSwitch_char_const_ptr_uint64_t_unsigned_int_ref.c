/* enum AKRESULT AK::SoundEngine::Query::GetSwitch(char const*, uint64_t, unsigned int&) @ 0x140fa1510
 * name: ?GetSwitch@Query@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD_KAEAI@Z (symbol); C name AK__SoundEngine__Query__GetSwitch_char_const_ptr_uint64_t_unsigned_int_ref
 * 44 bytes, 1 blocks, 13 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa1520 unsigned int AK::SoundEngine::GetIDFromString(char const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::Query::GetSwitch(unsigned int, uint64_t, unsigned int&)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__Query__GetSwitch_char_const_ptr_uint64_t_unsigned_int_ref(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa1510 AK__SoundEngine__Query__GetSwitch_char_const_ptr_uint64_t_unsigned_int_ref (44 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__Query__GetSwitch_char_const_ptr_uint64_t_unsigned_int_ref(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_char_const_ptr(a1);
    AK__SoundEngine__Query__GetSwitch_unsigned_int_uint64_t_unsigned_int_ref((uint32_t)v1, a2, a3); return;
}
