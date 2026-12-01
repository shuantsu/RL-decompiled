/* sub_1411f9c20 @ 0x1411f9c20
 * 143 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9c2b __chkstk
 *   0x1411f9c3e sub_1411e1b30
 *   0x1411f9c4f sub_14124c220
 *   0x1411f9c61 sub_14124d9b0
 *   0x1411f9c6f sub_14124d790
 *   0x1411f9c89 sub_14124d630
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f9c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9c20 sub_1411f9c20 (143 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411f9c20(void *a1, void *a2)
{
    void *v1;
    struct s_14124d630_0 *v2;
    uint32_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_1411e1b30(8, 0) == 0) {
        return NULL;
    }
    v1 = (void *)sub_14124c220(a2, 1);
    shadow_2 = (uint64_t)v1;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_14124d630_0 *)sub_14124d9b0(a1);
    v3 = (uint32_t)sub_14124d790(v2, a2);
    if (v3 != 0) {
        if ((uint32_t)sub_14124d630(v2, v3, sub_1411f9b10, &shadow_2) /* likely */ != 0) {
            return (void *)shadow_2;
        }
    }
    return NULL;
}
