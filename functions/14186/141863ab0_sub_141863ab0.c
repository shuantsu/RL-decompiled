/* sub_141863ab0 @ 0x141863ab0
 * 204 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863ad4 sub_1418f4c10
 *   0x141863ae1 (indirect)
 *   0x141863b1b sub_1418f4c10
 *   0x141863b28 (indirect)
 *   0x141863b67 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091aa8 "PxdManagerSetInt"
 * interface:
 *   signature: void sub_141863ab0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863ab0 sub_141863ab0 (204 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141863ab0(uint32_t a1, int32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 18)(v1, a1) /* likely */;
        if (a2 == 17) {
            VCALL(v2, 9)(v2, (uint32_t)a3 != 0) /* likely */; return;
        }
    } else {
        v3 = (void *)sub_1418f4c10(a1);
        v4 = (void *)VCALL(v3, 17)(v3, a1, a3) /* likely */;
        if (a2 < 0) {
            return;
        }
        if (a2 < 3) {
            sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerSetInt", __noarg);
            return;
        }
        if (a2 < 4) {
            return;
        }
        if (a2 >= 6) {
            if (a2 != 7) {
                return;
            }
            VCALL(v4, 9)(v4, (uint32_t)a3) /* likely */; return;
        }
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdManagerSetInt", __noarg);
    return;
}
