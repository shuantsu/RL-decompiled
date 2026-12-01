/* sub_141276900 @ 0x141276900
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:151
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_group_set_curve (crypto\ec\ecp_smpl.c:151)
 * 473 bytes, 20 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276913 __chkstk
 *   0x14127692f sub_141214820
 *   0x141276940 sub_141214410
 *   0x141276963 sub_14126f2d0
 *   0x141276993 sub_14126f3c0
 *   0x14127699b sub_14126f0e0
 *   0x1412769b3 sub_1412141c0
 *   0x1412769c7 sub_141214b50
 *   0x1412769d8 sub_14127f970
 *   0x141276a04 (indirect)
 *   0x141276a0e sub_1412141c0
 *   0x141276a25 sub_14127f970
 *   0x141276a4a (indirect)
 *   0x141276a59 sub_141247480
 *   0x141276a69 sub_141213fa0
 *   0x141276a7f sub_14126efa0
 *   0x141276a87 sub_14126f020
 *   0x141276a98 sub_1411f1920
 *   0x141276ab0 sub_1411f1a40
 *   0x141276abf sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bb98 "ossl_ec_GFp_simple_group_set_curve"
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 * interface:
 *   signature: i64@rax sub_141276900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141276900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141276900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1412141c0_0 * */
    uint64_t f0x68_64; /* struct s_14127f970_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276900_0) == 176, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_0; /* likely: accessed elsewhere (types.h) */

// 0x141276900 sub_141276900 (473 bytes)
// likely: the result (heuristic)
uint64_t sub_141276900(struct s_141276900_0 *a1, struct s_1412141c0_1 *a2, struct s_14126f940_2 *a3, struct s_14126f940_2 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v2;
    struct s_141213fa0_0 *v3;
    uint32_t v4;
    uint64_t v5, v7, v9, v10, v11;
    struct s_1412141c0_0 *v6;
    bool v8;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if ((int32_t)sub_141214820(a2) >= 3) {
        if ((uint32_t)sub_141214410(a2) != 0) {
            if (v1 != NULL) {
                v2 = NULL;
            } else {
                v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v2 = v1;
            }
            sub_14126f3c0(v1);
            v3 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
            if (v3 == NULL) {
                v4 = 0;
            } else if (sub_1412141c0(a1->f0x40_64, a2) == 0) {
                v4 = 0;
            } else {
                sub_141214b50(a1->f0x40_64, 0);
                sub_14127f970(v3, a3, a2, v1, /*out rax*/ &v5);
                if ((uint32_t)v5 == 0) {
                    v4 = 0;
                } else {
                    v6 = (struct s_1412141c0_0 *)a1->f0x60_64;
                    v7 = *(uint64_u *)(a1->f0x0_64 + 280);
                    if (v7 == 0) {
                        v8 = sub_1412141c0(v6, v3) == 0;
                    } else {
                        v8 = (uint32_t)((fn_t)v7)(a1, v6, v3, v1) /* likely */ == 0;
                    }
                    if (v8) {
                        v4 = 0;
                    } else {
                        sub_14127f970(a1->f0x68_64, a4, a2, v1, /*out rax*/ &v9);
                        if ((uint32_t)v9 == 0) {
                            v4 = 0;
                        } else {
                            v10 = *(uint64_u *)(a1->f0x0_64 + 280);
                            if (v10 != 0) {
                                v11 = a1->f0x68_64;
                                if ((uint32_t)((fn_t)v10)(a1, v11, v11, v1) /* likely */ == 0) {
                                    v4 = 0;
                                    goto L_b17;
                                }
                            }
                            if ((uint32_t)sub_141247480(v3, 3) == 0) {
                                v4 = 0;
                            } else {
                                a1->f0x70_32 = (uint32_t)sub_141213fa0(v3, a1->f0x40_64) == 0;
                                v4 = 1;
                            }
                        }
                    }
                }
            }
        L_b17:
            sub_14126efa0(v1);
            sub_14126f020(v2);
            return v4;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 151, "ossl_ec_GFp_simple_group_set_curve");
    sub_1411f1b40(16, 103, 0) /* likely */;
    return 0;
}
