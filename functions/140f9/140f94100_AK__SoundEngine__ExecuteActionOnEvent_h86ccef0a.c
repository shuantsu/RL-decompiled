/* enum AKRESULT AK::SoundEngine::ExecuteActionOnEvent(char const*, enum AK::SoundEngine::AkActionOnEventType, uint64_t, int, enum AkCurveInterpolation, unsigned int) @ 0x140f94100
 * name: ?ExecuteActionOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDW4AkActionOnEventType@12@_KHW4AkCurveInterpolation@@I@Z (symbol); C name AK__SoundEngine__ExecuteActionOnEvent_h86ccef0a
 * 114 bytes, 6 blocks, 33 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::ExecuteActionOnEvent(unsigned int, enum AK::SoundEngine::AkActionOnEventType, uint64_t, int, enum AkCurveInterpolation, unsigned int)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__ExecuteActionOnEvent_h86ccef0a(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94100 AK__SoundEngine__ExecuteActionOnEvent_h86ccef0a (114 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__ExecuteActionOnEvent_h86ccef0a(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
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
    AK__SoundEngine__ExecuteActionOnEvent_h194a924e(v3, a2, a3, a4, a5, a6); return;
}
