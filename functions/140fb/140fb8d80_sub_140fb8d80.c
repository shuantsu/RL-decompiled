/* sub_140fb8d80 @ 0x140fb8d80
 * 130 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8def (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183a8 g_1425183a8 read 8
 *   0x1425183b0 g_1425183b0 read 4
 * interface:
 *   signature: i32@rax sub_140fb8d80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb8d80 sub_140fb8d80 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140fb8d80(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    *(uint64_u *)a3 = 0;
    v1 = *(ptr_u *)&g_1425183a8;
    v2 = v1 + ((uint64_t)*(uint32_u *)&g_1425183b0 << 5);
    if (v1 != v2) {
        while (*(uint32_u *)v1 != (uint32_t)a2) {
            v1 = v1 + 32;
            if (v1 == v2) break;
        }
    }
    v3 = v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 88;
    }
    v4 = *(uint64_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = ((fn_t)v4)(a1, a2, a1, v2) /* likely */;
        *(uint64_u *)a3 = v5;
        return (int32_t)-(int32_t)(v5 != 0) + 2;
    }
    return 1;
}
