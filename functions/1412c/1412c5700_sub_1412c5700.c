/* sub_1412c5700 @ 0x1412c5700
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:282
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_field_decode (crypto\ec\ecp_mont.c:282)
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5705 __chkstk
 *   0x1412c571c sub_1411f1920
 *   0x1412c5734 sub_1411f1a40
 *   0x1412c5743 sub_1411f1b40
 * tail calls:
 *   sub_141267dc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 *   0x141fc4418 "ossl_ec_GFp_mont_field_decode"
 * interface:
 *   signature: i32@rax sub_1412c5700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141267f30_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5700_0) == 128, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c5700 sub_1412c5700 (94 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5700(struct s_1412c5700_0 *a1, struct s_141214fd0_0 *a2, struct s_1412141c0_1 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141267f30_2 *v1;

    __chkstk();
    v1 = (struct s_141267f30_2 *)a1->f0x78_64;
    if (v1 != NULL) {
        return sub_141267dc0(a2, a3, v1, a4);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_mont.c", 282, "ossl_ec_GFp_mont_field_decode");
    sub_1411f1b40(16, 111, 0) /* likely */;
    return 0;
}
