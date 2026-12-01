/* sub_1417404b0 @ 0x1417404b0
 * 126 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417404e8 sub_1413740e0
 *   0x1417404f7 sub_1417403c0
 *   0x14174051b (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1417404b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417403c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417403c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417404b0 sub_1417404b0 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1417404b0(struct s_1417403c0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 == -1) {
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a3 + a4) != 0);
    }
    sub_1413740e0(&shadow_3, a3, a4);
    sub_1417403c0(a1, a2, &shadow_3);
    v1 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    return;
}
