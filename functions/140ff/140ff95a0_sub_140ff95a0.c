/* sub_140ff95a0 @ 0x140ff95a0
 * 53 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff95a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i16 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm3}; writes {rax, xmm0, ymm0h}; preserves {r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 10 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff95a0 sub_140ff95a0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_140ff95a0(uint64_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint16_t a6)
{
    float v1;
    uint16_t v2;

    v1 = as_f32(a5);
    v2 = a6;
    if (v2 == 0) {
        return;
    }
    AkMixer__MixChannel(a2, a3, a4, (v1 - as_f32((uint32_t)a4)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2)), v2); return;
}
