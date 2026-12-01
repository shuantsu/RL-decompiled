/* sub_141863e00 @ 0x141863e00
 * 185 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863e24 sub_1418f4c10
 *   0x141863e31 (indirect)
 *   0x141863e43 (indirect)
 *   0x141863e5c sub_1418f4c10
 *   0x141863e69 (indirect)
 *   0x141863e7b (indirect)
 *   0x141863ea4 sub_1418560e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091af0 "PxdManagerGetProperty"
 * interface:
 *   signature: void sub_141863e00(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863e00 sub_141863e00 (185 bytes)
// likely: that there is no result (heuristic)
void sub_141863e00(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v4;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 18)(v1, a1) /* likely */;
        if (a2 == 13) {
            *(uint64_u *)a3 = VCALL(v2, 3)(v2) /* likely */;
            return;
        }
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerGetProperty", __noarg);
    } else {
        v3 = (void *)sub_1418f4c10(a1);
        v4 = (void *)VCALL(v3, 17)(v3, a1, a3) /* likely */;
        if (a2 == 13) {
            *(uint64_u *)a3 = VCALL(v4, 24)(v4) /* likely */;
            return;
        }
    }
    return;
}
