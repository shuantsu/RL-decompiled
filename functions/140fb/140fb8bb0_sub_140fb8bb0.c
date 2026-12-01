/* sub_140fb8bb0 @ 0x140fb8bb0
 * 161 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8c17 (indirect)
 *   0x140fb8c2e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 *   0x1425183a8 g_1425183a8 read 8
 *   0x1425183b0 g_1425183b0 read 4
 * interface:
 *   signature: i32@rax sub_140fb8bb0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb8bb0 sub_140fb8bb0 (161 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140fb8bb0(uint32_t a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)&g_1425183a8;
    v2 = v1 + ((uint64_t)*(uint32_u *)&g_1425183b0 << 5);
    if (v1 != v2) {
        while (*(uint32_u *)v1 != a1) {
            v1 = v1 + 32;
            if (v1 == v2) break;
        }
    }
    v3 = v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 88;
    }
    v4 = (void *)((fn_t)*(uint64_u *)v3)(&g_14238fea0, 0, a3, v2) /* likely */;
    *(ptr_u *)a2 = v4;
    if (v4 == NULL) {
        return 2;
    }
    VCALL(v4, 3)(v4, a3) /* likely */;
    return 1;
}
