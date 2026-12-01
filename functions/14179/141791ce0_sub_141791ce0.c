/* sub_141791ce0 @ 0x141791ce0
 * 58 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141761400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141791ce0(f32 a0@xmm0, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

// 0x141791ce0 sub_141791ce0 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141791ce0(float a1, uint8_t a2, struct s_141761400_0 *a3)
{
    uint8_t v1, v2, v3;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(float_u *)shadow_1 = a1;
    if (a2 != 0) {
        v1 = *(uint8_t *)shadow_1;
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
        v2 = *(uint8_t *)&shadow_1[2];
        *(uint8_t *)&shadow_1[3] = v1;
        v3 = *(uint8_t *)&shadow_1[1];
        *(uint8_t *)&shadow_1[1] = v2;
        *(uint8_t *)&shadow_1[2] = v3;
    }
    sub_141761400(a3, *(uint32_u *)shadow_1); return;
}
