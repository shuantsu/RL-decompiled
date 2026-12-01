/* sub_141767260 @ 0x141767260
 * 67 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176726f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141767260(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141767260 sub_141767260 (67 bytes)
// likely: the result (heuristic)
void *sub_141767260(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = VCALL(a2, 3)(a2) /* likely */;
    if (a1 != 0) {
        *(uint8_t *)shadow_0 = (uint8_t)(v1 >> 24);
        *(uint8_t *)&shadow_0[1] = (uint8_t)(v1 >> 16);
        *(uint8_t *)&shadow_0[2] = (uint8_t)(v1 >> 8);
        *(uint8_t *)&shadow_0[3] = v1;
        v1 = *(uint32_u *)shadow_0;
    }
    return (void *)v1;
}
