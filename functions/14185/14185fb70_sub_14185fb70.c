/* sub_14185fb70 @ 0x14185fb70
 * 87 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fb80 sub_1418f4be0
 * tail calls:
 *   sub_1418560e0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142091258 "PxdContextSetSubTaskCallback"
 * interface:
 *   signature: void sub_14185fb70(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fb70 sub_14185fb70 (87 bytes)
// likely: that there is no result (heuristic)
void sub_14185fb70(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    if (v1 != NULL) {
        VCALL(v1, 34)(v1, a2, a3, a4) /* likely */; return;
    }
    sub_1418560e0((uint32_t)((uint64_t)v1 + 1), "Invalid Handle: %s\n", "PxdContextSetSubTaskCallback", a4); return;
}
