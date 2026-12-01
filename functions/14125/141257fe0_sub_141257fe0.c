/* sub_141257fe0 @ 0x141257fe0
 * source (likely, from 2 reporter calls): crypto\conf\conf_lib.c:288-293
 * contains code of (likely; no name: none is this function's alone): NCONF_get_section (crypto\conf\conf_lib.c:288-293, in 2 functions)
 * 134 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257fe5 __chkstk
 *   0x141257ff2 sub_1411f1920
 *   0x14125800a sub_1411f1a40
 *   0x141258019 sub_1411f1b40
 *   0x14125802a sub_1411f1920
 *   0x141258042 sub_1411f1a40
 *   0x141258051 sub_1411f1b40
 * tail calls:
 *   sub_141261b20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7e0 "NCONF_get_section"
 * interface:
 *   signature: i64@rax sub_141257fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

// 0x141257fe0 sub_141257fe0 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_141257fe0(struct s_141261b20_0 *a1, void *a2)
{
    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_lib.c", 288, "NCONF_get_section");
        sub_1411f1b40(14, 105, 0) /* likely */;
        return 0;
    }
    if (a2 != NULL) {
        return sub_141261b20(a1, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_lib.c", 293, "NCONF_get_section");
    sub_1411f1b40(14, 107, 0) /* likely */;
    return 0;
}
