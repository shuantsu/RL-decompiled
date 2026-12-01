/* sub_141863560 @ 0x141863560
 * 137 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186357c sub_1418f4c10
 *   0x141863589 (indirect)
 *   0x1418635a9 sub_1418f4c10
 *   0x1418635b6 (indirect)
 *   0x1418635d7 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420919c0 "Function not supported for this manager type"
 *   0x142091a28 "PxdManagerMapPage"
 * interface:
 *   signature: i64@rax sub_141863560(i32 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863560 sub_141863560 (137 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_141863560(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        VCALL(v1, 18)(v1, a1) /* likely */;
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdManagerMapPage", "Function not supported for this manager type");
        return 0;
    }
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 17)(v2, a1) /* likely */;
    return VCALL(v3, 19)(v3, a2) /* likely */;
}
