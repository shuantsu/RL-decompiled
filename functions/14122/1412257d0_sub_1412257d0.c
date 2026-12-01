/* sub_1412257d0 @ 0x1412257d0
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:559
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_set_curve (crypto\ec\ec_lib.c:559)
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412257d5 __chkstk
 *   0x1412257e9 sub_1411f1920
 *   0x141225801 sub_1411f1a40
 *   0x141225812 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f84ff8 "EC_GROUP_set_curve"
 * interface:
 *   signature: i64@rax sub_1412257d0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412257d0 sub_1412257d0 (85 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1412257d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (v1 != 0) {
        return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 559, "EC_GROUP_set_curve");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}
