/* enum AKRESULT AK::SoundEngine::AddOutputCaptureMarker(char const*) @ 0x140f92bc0
 * name: ?AddOutputCaptureMarker@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD@Z (symbol); C name AK__SoundEngine__AddOutputCaptureMarker
 * 71 bytes, 6 blocks, 23 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f92be7 strlen (import)
 * tail calls:
 *   sub_140f92c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__AddOutputCaptureMarker(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f92bc0 AK__SoundEngine__AddOutputCaptureMarker (71 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__AddOutputCaptureMarker(void *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == NULL || *(uint8_t *)a1 == 0) {
        return 31;
    }
    v1 = (uint32_t)(strlen() /* likely */ + 1);
    return sub_140f92c10(a1, v1);
}
