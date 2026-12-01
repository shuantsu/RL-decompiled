/* sub_1412633e0 @ 0x1412633e0
 * 168 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412633f0 __chkstk
 *   0x14126341d sub_1412ba090
 *   0x141263440 sub_1412ba3f0
 *   0x141263457 sub_1412ba3f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65a90 "yes"
 *   0x141f65aa0 "no"
 * globals:
 *   0x141f90db0 g_141f90db0 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1412633e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412633e0 sub_1412633e0 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1412633e0(void *a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = 0;
    for (;;) {
        if ((uint32_t)sub_1412ba090(a1, *(uint64_u *)(g_141f90db0 + v1), 1) == 0) break;
        v1 = v1 + 8;
        if (v1 >= 48) {
            v2 = sub_1412ba3f0(a1, "yes", 1);
            if ((uint32_t)v2 != 1) break;
            if ((uint32_t)sub_1412ba3f0(a1, "no", (uint32_t)v2) != 2) break;
            return 1;
        }
    }
    return 0;
}
