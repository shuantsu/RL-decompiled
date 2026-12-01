/* sub_1417733d0 @ 0x1417733d0
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417733e5 DeleteCriticalSection (import)
 *   0x1417733fe (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417733d0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea540_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417733d0 sub_1417733d0 (63 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1417733d0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = DeleteCriticalSection(*(uint64_u *)a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = *(uint64_u *)a1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        v1 = VCALL(v3, 5)(v3, v2) /* likely */;
        *(uint64_u *)a1 = 0;
    }
    return v1;
}
