/* sub_141048390 @ 0x141048390
 * 254 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410483d7 void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 *   0x141048456 void AkMixer::ProcessInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe84 g_14238fe84 read 4
 * interface:
 *   signature: void sub_141048390(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141048390 sub_141048390 (254 bytes)
// likely: that there is no result (heuristic)
void sub_141048390(uint64_t a1, uint64_t a2, uint64_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint32_t stack_arg_1; // in the caller's frame: entry sp + 48

    shadow_3 = r9;
    v1 = stack_arg_1;
    shadow_0 = a1;
    shadow_1 = a2;
    if (v1 == 1) {
        local_28 = a3;
        AkMixer__ProcessInterpBiquadFilter(&shadow_0, &shadow_1, &local_28, &shadow_3, &stack_arg_0, v1, v1);
        return;
    }
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = stack_arg_0 - v2;
            stack_arg_1 = *(uint32_u *)&g_14238fe84 < v4 ? *(uint32_u *)&g_14238fe84 : v4;
            local_28 = a3;
            AkMixer__ProcessInterpBiquadFilter(&shadow_0, &shadow_1, &local_28, &shadow_3, &stack_arg_1, 1, 1);
            v5 = stack_arg_1;
            v6 = (uint64_t)v5 << 2;
            shadow_0 = shadow_0 + v6;
            shadow_1 = shadow_1 + v6;
            v2 = v2 + v5;
            a3 = a3 + 20;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
