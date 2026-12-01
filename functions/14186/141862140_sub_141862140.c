/* sub_141862140 @ 0x141862140
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862148 sub_1418f4be0
 *   0x141862176 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420917b8 "PxdDynamicsGetFloat"
 * interface:
 *   signature: void sub_141862140(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862140 sub_141862140 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141862140(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4be0(a1);
    if (a2 != 0) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdDynamicsGetFloat", a4);
        return;
    }
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 25)(v1, v2, a3, a4) /* likely */; return;
}
