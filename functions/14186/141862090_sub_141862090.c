/* sub_141862090 @ 0x141862090
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862098 sub_1418f4be0
 *   0x1418620c7 sub_1418560e0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091788 "PxdDynamicsGetInt"
 * interface:
 *   signature: i64@rax sub_141862090(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862090 sub_141862090 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_141862090(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    v1 = (void *)sub_1418f4be0(a1);
    if (a2 != 1) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdDynamicsGetInt", a4);
        return 0;
    }
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 27)(v1, v2, a3, a4) /* likely */;
}
