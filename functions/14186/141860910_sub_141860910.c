/* sub_141860910 @ 0x141860910
 * 84 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186091e sub_1418f4c10
 *   0x14186092b (indirect)
 *   0x14186094a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141860910(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141860910 sub_141860910 (84 bytes)
// likely: the result (heuristic)
int32_t sub_141860910(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    bool v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 19)(v1, a1) /* likely */;
    if (a2 == 11) {
        v3 = (uint8_t)VCALL(v2, 25)(v2) /* likely */ != 0;
        return v3;
    }
    return 0;
}
