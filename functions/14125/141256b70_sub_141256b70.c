/* sub_141256b70 @ 0x141256b70
 * 53 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141256b75 __chkstk
 *   0x141256b9b sub_141206090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f8d690 "X509 CRL"
 * interface:
 *   signature: i64@rax sub_141256b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141256b70 sub_141256b70 (53 bytes)
// likely: the result (heuristic)
void *sub_141256b70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    return (void *)sub_141206090(sub_141236a90, "X509 CRL", a1, a2, a3, a4) /* likely */;
}
