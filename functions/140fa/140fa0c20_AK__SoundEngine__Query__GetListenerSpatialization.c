/* enum AKRESULT AK::SoundEngine::Query::GetListenerSpatialization(uint64_t, bool&, float*&, struct AkChannelConfig&) @ 0x140fa0c20
 * name: ?GetListenerSpatialization@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEA_NAEAPEAMAEAUAkChannelConfig@@@Z (symbol); C name AK__SoundEngine__Query__GetListenerSpatialization
 * 94 bytes, 1 blocks, 26 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0c45 sub_140fa1b30
 *   0x140fa0c56 sub_140fabd30
 *   0x140fa0c62 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetListenerSpatialization(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa0c20 AK__SoundEngine__Query__GetListenerSpatialization (94 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetListenerSpatialization(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_140fa1b30(local_18);
    v1 = sub_140fabd30(a1, a2, a3, a4);
    sub_140fa1ef0(local_18) /* likely */;
    return v1;
}
