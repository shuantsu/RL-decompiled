/* sub_14136aec0 @ 0x14136aec0
 * 151 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136aefb (indirect)
 *   0x14136af19 memcpy (import)
 *   0x14136af39 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14136aec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136af60_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14136aec0 sub_14136aec0 (151 bytes)
// likely: the result (heuristic)
uint64_t sub_14136aec0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 14)(v1, a1, a5 << 3, 0) /* likely */;
    if (v2 == 0) {
        return v2;
    }
    if (a2 != 0) {
        memcpy(v2, a3, a2 << 3) /* likely */;
    }
    if (a2 < a4) {
        memcpy(v2 + ((a2 + 1) << 3), a3 + (a2 << 3), (a4 - a2) << 3) /* likely */;
    }
    return v2;
}
