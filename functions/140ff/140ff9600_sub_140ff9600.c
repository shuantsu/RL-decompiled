/* sub_140ff9600 @ 0x140ff9600
 * 30 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AkMixer::ApplyGain(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9600(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106d380_1; /* likely: accessed elsewhere (types.h) */

struct s_14106d380_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff9600 sub_140ff9600 (30 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9600(uint64_t a1, struct s_14106d380_0 *a2, struct s_14106d380_1 *a3, uint64_t a4, uint8_t a5)
{
    AkMixer__ApplyGain(a2, a3, a4, a5); return;
}
