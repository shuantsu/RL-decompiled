/* sub_1416fe0f0 @ 0x1416fe0f0
 * 67 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe112 strcspn (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420648c8 g_1420648c8 arg
 * interface:
 *   signature: i32@rax sub_1416fe0f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fe2f0_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416fe0f0 sub_1416fe0f0 (67 bytes)
// likely: the result (heuristic)
int32_t sub_1416fe0f0(void *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    if (strcspn(a1, &g_1420648c8) /* likely */ != v1) {
        return 3;
    }
    return 0;
}
