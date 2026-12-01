/* sub_1411edbf0 @ 0x1411edbf0
 * 100 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edbf7 __chkstk
 *   0x1411edc2d sub_1411e16d0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411edbf0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411edbf0 sub_1411edbf0 (100 bytes)
// likely: the result; parameter a2, a3; the types of 1 variable (heuristic)
void *sub_1411edbf0(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v6;
    uint32_t v2;
    void *v3, *v4, *v5;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint8_t *)a1;
    v2 = 0;
    for (v3 = (uint64_t)a1; v1 != 0; v3 = (uint64_t)v3 + 1, v1 = *(uint8_t *)v3, v2 = v2 + 1) {
        if (v2 > 0x7fffffff) break;
    }
    v4 = (void *)sub_1411e16d0((v2 & 0x7fffffff) + 1);
    if (v4 != NULL) {
        v5 = a1;
        do {
            v6 = *(uint8_t *)v5;
            *(uint8_t *)(v4 - (uint64_t)a1 + (uint64_t)v5) = v6;
            v5 = v5 + 1;
        } while (v6 != 0);
    }
    return v4;
}
