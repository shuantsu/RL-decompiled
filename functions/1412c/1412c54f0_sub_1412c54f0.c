/* sub_1412c54f0 @ 0x1412c54f0
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:211
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_field_sqr (crypto\ec\ecp_mont.c:211)
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c54f5 __chkstk
 *   0x1412c550c sub_1411f1920
 *   0x1412c5524 sub_1411f1a40
 *   0x1412c5533 sub_1411f1b40
 *   0x1412c554a sub_141267e60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 *   0x141fc43b8 "ossl_ec_GFp_mont_field_sqr"
 * interface:
 *   signature: i32@rax sub_1412c54f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c54f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141268390_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c54f0_0) == 128, "");

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

// 0x1412c54f0 sub_1412c54f0 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1412c54f0(struct s_1412c54f0_0 *a1, struct s_141214fd0_0 *a2, struct s_141268390_1 *a3, uint64_t a4)
{
    struct s_141268390_3 *v1;

    __chkstk();
    v1 = (struct s_141268390_3 *)a1->f0x78_64;
    if (v1 != NULL) {
        return sub_141267e60(a2, a3, a3, v1, a4);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_mont.c", 211, "ossl_ec_GFp_mont_field_sqr");
    sub_1411f1b40(16, 111, 0) /* likely */;
    return 0;
}
