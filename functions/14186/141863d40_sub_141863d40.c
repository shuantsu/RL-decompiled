/* sub_141863d40 @ 0x141863d40
 * 185 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863d64 sub_1418f4c10
 *   0x141863d71 (indirect)
 *   0x141863d9c sub_1418f4c10
 *   0x141863da9 (indirect)
 *   0x141863de4 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091ad8 "PxdManagerSetProperty"
 * interface:
 *   signature: void sub_141863d40(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863d40 sub_141863d40 (185 bytes)
// likely: that there is no result (heuristic)
void sub_141863d40(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v4;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 18)(v1, a1) /* likely */;
        if (a2 == 13) {
            VCALL(v2, 4)(v2, *(uint64_u *)a3) /* likely */; return;
        }
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerSetProperty", __noarg);
    } else {
        v3 = (void *)sub_1418f4c10(a1);
        v4 = (void *)VCALL(v3, 17)(v3, a1, a3) /* likely */;
        if (a2 == 13) {
            VCALL(v4, 25)(v4, *(uint64_u *)a3) /* likely */; return;
        }
    }
    return;
}
