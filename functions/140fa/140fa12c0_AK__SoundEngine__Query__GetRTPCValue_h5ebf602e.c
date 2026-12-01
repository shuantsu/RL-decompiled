/* enum AKRESULT AK::SoundEngine::Query::GetRTPCValue(char const*, uint64_t, unsigned int, float&, enum AK::SoundEngine::Query::RTPCValue_type&) @ 0x140fa12c0
 * name: ?GetRTPCValue@Query@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD_KIAEAMAEAW4RTPCValue_type@123@@Z (symbol); C name AK__SoundEngine__Query__GetRTPCValue_h5ebf602e
 * 60 bytes, 1 blocks, 17 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa12d8 unsigned int AK::SoundEngine::GetIDFromString(char const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::Query::GetRTPCValue(unsigned int, uint64_t, unsigned int, float&, enum AK::SoundEngine::Query::RTPCValue_type&)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__Query__GetRTPCValue_h5ebf602e(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa12c0 AK__SoundEngine__Query__GetRTPCValue_h5ebf602e (60 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__Query__GetRTPCValue_h5ebf602e(void *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_char_const_ptr(a1);
    AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a((uint32_t)v1, a2, a3, a4, a5); return;
}
