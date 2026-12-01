/* sub_14121efe0 @ 0x14121efe0
 * 63 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121efe7 __chkstk
 *   0x14121f009 asn1_item_embed_new
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121efe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14121f020_1; /* likely: accessed elsewhere (types.h) */

// 0x14121efe0 sub_14121efe0 (63 bytes)
// likely: the result (heuristic)
void *sub_14121efe0(struct s_14121f020_1 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    v1 = asn1_item_embed_new(&shadow_3, a1, 0, a2, a3) /* likely */;
    return (void *)((int32_t)v1 > 0 ? shadow_3 : 0);
}
