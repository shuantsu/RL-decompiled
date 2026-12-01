/* sub_1418f6580 @ 0x1418f6580
 * 102 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6596 sub_1418f4c10
 *   0x1418f65a3 (indirect)
 *   0x1418f65ad (indirect)
 *   0x1418f65d9 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a13a8 "PxdShapeGetFluid"
 * interface:
 *   signature: i64@rax sub_1418f6580(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f6580 sub_1418f6580 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f6580(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3;

    if ((a1 & 0x3c0000) != 0x180000) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeGetFluid", a4);
    } else {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 13)(v1, a1) /* likely */;
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        if (v3 != NULL) {
            return VCALL(v3, 56)(v3) /* likely */;
        }
    }
    return 0;
}
