/* sub_141767220 @ 0x141767220
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176722f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141767220(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141767220 sub_141767220 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_141767220(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    v1 = VCALL(a2, 2)(a2) /* likely */;
    *(uint16_u *)shadow_0 = v1;
    if (a1 != 0) {
        *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_0[1] = v1;
        v1 = *(uint16_u *)shadow_0;
    }
    return v1;
}
