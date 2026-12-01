/* enum AKRESULT AK::SoundEngine::GetBufferStatusForPinnedEvent(char const*, float&, bool&) @ 0x140f94650
 * name: ?GetBufferStatusForPinnedEvent@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDAEAMAEA_N@Z (symbol); C name AK__SoundEngine__GetBufferStatusForPinnedEvent_char_const_ptr_float_ref_bool_ref
 * 110 bytes, 6 blocks, 32 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::GetBufferStatusForPinnedEvent(unsigned int, float&, bool&)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__GetBufferStatusForPinnedEvent_char_const_ptr_float_ref_bool_ref(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94650 AK__SoundEngine__GetBufferStatusForPinnedEvent_char_const_ptr_float_ref_bool_ref (110 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__GetBufferStatusForPinnedEvent_char_const_ptr_float_ref_bool_ref(void *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    if (a1 != NULL) {
        v1 = *(uint8_t *)a1;
        v2 = v1;
        v3 = 0x811c9dc5;
        while (v2 != 0) {
            a1 = a1 + 1;
            v4 = *(uint8_t *)a1;
            v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
            v2 = v4;
        }
    } else {
        v3 = 0;
    }
    AK__SoundEngine__GetBufferStatusForPinnedEvent_unsigned_int_float_ref_bool_ref(v3, a2, a3); return;
}
