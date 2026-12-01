/* enum AKRESULT AK::SoundEngine::SetMultiplePositions(uint64_t, struct AkChannelEmitter const*, unsigned short, enum AK::SoundEngine::MultiPositionType, enum AkSetPositionFlags) @ 0x140f9d510
 * name: ?SetMultiplePositions@SoundEngine@AK@@YA?AW4AKRESULT@@_KPEBUAkChannelEmitter@@GW4MultiPositionType@12@W4AkSetPositionFlags@@@Z (symbol); C name AK__SoundEngine__SetMultiplePositions_h0c2f1560
 * 37 bytes, 5 blocks, 11 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140f923d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetMultiplePositions_h0c2f1560(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d510 AK__SoundEngine__SetMultiplePositions_h0c2f1560 (37 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetMultiplePositions_h0c2f1560(uint64_t a1, void *a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a4 > 2 || (a3 != 0 && a2 == NULL)) {
        return 31;
    }
    return sub_140f923d0(a1, a2, a3, a4, v1);
}
