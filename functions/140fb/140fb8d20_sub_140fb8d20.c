/* sub_140fb8d20 @ 0x140fb8d20
 * 92 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8d6f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425183b8 g_1425183b8 read 8
 *   0x1425183c0 g_1425183c0 read 4
 * interface:
 *   signature: i64@rax sub_140fb8d20(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb8d20 sub_140fb8d20 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb8d20(uint32_t a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_1425183b8;
    v2 = v1 + (uint64_t)*(uint32_u *)&g_1425183c0 * 40;
    if (v1 != v2) {
        while (*(uint32_u *)v1 != a1) {
            v1 = v1 + 40;
            if (v1 == v2) break;
        }
    }
    v3 = (void *)(v1 == v2 ? 0 : (uint64_t)v1 + 8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint64_u *)(v3 + 24);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = ((fn_t)v4)(0, v2, v3) /* likely */;
    }
    return v5;
}
