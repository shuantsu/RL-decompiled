/* sub_1412c70d0 @ 0x1412c70d0
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c:908
 * contains code of (likely; no name: none is this function's alone): ec_GF2m_simple_points_mul (crypto\ec\ec2_smpl.c:908)
 * 463 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c70e3 __chkstk
 *   0x1412c7108 sub_1404e7ad0
 *   0x1412c7119 sub_1404e7ad0
 *   0x1412c7149 ossl_ec_scalar_mul_ladder
 *   0x1412c7182 ossl_ec_scalar_mul_ladder
 *   0x1412c718f EC_POINT_new
 *   0x1412c719c sub_1411f1920
 *   0x1412c71b4 sub_1411f1a40
 *   0x1412c71c4 sub_1411f1b40
 *   0x1412c71ee ossl_ec_scalar_mul_ladder
 *   0x1412c7218 ossl_ec_scalar_mul_ladder
 *   0x1412c7232 EC_POINT_add
 *   0x1412c7245 sub_1412260d0
 *   0x1412c7287 ossl_ec_wNAF_mul
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc4738 "ec_GF2m_simple_points_mul"
 * interface:
 *   signature: i64@rax sub_1412c70d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c70d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c70d0_0) == 32, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c70d0 sub_1412c70d0 (463 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c70d0(struct s_1412c70d0_0 *a1, struct s_141225d10_1 *a2, struct s_1412141c0_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_141225d10_2 *v5;
    uint32_t v6;
    uint64_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a7;
    __chkstk();
    if (a4 <= 1) {
        if ((uint32_t)sub_1404e7ad0(a1->f0x10_64) == 0) {
            if ((uint32_t)sub_1404e7ad0(a1->f0x18_64) == 0) {
                if (a3 == NULL) {
                    if (a4 == 1) {
                        v4 = ossl_ec_scalar_mul_ladder(a1, a2, *(uint64_u *)v1, *(uint64_u *)v2, v3);
                        return v4;
                    }
                } else if (a4 == 0) {
                    v4 = ossl_ec_scalar_mul_ladder(a1, a2, a3, 0, v3);
                    return v4;
                }
                v5 = (struct s_141225d10_2 *)EC_POINT_new(a1);
                if (v5 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 908, "ec_GF2m_simple_points_mul");
                    sub_1411f1b40((uint32_t)((uint64_t)v5 + 16), 0xc0100, 0) /* likely */;
                    return 0;
                }
                if ((uint32_t)ossl_ec_scalar_mul_ladder(a1, v5, a3, 0, v3) == 0) {
                    v6 = 0;
                } else if ((uint32_t)ossl_ec_scalar_mul_ladder(a1, a2, *(uint64_u *)v1, *(uint64_u *)v2, v3) == 0) {
                    v6 = 0;
                } else {
                    local_38 = v3;
                    v6 = (uint32_t)EC_POINT_add(a1, a2, v5, a2) != 0;
                }
                sub_1412260d0(v5);
                return v6;
            }
        }
    }
    v4 = ossl_ec_wNAF_mul(a1, a2, a3, a4, v2, v1, v3);
    return v4;
}
