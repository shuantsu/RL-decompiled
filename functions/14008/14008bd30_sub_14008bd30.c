/* sub_14008bd30 @ 0x14008bd30
 * 76 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008bd51 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008bd30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008bd30 sub_14008bd30 (76 bytes)
// likely: the result (heuristic)
uint64_t sub_14008bd30(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_38[38];
    uint16_t local_12;

    local_12 = 0;
    v1 = VCALL(a1, 20)(a1, &local_12, 2) /* likely */;
    *(uint16_u *)a2 = *(uint8_t *)(local_38 + (a3 != 0) + 38) | ((uint32_t)*(uint8_t *)(local_38 + (a3 == 0) + 38) << 8);
    return v1;
}
