/* enum AKRESULT AK::SoundEngine::RegisterBusMeteringCallback(unsigned int, void (*)(struct AkBusMeteringCallbackInfo*), enum AkMeteringFlags, void*) @ 0x140f99e40
 * name: ?RegisterBusMeteringCallback@SoundEngine@AK@@YA?AW4AKRESULT@@IP6AXPEAUAkBusMeteringCallbackInfo@@@ZW4AkMeteringFlags@@PEAX@Z (symbol); C name AK__SoundEngine__RegisterBusMeteringCallback
 * 54 bytes, 3 blocks, 14 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99e6c sub_140fe11d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterBusMeteringCallback(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe11d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f99e40 AK__SoundEngine__RegisterBusMeteringCallback (54 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterBusMeteringCallback(uint32_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140fe11d0(*(uint64_u *)&g_142517c20, a1, a2, a3, a4);
    }
    return 102;
}
