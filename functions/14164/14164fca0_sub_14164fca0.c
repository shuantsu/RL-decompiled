/* sub_14164fca0 @ 0x14164fca0
 * 216 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164fcdd sub_14161d1f0
 *   0x14164fd4b sub_14161d1f0
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x142025928 g_142025928 arg
 *   0x1420519b0 g_1420519b0 addr
 *   0x1423a6120 g_1423a6120 addr
 * interface:
 *   signature: void sub_14164fca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_14161d1f0_2; /* likely: accessed elsewhere (types.h) */

// 0x14164fca0 sub_14164fca0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_14164fca0(struct class_142025148 *a1)
{
    struct s_14161d1f0_2 *v1;
    uint64_t v2, v3, v5;
    struct s_14161d1f0_2 *v4;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14161d1f0_2 *)&g_1423a6120;
    v2 = 3;
    for (;;) {
        sub_14161d1f0(a1, &g_142025928, v1);
        v3 = v2 - 1;
        if (v2 != 1) {
            v1 = (void *)v1 + 40;
            v2 = v3;
        } else {
            break;
        }
    }
    local_68 = v3;
    local_60 = (uint64_t)&g_141f45ceb;
    local_58 = (uint64_t)&g_141f45ceb;
    local_40 = (uint64_t)&local_68;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_50 = 0;
    v4 = (struct s_14161d1f0_2 *)&g_1420519b0;
    v5 = 3;
    do {
        sub_14161d1f0(a1, &local_40, v4);
        v4 = (void *)v4 + 40;
        v5 = v5 - 1;
    } while (v5 != 0);
    a1->f0x58_64 = a1->f0x58_64 + 6;
    return;
}
