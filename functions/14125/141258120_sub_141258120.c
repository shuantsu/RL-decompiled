/* sub_141258120 @ 0x141258120
 * source (likely, from 1 reporter call): crypto\conf\conf_lib.c:253
 * contains code of (likely; no name: none is this function's alone): NCONF_load (crypto\conf\conf_lib.c:253)
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258125 __chkstk
 *   0x141258132 sub_1411f1920
 *   0x14125814a sub_1411f1a40
 *   0x141258159 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7d0 "NCONF_load"
 * interface:
 *   signature: i64@rax sub_141258120(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141258120 sub_141258120 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_141258120(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return VCALL(a1, 9)(a1) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_lib.c", 253, "NCONF_load");
    sub_1411f1b40(14, 105, 0) /* likely */;
    return 0;
}
