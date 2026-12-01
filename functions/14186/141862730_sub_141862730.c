/* sub_141862730 @ 0x141862730
 * 167 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186273e sub_1418f4c10
 *   0x14186274b (indirect)
 *   0x141862778 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091810 "PxdFluidGetInt"
 * interface:
 *   signature: i64@rax sub_141862730(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862730 sub_141862730 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_141862730(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    if (a2 == 0) {
        return VCALL(v2, 10)(v2) /* likely */;
    }
    if (a2 == 7) {
        return VCALL(v2, 17)(v2) /* likely */;
    }
    if (a2 == 22) {
        return VCALL(v2, 47)(v2) /* likely */;
    }
    if (a2 == 24) {
        return VCALL(v2, 51)(v2) /* likely */;
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidGetInt", __noarg);
    return 0;
}
