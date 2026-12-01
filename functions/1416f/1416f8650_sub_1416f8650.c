/* sub_1416f8650 @ 0x1416f8650
 * 125 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f866e fgets (import)
 *   0x1416f86ab fgets (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f8650(i64 a0@rcx (likely), i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f8650 sub_1416f8650 (125 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
uint64_t sub_1416f8650(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (void *)fgets() /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = 0xffffffffffffffff;
        for (;;) {
            v4 = v3 + 1;
            v5 = v1 + v4;
            if (*(uint8_t *)v5 != 0) {
                v3 = v4;
            } else {
                break;
            }
        }
        if (v3 == -1 || *(uint8_t *)(v5 - 1) != 10) {
            v2 = 1;
        } else {
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v2 = 0;
        }
        v1 = (void *)fgets(a1, a2, a3) /* likely */;
    } while (v1 != NULL);
    return 0;
}
