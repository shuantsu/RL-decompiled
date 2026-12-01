/* sub_141254eb0 @ 0x141254eb0
 * 160 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254ec3 __chkstk
 *   0x141254ef6 sub_141215d50
 *   0x141254f0d sub_141215600
 *   0x141254f1e sub_1411ec620
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141254eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

// 0x141254eb0 sub_141254eb0 (160 bytes)
// likely: the result (heuristic)
int32_t sub_141254eb0(struct s_1411ec620_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_141215600_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return 1;
    }
    v2 = 0;
    do {
        v3 = (struct s_141215600_0 *)sub_141215d50(a2, v1);
        if (v3 == NULL) goto continue_b6;
        shadow_0 = 0;
        if ((uint32_t)sub_141215600(v3, &shadow_0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1411ec620(a1, shadow_0) == 0) {
            return 0;
        }
    continue_b6:
        v1 = *(ptr_u *)(a3 + (v2 << 3) + 8);
        v2 = v2 + 1;
    } while (v1 != NULL);
    return 1;
}
