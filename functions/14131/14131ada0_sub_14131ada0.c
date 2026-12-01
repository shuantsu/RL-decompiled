/* sub_14131ada0 @ 0x14131ada0
 * 273 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131adae __chkstk
 *   0x14131adc9 sub_14028edf0
 *   0x14131adf6 sub_14121dc20
 *   0x14131ae0a sub_14028ee20
 *   0x14131ae15 sub_14121df70
 *   0x14131ae2b sub_141255920
 *   0x14131ae3f sub_1412a2e40
 *   0x14131ae71 sub_141255230
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ada0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ada0 sub_14131ada0 (273 bytes)
// likely: the result (heuristic)
int32_t sub_14131ada0(struct s_14028ee20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1412a2e40_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 0x83) == 0) {
        return 0;
    }
    v1 = sub_14121dc20(a1, 0xf000);
    if ((int8_t)a2 > -1) {
        v2 = 1;
    } else {
        v3 = sub_14028ee20(a1);
        v4 = (struct s_1412a2e40_0 *)sub_14121df70(a1);
        if ((uint32_t)sub_141255920(v4, &shadow_0, a3, v3) == 0) {
            v2 = 0;
        } else {
            if ((uint32_t)v1 != 4096) {
                if ((uint32_t)sub_1412a2e40(v4) == 0) {
                    v2 = 0;
                    goto L_b9;
                }
            }
            v2 = 1;
        L_b9:;
        }
    }
    if (((uint8_t)a2 & 3) == 0) {
        return v2;
    }
    if (v2 != 0) {
        if ((uint32_t)sub_141255230(a1, a3, a2 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
