/* sub_1418631e0 @ 0x1418631e0
 * 84 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418631f6 sub_1418f4c10
 *   0x141863203 (indirect)
 *   0x141863215 sub_1418f4c10
 *   0x141863222 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418631e0(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418631e0 sub_1418631e0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1418631e0(uint32_t a1)
{
    void *v1, *v2;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        VCALL(v1, 18)(v1, a1) /* likely */;
        return 2;
    }
    v2 = (void *)sub_1418f4c10(a1);
    VCALL(v2, 17)(v2, a1) /* likely */;
    return 1;
}
