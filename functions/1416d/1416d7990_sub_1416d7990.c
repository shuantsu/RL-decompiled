/* sub_1416d7990 @ 0x1416d7990
 * 130 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d79a3 (indirect)
 *   0x1416d79b8 (indirect)
 *   0x1416d79dc (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416d7990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d7990 sub_1416d7990 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1416d7990(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
    if (v1 == NULL) {
        return 27;
    }
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(v1 + v2) != 0);
    if (v2 >= 0x7a1201) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return 43;
    }
    *(ptr_u *)a1 = v1;
    return 0;
}
