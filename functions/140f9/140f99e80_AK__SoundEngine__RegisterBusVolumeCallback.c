/* enum AKRESULT AK::SoundEngine::RegisterBusVolumeCallback(unsigned int, void (*)(struct AkSpeakerVolumeMatrixCallbackInfo*), void*) @ 0x140f99e80
 * name: ?RegisterBusVolumeCallback@SoundEngine@AK@@YA?AW4AKRESULT@@IP6AXPEAUAkSpeakerVolumeMatrixCallbackInfo@@@ZPEAX@Z (symbol); C name AK__SoundEngine__RegisterBusVolumeCallback
 * 35 bytes, 3 blocks, 9 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fe1450
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterBusVolumeCallback(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1450_0; /* likely: accessed elsewhere (types.h) */

// 0x140f99e80 AK__SoundEngine__RegisterBusVolumeCallback (35 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterBusVolumeCallback(uint32_t a1, uint64_t a2, uint64_t a3)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fe1450(*(uint64_u *)&g_142517c20, a1, a2, a3);
    }
    return 102;
}
