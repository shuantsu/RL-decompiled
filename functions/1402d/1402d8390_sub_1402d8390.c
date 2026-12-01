/* sub_1402d8390 @ 0x1402d8390
 * 111 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d83af sub_1403973a0
 *   0x1402d83e7 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a64218 u"ToggleShowColorList"
 *   0x141a64240 u"visible"
 *   0x141a64250 u"hidden"
 *   0x141a64260 u"Color list table is now %s"
 * globals:
 *   0x1423b0ce8 g_1423b0ce8 read|write 4
 * interface:
 *   signature: i32@rax sub_1402d8390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d6660_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d8390 sub_1402d8390 (111 bytes)
// likely: the result (heuristic)
int32_t sub_1402d8390(uint64_t a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    bool v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"ToggleShowColorList", 1) /* likely */ == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1423b0ce8 == 0;
    *(uint32_u *)&g_1423b0ce8 = v1;
    sub_1403963c0(a3, u"Color list table is now %s", v1 ? (uint64_t)u"visible" : (uint64_t)u"hidden") /* likely */;
    return 1;
}
