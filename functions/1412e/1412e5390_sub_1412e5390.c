/* sub_1412e5390 @ 0x1412e5390
 * 88 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e53a0 __chkstk
 *   0x1412e53b1 sub_14127ffa0
 * tail calls:
 *   sub_1412802f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e5390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127ffa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412e5390 sub_1412e5390 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1412e5390(struct s_14127ffa0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14127ffa0(a1, a2, a3);
    if ((uint32_t)v1 != 0) {
        return sub_1412802f0((void *)a1 + 92, a2, a3);
    }
    return v1;
}
