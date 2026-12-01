/* sub_1411ff450 @ 0x1411ff450
 * 140 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff465 __chkstk
 *   0x1411ff477 sub_1411ec540
 *   0x1411ff485 sub_1411ec790
 *   0x1411ff4ac ASN1_item_ex_i2d
 *   0x1411ff4bc sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f817b0 g_141f817b0 arg
 * interface:
 *   signature: i64@rax sub_1411ff450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ff450 sub_1411ff450 (140 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ff450(struct s_1411ec790_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((int32_t)sub_1411ec540(a1) < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            shadow_0 = sub_1411ec790(a1, v2);
            v3 = ASN1_item_ex_i2d(&shadow_0, a2, &g_141f817b0, 0xffffffff, 0xffffffff);
            if ((int32_t)v3 < 0) {
                return v3;
            }
            v1 = v1 + (uint32_t)v3;
            v4 = v2 + 1;
            if (v4 < (int32_t)sub_1411ec540(a1)) {
                v2 = v4;
            } else {
                break;
            }
        }
    }
    return v1;
}
