/* sub_141863240 @ 0x141863240
 * 161 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863265 sub_1418f4c10
 *   0x141863272 (indirect)
 *   0x141863289 (indirect)
 *   0x14186328f sub_1418f4c10
 *   0x14186329c (indirect)
 *   0x1418632b3 (indirect)
 *   0x1418632bf (indirect)
 *   0x1418632cc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141863240(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863240 sub_141863240 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141863240(uint32_t a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint64_t v6;
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 18)(v1, a1) /* likely */;
        VCALL(v2, 7)(v2, &shadow_3, &local_18) /* likely */;
    } else {
        v3 = (void *)sub_1418f4c10(a1);
        v4 = (void *)VCALL(v3, 17)(v3, a1, a3) /* likely */;
        VCALL(v4, 14)(v4, &shadow_3, &local_18) /* likely */;
    }
    v5 = (void *)shadow_3;
    v6 = VCALL(v5, 7)(v5) /* likely */;
    v7 = (void *)local_18;
    *(uint32_u *)a2 = v6;
    *(uint32_u *)a3 = (uint32_t)VCALL(v7, 7)(v7) /* likely */;
    return;
}
