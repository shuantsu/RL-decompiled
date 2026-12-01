/* EC_POINT_set_to_infinity @ 0x1412269e0
 * name: EC_POINT_set_to_infinity (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:814-818
 * name from strings (likely, unique): "EC_POINT_set_to_infinity" in crypto\ec\ec_lib.c:814-818
 * 141 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412269e5 __chkstk
 *   0x1412269f9 sub_1411f1920
 *   0x141226a11 sub_1411f1a40
 *   0x141226a22 sub_1411f1b40
 *   0x141226a33 sub_1411f1920
 *   0x141226a4b sub_1411f1a40
 *   0x141226a5a sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85080 "EC_POINT_set_to_infinity"
 * interface:
 *   signature: i64@rax EC_POINT_set_to_infinity(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412269e0 EC_POINT_set_to_infinity (141 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_set_to_infinity(void *a1, void *a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)(v1 + 112);
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 814, "EC_POINT_set_to_infinity");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if (v1 == *(uint64_u *)a2) {
        return ((fn_t)v2)(a1, a2) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 818, "EC_POINT_set_to_infinity");
    sub_1411f1b40(16, 101, 0) /* likely */;
    return 0;
}
