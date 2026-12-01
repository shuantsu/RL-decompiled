/* sub_1413c50e0 @ 0x1413c50e0
 * 145 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c50fd sub_1413741b0
 *   0x1413c510d sub_141374d20
 *   0x1413c5132 sub_1413c4fb0
 *   0x1413c515a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c50e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c50e0 sub_1413c50e0 (145 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413c50e0(struct s_1413c4fb0_0 *a1, void *a2, int64_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6;
    uint32_t v5;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741b0(&shadow_3);
    sub_141374d20(&shadow_3, a2, a3);
    v1 = shadow_3 & 0xfffffffffffffffc;
    v2 = (void *)sub_1413c4fb0(a1, v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff);
    v3 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return v2;
}
