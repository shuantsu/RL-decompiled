/* sub_14038e730 @ 0x14038e730
 * 111 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038e759 sub_140324960
 *   0x14038e773 _invoke_watson (import)
 *   0x14038e799 sub_14039be40
 * tail calls:
 *   sub_140324960
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_14038e730(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14038e730 sub_14038e730 (111 bytes)
// likely: the result (heuristic)
void *sub_14038e730(uint64_t a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    if (a1 < 4096) {
        return sub_140324960(a1, 8) /* likely */;
    }
    v1 = a1 + 39;
    if (v1 <= a1) {
        sub_14039be40();
        __trap("bp");
    }
    v2 = sub_140324960((uint32_t)v1, 8) /* likely */;
    if (v2 != 0) {
        v3 = (void *)((v2 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(v3 - 8) = v2;
        return v3;
    }
    _invoke_watson(v2, 0, 0, 0, v2) /* likely */;
    __trap("bp");
}
