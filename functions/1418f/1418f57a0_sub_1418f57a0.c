/* sub_1418f57a0 @ 0x1418f57a0
 * 136 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f57b5 sub_1418f4c10
 *   0x1418f57c2 (indirect)
 *   0x1418f57dd sub_1418f4c10
 *   0x1418f57ea (indirect)
 *   0x1418f5802 sub_1418f4c10
 *   0x1418f580f (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418f57a0(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f57a0 sub_1418f57a0 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f57a0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = (a1 >> 18) & 0xf;
    if (v1 == 2) {
        v2 = (void *)sub_1418f4c10(a1);
        v3 = (void *)VCALL(v2, 11)(v2, a1) /* likely */;
        return VCALL(v3, 38)(v3) /* likely */;
    }
    if (v1 == 5) {
        v4 = (void *)sub_1418f4c10(a1);
        v5 = (void *)VCALL(v4, 12)(v4, a1) /* likely */;
        return VCALL(v5, 8)(v5) /* likely */;
    }
    if (v1 != 6) {
        return v1;
    }
    v6 = (void *)sub_1418f4c10(a1);
    v7 = (void *)VCALL(v6, 13)(v6, a1) /* likely */;
    return VCALL(v7, 8)(v7) /* likely */;
}
