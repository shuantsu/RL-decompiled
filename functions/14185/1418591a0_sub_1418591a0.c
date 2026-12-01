/* sub_1418591a0 @ 0x1418591a0
 * 91 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418591b1 sub_1418f4c10
 *   0x1418591cf sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142090a28 "PxdTaskWaitAny"
 * interface:
 *   signature: i64@rax sub_1418591a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418591a0 sub_1418591a0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_1418591a0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_1418f4c10(*(uint32_u *)a1);
    if (v1 != NULL) {
        return VCALL(v1, 33)(v1, a1, a2, a4) /* likely */;
    }
    sub_1418560e0((uint32_t)((uint64_t)v1 + 1), "Invalid Handle: %s\n", "PxdTaskWaitAny", a4);
    return 0;
}
