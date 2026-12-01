/* sub_1416f6a40 @ 0x1416f6a40
 * 136 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6a6b sub_1416f73f0
 *   0x1416f6aa3 (indirect)
 *   0x1416f6abb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416f6a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f6a40 sub_1416f6a40 (136 bytes)
// likely: the result (heuristic)
void *sub_1416f6a40(void *a1, void *a2)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if ((uint32_t)sub_1416f73f0(&local_28, sub_1416f6850, a1, a2) == -1 || local_10 != 0) {
        if (local_18 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(local_28) /* likely */;
        }
        return NULL;
    }
    if (local_18 == 0) {
        return (void *)((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb) /* likely */;
    }
    *(uint8_t *)(local_20 + local_28) = 0;
    return (void *)local_28;
}
