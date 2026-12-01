/* sub_1417092b0 @ 0x1417092b0
 * 139 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417092d6 (indirect)
 *   0x1417092e7 (indirect)
 *   0x1417092fb sub_141709340
 *   0x14170930d (indirect)
 *   0x141709316 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1417092b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417092b0 sub_1417092b0 (139 bytes)
// likely: the result (heuristic)
int32_t sub_1417092b0(void *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a1 == 0 || a2 == NULL || *(uint8_t *)a2 == 0) {
        return 0;
    }
    v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)() /* likely */;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141709340(v3, v1) == 1;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    }
    return v2;
}
