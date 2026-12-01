/* sub_14129d810 @ 0x14129d810
 * 196 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d820 __chkstk
 *   0x14129d830 sub_1411ec540
 *   0x14129d855 sub_1411ec790
 *   0x14129d860 sub_1412436c0
 *   0x14129d88b sub_1411e9e10
 *   0x14129d895 sub_1411ec540
 *   0x14129d8cd sub_1411e9d40
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239eaa8 g_14239eaa8 addr
 *   0x14239eab0 g_14239eab0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14129d810(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

// 0x14129d810 sub_14129d810 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_14129d810(uint64_t a1, struct s_1411ec790_0 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_141243910_1 *v2;
    uint64_t v3, v5;
    void *v4;
    int32_t v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return shadow_2;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_141243910_1 *)sub_1411ec790(a2, v1);
        v3 = sub_1412436c0(v2);
        v4 = (void *)&g_14239eaa8;
        v5 = 0;
        for (;;) {
            if ((uint32_t)v3 != *(uint32_u *)v4) goto continue_14129d874;
            if (v5 > 1) {
                sub_1411e9e10(0, v2, &shadow_2);
                break;
            }
            sub_1411e9d40(0, *(uint64_u *)(g_14239eab0 + (v5 << 4)), &shadow_2);
            break;
        continue_14129d874:
            v5 = v5 + 1;
            if (v5 >= 2) {
                sub_1411e9e10(0, v2, &shadow_2);
                break;
            }
            v4 = v4 + 16;
        }
        v6 = v1 + 1;
        if (v6 < (int32_t)sub_1411ec540(a2)) {
            v1 = v6;
        } else {
            break;
        }
    }
    return shadow_2;
}
