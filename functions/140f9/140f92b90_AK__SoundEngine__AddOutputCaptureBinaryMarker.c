/* enum AKRESULT AK::SoundEngine::AddOutputCaptureBinaryMarker(void*, unsigned int) @ 0x140f92b90
 * name: ?AddOutputCaptureBinaryMarker@SoundEngine@AK@@YA?AW4AKRESULT@@PEAXI@Z (symbol); C name AK__SoundEngine__AddOutputCaptureBinaryMarker
 * 34 bytes, 5 blocks, 10 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140f92c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__AddOutputCaptureBinaryMarker(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f92b90 AK__SoundEngine__AddOutputCaptureBinaryMarker (34 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__AddOutputCaptureBinaryMarker(uint64_t a1, uint32_t a2)
{
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == 0 || a2 == 0) {
        return 31;
    }
    return sub_140f92c10(a1, a2);
}
