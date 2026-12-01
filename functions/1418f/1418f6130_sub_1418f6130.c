/* sub_1418f6130 @ 0x1418f6130
 * 125 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6154 sub_1418f4c10
 *   0x1418f6161 (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1418560e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a13d8 "PxdShapeSetVec"
 * interface:
 *   signature: void sub_1418f6130(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f6130 sub_1418f6130 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1418f6130(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    if ((a1 & 0x3c0000) == 0x80000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 11)(v1, a1) /* likely */;
        if (a2 == 1) {
            VCALL(v2, 4)(v2, a3) /* likely */; return;
        }
        a4 = __clobbered_r9;
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetVec", a4); return;
}
