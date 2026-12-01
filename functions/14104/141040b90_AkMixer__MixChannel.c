/* void AkMixer::MixChannel(float*, float*, float, float, unsigned int) @ 0x141040b90
 * name: ?MixChannel@AkMixer@@YAXPEAM0MMI@Z (symbol); C name AkMixer__MixChannel
 * 27 bytes, 3 blocks, 6 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_1410762a0
 *   sub_14106d7c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: v128@xmm0 AkMixer__MixChannel(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused))  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h}; preserves {r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141040b90 AkMixer__MixChannel (27 bytes)
// likely: the result (heuristic)
uint128_t AkMixer__MixChannel(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142518c50;
    if (v1 == 0 || v1 != 1) {
        return sub_14106d7c0(a1, a2, a3, a4, a5);
    }
    return sub_1410762a0(a1, a2, a3, a4, a5);
}
