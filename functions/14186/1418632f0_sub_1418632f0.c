/* sub_1418632f0 @ 0x1418632f0
 * 125 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863306 sub_1418f4c10
 *   0x141863313 (indirect)
 *   0x141863320 (indirect)
 *   0x141863332 sub_1418f4c10
 *   0x14186333f (indirect)
 *   0x141863360 sub_1418560e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091278 "Unimplemented Function: %s: %s\n"
 *   0x1420919c0 "Function not supported for this manager type"
 *   0x1420919f0 "PxdManagerGetState"
 * interface:
 *   signature: i32@rax sub_1418632f0(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418632f0 sub_1418632f0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1418632f0(uint32_t a1)
{
    void *v1, *v2, *v3;
    bool v4;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        VCALL(v1, 18)(v1, a1) /* likely */;
        sub_1418560e0(4, "Unimplemented Function: %s: %s\n", "PxdManagerGetState", "Function not supported for this manager type");
        return 0;
    }
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 17)(v2, a1) /* likely */;
    v4 = (uint8_t)VCALL(v3, 11)(v3) /* likely */ != 0;
    return v4;
}
