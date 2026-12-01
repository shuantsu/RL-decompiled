/* sub_1417672b0 @ 0x1417672b0
 * 77 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417672bf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417672b0(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417672b0 sub_1417672b0 (77 bytes)
// likely: the result (heuristic)
uint64_t sub_1417672b0(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = VCALL(a2, 3)(a2) /* likely */;
    if (a1 != 0) {
        *(uint8_t *)shadow_1 = (uint8_t)(v1 >> 24);
        *(uint8_t *)&shadow_1[1] = (uint8_t)(v1 >> 16);
        *(uint8_t *)&shadow_1[2] = (uint8_t)(v1 >> 8);
        *(uint8_t *)&shadow_1[3] = v1;
        v1 = *(uint32_u *)shadow_1;
    }
    return v1;
}
