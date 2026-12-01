/* sub_1411edc60 @ 0x1411edc60
 * 131 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edc67 __chkstk
 *   0x1411edcb1 sub_1411e16d0
 *   0x1411edcc7 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411edc60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411edc60 sub_1411edc60 (131 bytes)
// likely: the result; parameter a3, a4 (heuristic)
void *sub_1411edc60(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1;
    while (a2 != 0) {
        if (*(uint8_t *)v1 == 0) break;
        v1 = v1 + 1;
        a2 = a2 - 1;
    }
    v2 = (uint64_t)v1 - (uint64_t)a1;
    v3 = (void *)sub_1411e16d0(v2 + 1);
    if (v3 != NULL) {
        memcpy(v3, a1, v2) /* likely */;
        *(uint8_t *)(v3 + v2) = 0;
    }
    return v3;
}
