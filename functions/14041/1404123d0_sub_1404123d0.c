/* sub_1404123d0 @ 0x1404123d0
 * 94 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404123fa (indirect)
 *   0x140412415 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404123d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404123d0 sub_1404123d0 (94 bytes)
// likely: the result (heuristic)
void *sub_1404123d0(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 211)(v3, v1) /* likely */;
    }
    *(uint64_u *)a1 = v1;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 237)(v4, v2) /* likely */;
    }
    return a1;
}
