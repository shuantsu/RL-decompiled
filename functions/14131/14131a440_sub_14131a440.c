/* sub_14131a440 @ 0x14131a440
 * 172 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a450 __chkstk
 *   0x14131a47c sub_1412397c0
 *   0x14131a49c sub_1412a21a0
 *   0x14131a4bc sub_1412a21a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * interface:
 *   signature: i32@rax sub_14131a440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412397c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1412397c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a440 sub_14131a440 (172 bytes)
// likely: the result (heuristic)
int32_t sub_14131a440(struct s_1412397c0_0 *a1, struct s_14121ba30_0 *a2, void *a3, uint32_t a4)
{
    struct s_141214390_0 *v1;
    struct s_141214390_0 *v2;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    local_18 = 0;
    if (a1 == NULL) {
        return 0;
    }
    sub_1412397c0(a1, &local_18, &shadow_0);
    if (a4 != 0) {
        v1 = (struct s_141214390_0 *)shadow_0;
        if (v1 != NULL) {
            if ((uint32_t)sub_1412a21a0(a2, a3, "priv", v1) == 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_141214390_0 *)local_18;
    if (v2 != NULL) {
        if ((uint32_t)sub_1412a21a0(a2, a3, "pub", v2) == 0) {
            return 0;
        }
    }
    return 1;
}
