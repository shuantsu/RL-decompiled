/* sub_14185f170 @ 0x14185f170
 * 53 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f179 sub_1418f4be0
 *   0x14185f187 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14185f170(i32 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185f170 sub_14185f170 (53 bytes)
// likely: the result (heuristic)
void *sub_14185f170(uint32_t a1)
{
    uint64_t rdx; // = rdx at entry
    void *v1, *v2;

    v1 = (void *)sub_1418f4be0(a1);
    v2 = (void *)VCALL(v1, 5)(v1, rdx) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    return VCALL(v2, 10)(v2) /* likely */;
}
