/* sub_140fa3000 @ 0x140fa3000
 * 146 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3033 sub_140fa2c10
 *   0x140fa3058 sub_140fa2350
 *   0x140fa3077 sub_140fa1d70
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa3000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1d70_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa3000 sub_140fa3000 (146 bytes)
// likely: the result (heuristic)
struct s_140fa1d70_0 *sub_140fa3000(struct s_140fa1d70_0 *a1, void *a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    sub_140fa2c10(&shadow_0, 0, a4, 0, v1);
    v2 = shadow_0;
    shadow_0 = v2;
    if (a3 >= 1) {
        v3 = a2 + 8;
        v4 = (uint32_t)a3;
        do {
            sub_140fa2350(&shadow_0, *(uint64_u *)v3);
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    shadow_0 = v2;
    sub_140fa1d70(a1, &shadow_0, v1);
    return a1;
}
