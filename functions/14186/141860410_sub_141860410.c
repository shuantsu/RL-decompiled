/* sub_141860410 @ 0x141860410
 * 73 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860419 sub_1418f4be0
 *   0x141860437 sub_1418560e0
 *   0x14186044a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142091258 "PxdContextSetSubTaskCallback"
 * interface:
 *   signature: void sub_141860410(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141860410 sub_141860410 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141860410(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    if (v1 != NULL) {
        VCALL(v1, 38)(v1) /* likely */;
        return;
    }
    sub_1418560e0((uint32_t)((uint64_t)v1 + 1), "Invalid Handle: %s\n", "PxdContextSetSubTaskCallback", a4);
    return;
}
