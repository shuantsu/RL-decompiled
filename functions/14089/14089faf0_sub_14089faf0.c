/* sub_14089faf0 @ 0x14089faf0
 * 51 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089fb18 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fc2a0 g_1424fc2a0 read 8
 * interface:
 *   signature: void sub_14089faf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14089faf0 sub_14089faf0 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14089faf0(void *a1, void *a2)
{
    void *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = (uint64_t)a2;
    VTCALL(v1, 69)(a1, *(uint64_u *)&g_1424fc2a0, a1 + 968, &shadow_0, 0) /* likely */;
    return;
}
