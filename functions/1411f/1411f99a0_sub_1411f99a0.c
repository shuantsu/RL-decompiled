/* sub_1411f99a0 @ 0x1411f99a0
 * 159 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f99a7 __chkstk
 *   0x1411f99b7 sub_1411e1b30
 *   0x1411f99d2 sub_14124c220
 *   0x1411f99e8 sub_14124d9b0
 *   0x1411f99f6 sub_14124d790
 *   0x1411f9a1f sub_14124d630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f99a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f99a0 sub_1411f99a0 (159 bytes)
// likely: the result (heuristic)
void *sub_1411f99a0(void *a1)
{
    uint64_t v1, v4;
    struct s_14124d630_0 *v2;
    uint32_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if ((uint32_t)sub_1411e1b30(4, 0) == 0) {
        return NULL;
    }
    v1 = sub_14124c220(a1, 2);
    shadow_1 = v1;
    if (v1 == 0) {
        v2 = (struct s_14124d630_0 *)sub_14124d9b0(0);
        v3 = (uint32_t)sub_14124d790(v2, a1);
        if (v3 == 0) {
            return NULL;
        }
        v4 = sub_14124d630(v2, v3, sub_1411f9ae0, &shadow_1) /* likely */;
        v1 = (uint32_t)v4 == 0 ? 0 : shadow_1;
    }
    return (void *)v1;
}
