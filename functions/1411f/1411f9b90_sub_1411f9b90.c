/* sub_1411f9b90 @ 0x1411f9b90
 * 143 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9b9b __chkstk
 *   0x1411f9bae sub_1411e1b30
 *   0x1411f9bbf sub_14124c220
 *   0x1411f9bd1 sub_14124d9b0
 *   0x1411f9bdf sub_14124d790
 *   0x1411f9bf9 sub_14124d630
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f9b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9b90 sub_1411f9b90 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f9b90(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14124d630_0 *v2;
    uint32_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_1411e1b30(4, 0) == 0) {
        return 0;
    }
    v1 = sub_14124c220(a2, 2);
    shadow_2 = v1;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_14124d630_0 *)sub_14124d9b0(a1);
    v3 = (uint32_t)sub_14124d790(v2, a2);
    if (v3 != 0) {
        if ((uint32_t)sub_14124d630(v2, v3, sub_1411f9ae0, &shadow_2) /* likely */ != 0) {
            return shadow_2;
        }
    }
    return 0;
}
