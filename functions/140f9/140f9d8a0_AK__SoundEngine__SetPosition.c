/* enum AKRESULT AK::SoundEngine::SetPosition(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags) @ 0x140f9d8a0
 * name: ?SetPosition@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEBVAkWorldTransform@@W4AkSetPositionFlags@@@Z (symbol); C name AK__SoundEngine__SetPosition
 * 17 bytes, 3 blocks, 5 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetPositionInternal(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetPosition(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9d8c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f9d8a0 AK__SoundEngine__SetPosition (17 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetPosition(uint64_t a1, struct s_140f9d8c0_1 *a2, uint8_t a3)
{
    if (a1 < 0xffffffffffffffe0) {
        return AK__SoundEngine__SetPositionInternal(a1, a2, a3);
    }
    return 31;
}
