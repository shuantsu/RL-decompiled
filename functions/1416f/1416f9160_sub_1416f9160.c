/* sub_1416f9160 @ 0x1416f9160
 * 64 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f9176 WaitForSingleObjectEx (import)
 *   0x1416f9186 CloseHandle (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416f9160(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9160 sub_1416f9160 (64 bytes)
// likely: the result (heuristic)
int8_t sub_1416f9160(void *a1)
{
    bool v1;

    v1 = (uint32_t)WaitForSingleObjectEx(*(uint64_u *)a1, 0xffffffff, 0) /* likely */ == 0;
    CloseHandle(*(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = 0;
    return v1;
}
