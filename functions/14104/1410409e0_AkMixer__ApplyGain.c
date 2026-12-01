/* void AkMixer::ApplyGain(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool) @ 0x1410409e0
 * name: ?ApplyGain@AkMixer@@YAXPEAVAkAudioBuffer@@0UAkRamp@@_N@Z (symbol); C name AkMixer__ApplyGain
 * 14 bytes, 2 blocks, 3 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_14106d380
 *   sub_14106d4d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 AkMixer__ApplyGain(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14106d380_0; /* likely: accessed elsewhere (types.h) */

struct s_14106d380_1; /* likely: accessed elsewhere (types.h) */

// 0x1410409e0 AkMixer__ApplyGain (14 bytes)
// likely: the result (heuristic)
uint128_t AkMixer__ApplyGain(struct s_14106d380_0 *a1, struct s_14106d380_1 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 != 0) {
        return sub_14106d380(a1, a2, a3);
    }
    return sub_14106d4d0(a1, a2, a3);
}
