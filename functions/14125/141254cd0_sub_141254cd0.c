/* sub_141254cd0 @ 0x141254cd0
 * 152 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254ce5 __chkstk
 *   0x141254d07 sub_14122e040
 *   0x141254d3f sub_141227090
 *   0x141254d49 sub_141227670
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8d350 g_141f8d350 read|addr|indexed 4
 *   0x141f8d358 g_141f8d358 addr
 * interface:
 *   signature: i32@rax sub_141254cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141227090_0; /* likely: accessed elsewhere (types.h) */

// 0x141254cd0 sub_141254cd0 (152 bytes)
// likely: the result (heuristic)
int32_t sub_141254cd0(struct s_141227090_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    __chkstk();
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if ((uint32_t)sub_14122e040() == 0) break;
            v2 = v2 + 1;
            if (v2 >= 3) {
                return 0;
            }
        }
        v3 = *(uint32_u *)(g_141f8d350 + (v2 << 4));
        if (v3 == -1) {
            return 0;
        }
        v1 = v3;
    }
    sub_141227090(a1, 0x6000);
    sub_141227670(a1, v1);
    return 1;
}
