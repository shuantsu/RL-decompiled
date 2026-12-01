/* sub_1413c6600 @ 0x1413c6600
 * 128 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6652 (indirect)
 *   0x1413c6669 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c6600(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c6600 sub_1413c6600 (128 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
void *sub_1413c6600(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1 & 0xfffffffffffff000;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)(a1 - v1 - 56) / 56) << 3) + 40);
    v3 = (void *)VCALL(v2, 8)(v2, a2, v1) /* likely */;
    if (v3 != NULL) {
        VCALL(v2, 9)(v2, v3, a2) /* likely */;
    }
    return v3;
}
