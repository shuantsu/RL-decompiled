/* sub_1418603c0 @ 0x1418603c0
 * 60 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418603c4 sub_1418f4be0
 *   0x1418603e2 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142091258 "PxdContextSetSubTaskCallback"
 * interface:
 *   signature: i64@rax sub_1418603c0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418603c0 sub_1418603c0 (60 bytes)
// likely: the result (heuristic)
uint64_t sub_1418603c0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    if (v1 != NULL) {
        return VCALL(v1, 37)(v1, a2, a3, a4) /* likely */;
    }
    sub_1418560e0((uint32_t)((uint64_t)v1 + 1), "Invalid Handle: %s\n", "PxdContextSetSubTaskCallback", a4);
    return 0;
}
