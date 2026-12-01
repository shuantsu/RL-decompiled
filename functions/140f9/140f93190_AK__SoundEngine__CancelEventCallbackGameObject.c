/* void AK::SoundEngine::CancelEventCallbackGameObject(uint64_t) @ 0x140f93190
 * name: ?CancelEventCallbackGameObject@SoundEngine@AK@@YAX_K@Z (symbol); C name AK__SoundEngine__CancelEventCallbackGameObject
 * 25 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fe1b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void AK__SoundEngine__CancelEventCallbackGameObject(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140f93190 AK__SoundEngine__CancelEventCallbackGameObject (25 bytes)
void AK__SoundEngine__CancelEventCallbackGameObject(uint64_t a1)
{
    if (*(uint8_t *)&g_142517b94 == 0) {
        return;
    }
    sub_140fe1b00(*(uint64_u *)&g_142517c18, a1); return;
}
