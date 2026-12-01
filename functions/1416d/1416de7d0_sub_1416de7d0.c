/* sub_1416de7d0 @ 0x1416de7d0
 * 157 bytes, 15 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de7d6 (indirect)
 *   0x1416de80b memmove (import)
 *   0x1416de830 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002608 g_142002608 arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416de7d0(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416de7d0 sub_1416de7d0 (157 bytes)
// likely: the result; parameter a1 (heuristic)
void *sub_1416de7d0(uint64_t a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a1) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(v1 + v3) != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if (*(uint8_t *)v1 == 34) {
        memmove(v1, v1 + 1, v3) /* likely */;
        v3 = v2;
    }
    if (v3 != 0) {
        v4 = v3 + (uint64_t)v1 - 1;
        if (*(uint8_t *)v4 == 34) {
            *(uint8_t *)v4 = 0;
            v3 = v3 - 1;
        }
    }
    if (*(uint8_t *)v1 != 47) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return ((fn_t)*(uint64_u *)&g_1423a8768)(&g_142002608) /* likely */;
    }
    if (v3 != 0) {
        v5 = v3 + (uint64_t)v1 - 1;
        if (*(uint8_t *)v5 == 47) {
            *(uint8_t *)v5 = 0;
        }
    }
    return v1;
}
