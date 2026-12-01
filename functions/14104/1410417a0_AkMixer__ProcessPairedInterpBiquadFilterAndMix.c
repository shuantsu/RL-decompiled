/* void AkMixer::ProcessPairedInterpBiquadFilterAndMix(float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, float**, struct AkRamp*, float const**, float const**, unsigned int*, unsigned int, unsigned int, unsigned int) @ 0x1410417a0
 * name: ?ProcessPairedInterpBiquadFilterAndMix@AkMixer@@YAXPEAPEAMPEAPEAUAkBiquadCoefficients@AK@@PEAPEAUAkBiquadMemories@3@120PEAUAkRamp@@PEAPEBM4PEAIIII@Z (symbol); C name AkMixer__ProcessPairedInterpBiquadFilterAndMix
 * 27 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_141077fd0
 *   sub_14106fb10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__ProcessPairedInterpBiquadFilterAndMix(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410417a0 AkMixer__ProcessPairedInterpBiquadFilterAndMix (27 bytes)
// likely: that there is no result (heuristic)
void AkMixer__ProcessPairedInterpBiquadFilterAndMix(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142518c50;
    if (v1 == 0 || v1 != 1) {
        sub_14106fb10(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13); return;
    }
    sub_141077fd0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13); return;
}
