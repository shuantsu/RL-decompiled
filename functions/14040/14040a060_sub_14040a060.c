/* sub_14040a060 @ 0x14040a060
 * 56 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a084 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14040a060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14040a060 sub_14040a060 (56 bytes)
// likely: the result (heuristic)
int32_t sub_14040a060(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    int32_t v2;

    v1 = *(uint64_u *)a2;
    v2 = (((uint32_t)(a3 - 1) + (uint32_t)v1) & -(uint32_t)a3) - (uint32_t)v1;
    VCALL(a1, 1)(a1, v1, (uint32_t)v2) /* likely */;
    *(uint64_u *)a2 = *(uint64_u *)a2 + v2;
    return v2;
}
