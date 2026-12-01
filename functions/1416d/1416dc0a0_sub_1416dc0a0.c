/* sub_1416dc0a0 @ 0x1416dc0a0
 * 176 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dc0c3 sub_1416ef9d0
 *   0x1416dc0da (indirect)
 *   0x1416dc10a sub_1416ef870
 *   0x1416dc122 sub_1416ef530
 *   0x1416dc12f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416dc0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef530_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef530_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ef870_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dc0a0 sub_1416dc0a0 (176 bytes)
// likely: the result (heuristic)
void *sub_1416dc0a0(struct s_1416ef530_0 *a1, uint64_t a2)
{
    struct s_1416ef870_0 *v1;
    uint64_t v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_2 = a2;
    if (a2 != -1) {
        v1 = (struct s_1416ef870_0 *)sub_1416ef9d0(a1, &shadow_2, 8) /* likely */;
        if (v1 != NULL) {
            return (void *)v1;
        }
    }
    v1 = (struct s_1416ef870_0 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 80) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_1416ef870(v1, 13, sub_1416da950, sub_1416da940, AK__TempAlloc__DumpTempAllocsToFile);
    if ((uint32_t)v2 == 0) {
        if (sub_1416ef530(a1, &shadow_1, (uint32_t)(v2 + 8), v1) != 0) {
            return (void *)v1;
        }
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return NULL;
}
