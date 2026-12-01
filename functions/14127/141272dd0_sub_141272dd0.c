/* sub_141272dd0 @ 0x141272dd0
 * source (likely, from 3 reporter calls): crypto\ec\ec_oct.c:144-149
 * contains code of (likely; no name: none is this function's alone): EC_POINT_point2buf (crypto\ec\ec_oct.c:144)
 * 245 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141272de4 __chkstk
 *   0x141272e07 EC_POINT_point2oct
 *   0x141272e2d sub_1411e16d0
 *   0x141272e3a sub_1411f1920
 *   0x141272e52 sub_1411f1a40
 *   0x141272e62 sub_1411f1b40
 *   0x141272e86 EC_POINT_point2oct
 *   0x141272ea0 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b5b8 "crypto\\ec\\ec_oct.c"
 *   0x141f9b600 "EC_POINT_point2buf"
 * interface:
 *   signature: i64@rax sub_141272dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x141272dd0 sub_141272dd0 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_141272dd0(struct s_141272ed0_0 *a1, struct s_141272ed0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a5;
    __chkstk();
    v2 = (uint32_t)a3;
    v3 = EC_POINT_point2oct(a1, a2, a3, 0, 0, 0);
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)sub_1411e16d0(v3);
    if (v4 != NULL) {
        v3 = EC_POINT_point2oct(a1, a2, v2, v4, v3, v1);
        if (v3 != 0) {
            *(ptr_u *)a4 = v4;
        } else {
            sub_1411e1720();
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_oct.c", 144, "EC_POINT_point2buf");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 16), 0xc0100, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}
