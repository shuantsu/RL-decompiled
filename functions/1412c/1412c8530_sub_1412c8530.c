/* sub_1412c8530 @ 0x1412c8530
 * source (likely, from 1 reporter call): crypto\ec\ec2_oct.c
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GF2m_simple_set_compressed_coordinates (crypto\ec\ec2_oct.c)
 * 645 bytes, 26 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c8545 __chkstk
 *   0x1412c8565 sub_14126f2b0
 *   0x1412c859e sub_14126f3c0
 *   0x1412c85a6 sub_14126f0e0
 *   0x1412c85b1 sub_14126f0e0
 *   0x1412c85bc sub_14126f0e0
 *   0x1412c85c7 sub_14126f0e0
 *   0x1412c85ee sub_1412f7470
 *   0x1412c85fe sub_1404e7ad0
 *   0x1412c8615 sub_1412f8d10
 *   0x1412c862b (indirect)
 *   0x1412c864e (indirect)
 *   0x1412c8666 sub_1412f7390
 *   0x1412c867c sub_1412f7390
 *   0x1412c8689 sub_1411e9000
 *   0x1412c86a0 BN_GF2m_mod_solve_quad_arr
 *   0x1412c86a9 sub_1411e8d00
 *   0x1412c86cb sub_1411e8dd0
 *   0x1412c86da sub_1411e88f0
 *   0x1412c86e9 sub_1411f1920
 *   0x1412c86fe sub_1411f1a40
 *   0x1412c870c sub_1411f1b40
 *   0x1412c8713 sub_1411e88f0
 *   0x1412c871b sub_141214410
 *   0x1412c873c (indirect)
 *   0x1412c8758 sub_1412f7390
 *   0x1412c8777 EC_POINT_set_affine_coordinates
 *   0x1412c878e sub_14126efa0
 *   0x1412c8796 sub_14126f020
 * structure: 16 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4800 "ossl_ec_GF2m_simple_set_compressed_coordinates"
 *   0x141fc4830 "crypto\\ec\\ec2_oct.c"
 * interface:
 *   signature: i64@rax sub_1412c8530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412f7470_1; /* likely: accessed elsewhere (types.h) */

struct s_141226830_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c8530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1412f7390_1 * */
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c8530_0) == 112, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c8530 sub_1412c8530 (645 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c8530(struct s_1412c8530_0 *a1, struct s_141226830_1 *a2, struct s_1412f7470_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v2;
    struct s_14126f0e0_16 *v3;
    struct s_1404e7ad0_0 *v4;
    struct s_1412141c0_0 *v5;
    struct s_1412141c0_0 *v6;
    uint32_t v7, v10, v11;
    void *v8;
    int32_t v9;
    bool v12;
    struct s_141215150_0 *v13;
    uint64_t local_48;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)a5;
    if (v1 != NULL) {
        v2 = NULL;
    } else {
        v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = v1;
    }
    *(uint32_u *)&a5 = a4 != 0;
    sub_14126f3c0(v1);
    v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
    v5 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
    v6 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
    local_48 = (uint64_t)v6;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (void *)a1 + 72;
        if ((uint32_t)sub_1412f7470(v4, a3, v8) == 0) {
            v7 = 0;
        } else {
            if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                if ((uint32_t)VCALL(a1, 32)(a1, v3, v4, v1) /* likely */ == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                if ((uint32_t)VCALL(a1, 33)(a1, v3, a1->f0x68_64, v3, v1) /* likely */ == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                if ((uint32_t)sub_1412f7390(v3, a1->f0x60_64, v3) == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                if ((uint32_t)sub_1412f7390(v3, v4, v3) == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                sub_1411e9000();
                if ((uint32_t)BN_GF2m_mod_solve_quad_arr(v6, v3, v8, v1) == 0) {
                    v9 = (uint32_t)sub_1411e8d00();
                    if (v9 < 0) {
                        sub_1411e88f0();
                        v10 = 93;
                        v11 = 0x80003;
                    } else if (((uint32_t)v9 & 0x7f800000) != 0x1800000) {
                        sub_1411e88f0();
                        v10 = 93;
                        v11 = 0x80003;
                    } else if (((uint32_t)v9 & 0x7fffff) != 116) {
                        sub_1411e88f0();
                        v10 = 93;
                        v11 = 0x80003;
                    } else {
                        sub_1411e8dd0();
                        v10 = 88;
                        v11 = 110;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec2_oct.c", v10, "ossl_ec_GF2m_simple_set_compressed_coordinates");
                    sub_1411f1b40(16, v11, 0) /* likely */;
                    v7 = 0;
                    goto L_b23;
                }
                sub_1411e88f0();
                v12 = (uint32_t)sub_141214410(v6) != 0;
                if ((uint32_t)VCALL(a1, 31)(a1, v5, v4, v6, v1) /* likely */ == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                if (v12 == (uint32_t)a5) goto L_b22;
                v13 = (struct s_141215150_0 *)sub_1412f7390(v5, v5, v4);
            } else {
                v13 = (struct s_141215150_0 *)sub_1412f8d10(v5, a1->f0x68_64, v8, v1);
            }
            if ((uint32_t)(uint64_t)v13 == 0) {
                v7 = 0;
                goto L_b23;
            }
        L_b22:
            v7 = (uint32_t)EC_POINT_set_affine_coordinates(a1, a2, v4, v5, v1) /* likely */ != 0;
        }
    L_b23:;
    }
    sub_14126efa0(v1);
    sub_14126f020(v2);
    return v7;
}
