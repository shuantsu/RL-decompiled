/* sub_1412c5480 @ 0x1412c5480
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:200
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_field_mul (crypto\ec\ecp_mont.c:200)
 * 104 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5487 __chkstk
 *   0x1412c54a1 sub_1411f1920
 *   0x1412c54b9 sub_1411f1a40
 *   0x1412c54c8 sub_1411f1b40
 * tail calls:
 *   sub_141267e60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 *   0x141fc4398 "ossl_ec_GFp_mont_field_mul"
 * interface:
 *   signature: i32@rax sub_1412c5480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c5480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141268390_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5480_0) == 128, "");

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

// 0x1412c5480 sub_1412c5480 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5480(struct s_1412c5480_0 *a1, struct s_141214fd0_0 *a2, struct s_141268390_1 *a3, struct s_141268390_2 *a4, uint64_t a5)
{
    struct s_141268390_3 *v1;

    __chkstk();
    v1 = (struct s_141268390_3 *)a1->f0x78_64;
    if (v1 != NULL) {
        return sub_141267e60(a2, a3, a4, v1, a5);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_mont.c", 200, "ossl_ec_GFp_mont_field_mul");
    sub_1411f1b40(16, 111, 0) /* likely */;
    return 0;
}
