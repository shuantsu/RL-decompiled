/* sub_1418f5830 @ 0x1418f5830
 * 130 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f5845 sub_1418f4c10
 *   0x1418f5852 (indirect)
 *   0x1418f586d sub_1418f4c10
 *   0x1418f587a (indirect)
 *   0x1418f588e sub_1418f4c10
 *   0x1418f589b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418f5830(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f5830 sub_1418f5830 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f5830(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = (a1 >> 18) & 0xf;
    if (v1 == 2) {
        v2 = (void *)sub_1418f4c10(a1);
        v3 = (void *)VCALL(v2, 11)(v2, a1) /* likely */;
        return VCALL(v3, 34)(v3) /* likely */;
    }
    if (v1 == 5) {
        v4 = (void *)sub_1418f4c10(a1);
        VCALL(v4, 12)(v4, a1) /* likely */;
        return 10;
    }
    if (v1 != 6) {
        return 0;
    }
    v5 = (void *)sub_1418f4c10(a1);
    VCALL(v5, 13)(v5, a1) /* likely */;
    return 14;
}
