/* sub_1416f84e0 @ 0x1416f84e0
 * 176 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8516 strchr (import)
 *   0x1416f8559 strchr (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f84e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f84e0 sub_1416f84e0 (176 bytes)
// likely: the result (heuristic)
void *sub_1416f84e0(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v3;
    int8_t v2;
    void *v4, *v5;

    if (a1 == NULL) {
        a1 = *(ptr_u *)a3;
    }
    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1;
    for (;;) {
        if (strchr(a2, (uint32_t)v2) /* likely */ == 0) break;
        a1 = a1 + 1;
        v3 = *(uint8_t *)a1;
        if (v3 == 0) {
            return NULL;
        }
        v2 = v3;
    }
    if (*(uint8_t *)a1 == 0) {
        return NULL;
    }
    v4 = a1 + 1;
    *(ptr_u *)a3 = v4;
    if (*(uint8_t *)v4 != 0) {
        do {
            if (strchr(a2, (uint32_t)*(int8_t *)*(uint64_u *)a3) /* likely */ != 0) break;
            *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
        } while (*(uint8_t *)*(uint64_u *)a3 != 0);
    }
    v5 = *(ptr_u *)a3;
    if (*(uint8_t *)v5 != 0) {
        *(uint8_t *)v5 = 0;
        *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
    }
    return a1;
}
