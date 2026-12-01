/* sub_1416e0900 @ 0x1416e0900
 * 148 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e093d (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416e0900(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e0900 sub_1416e0900 (148 bytes)
// likely: the result (heuristic)
void *sub_1416e0900(void *a1)
{
    uint8_t v1, v2, v5, v8, v10, v12;
    uint64_t v3, v4, v6, v9;
    void *v7, *v11;

    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = 0;
    v4 = 0;
    while (v2 != 0) {
        if (v2 == 34 || v2 == 92) {
            v3 = v3 + 1;
        }
        v5 = *(uint8_t *)(a1 + v4 + 1);
        v4 = v4 + 1;
        v2 = v5;
    }
    v6 = v3 + 1;
    v7 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v4 + v6, v6) /* likely */;
    if (v7 == NULL) {
        return v7;
    }
    v8 = *(uint8_t *)a1;
    if (v8 == 0) {
        v9 = 0;
        *(uint8_t *)(v7 + v9) = 0;
        return v7;
    }
    v10 = v8;
    v9 = 0;
    do {
        if (v10 == 34 || v10 == 92) {
            *(uint8_t *)(v7 + v9) = 92;
            v9 = v9 + 1;
        }
        v11 = a1 + 1;
        *(uint8_t *)(v7 + v9) = *(uint8_t *)a1;
        v9 = v9 + 1;
        v12 = *(uint8_t *)v11;
        v10 = v12;
        a1 = v11;
    } while (v10 != 0);
    *(uint8_t *)(v7 + v9) = 0;
    return v7;
}
