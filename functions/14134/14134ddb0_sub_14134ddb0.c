/* sub_14134ddb0 @ 0x14134ddb0
 * 123 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ddb7 __chkstk
 *   0x14134dde8 sub_1411f3bf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe5a0 g_141ffe5a0 read|addr|indexed 4
 *   0x141ffe5a8 g_141ffe5a8 addr
 * interface:
 *   signature: i32@rax sub_14134ddb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134ddb0 sub_14134ddb0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_14134ddb0(struct s_1411f3bf0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)&g_141ffe5a8;
    v2 = 0;
    for (;;) {
        v3 = sub_1411f3bf0(a1, *(uint64_u *)v1);
        if ((uint32_t)v3 != 0) break;
        v2 = v2 + 1;
        if (v2 >= 11) {
            return v3;
        }
        v1 = v1 + 16;
    }
    return *(uint32_u *)(g_141ffe5a0 + (v2 << 4));
}
