/* sub_1412c5760 @ 0x1412c5760
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:293
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_field_set_to_one (crypto\ec\ecp_mont.c:293)
 * 102 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5765 __chkstk
 *   0x1412c577c sub_1411f1920
 *   0x1412c5794 sub_1411f1a40
 *   0x1412c57a3 sub_1411f1b40
 *   0x1412c57b2 sub_1412141c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 *   0x141fc4438 "ossl_ec_GFp_mont_field_set_to_one"
 * interface:
 *   signature: i32@rax sub_1412c5760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5760_0) == 136, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c5760 sub_1412c5760 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5760(struct s_1412c5760_0 *a1, struct s_1412141c0_0 *a2)
{
    struct s_1412141c0_1 *v1;
    bool v2;

    __chkstk();
    v1 = (struct s_1412141c0_1 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = sub_1412141c0(a2, v1) != 0;
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_mont.c", 293, "ossl_ec_GFp_mont_field_set_to_one");
    sub_1411f1b40(16, 111, 0) /* likely */;
    return 0;
}
