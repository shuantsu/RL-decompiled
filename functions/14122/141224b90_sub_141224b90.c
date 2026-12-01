/* sub_141224b90 @ 0x141224b90
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:606
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_get_degree (crypto\ec\ec_lib.c:606, in 2 functions)
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141224b95 __chkstk
 *   0x141224ba9 sub_1411f1920
 *   0x141224bc1 sub_1411f1a40
 *   0x141224bd2 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85028 "EC_GROUP_get_degree"
 * interface:
 *   signature: i64@rax sub_141224b90(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141224b90 sub_141224b90 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_141224b90(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 56);
    if (v1 != 0) {
        return ((fn_t)v1)(a1) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 606, "EC_GROUP_get_degree");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}
