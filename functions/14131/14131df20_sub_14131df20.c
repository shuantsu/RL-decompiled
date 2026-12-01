/* sub_14131df20 @ 0x14131df20
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\ec_kmgmt.c:1213
 * contains code of (likely; no name: none is this function's alone): ec_gen_assign_group (providers\implementations\keymgmt\ec_kmgmt.c:1213)
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131df25 __chkstk
 *   0x14131df32 sub_1411f1920
 *   0x14131df4a sub_1411f1a40
 *   0x14131df5a sub_1411f1b40
 *   0x14131df66 sub_141227680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ff21c8 "providers\\implementations\\keymgmt\\ec_kmgmt.c"
 *   0x141ff2220 "ec_gen_assign_group"
 * interface:
 *   signature: i32@rax sub_14131df20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

struct s_141227680_0; /* likely: accessed elsewhere (types.h) */

// 0x14131df20 sub_14131df20 (89 bytes)
// likely: the result (heuristic)
int32_t sub_14131df20(struct s_141227680_0 *a1, struct s_141224940_0 *a2)
{
    bool v1;

    __chkstk();
    if (a2 != NULL) {
        v1 = (int32_t)sub_141227680(a1, a2) > 0;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\keymgmt\\ec_kmgmt.c", 1213, "ec_gen_assign_group");
    sub_1411f1b40(57, 177, 0) /* likely */;
    return 0;
}
