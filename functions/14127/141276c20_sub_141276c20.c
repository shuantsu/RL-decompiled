/* sub_141276c20 @ 0x141276c20
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:261
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_group_check_discriminant (crypto\ec\ecp_smpl.c:261)
 * 546 bytes, 23 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276c2d __chkstk
 *   0x141276c51 sub_14126f2d0
 *   0x141276c61 sub_1411f1920
 *   0x141276c79 sub_1411f1a40
 *   0x141276c89 sub_1411f1b40
 *   0x141276ca5 sub_14126f3c0
 *   0x141276cad sub_14126f0e0
 *   0x141276cb8 sub_14126f0e0
 *   0x141276cc3 sub_14126f0e0
 *   0x141276cd0 sub_14126f0e0
 *   0x141276cdb sub_14126f0e0
 *   0x141276d08 (indirect)
 *   0x141276d23 (indirect)
 *   0x141276d30 sub_1412141c0
 *   0x141276d45 sub_1412141c0
 *   0x141276d56 sub_1404e7ad0
 *   0x141276d60 sub_1404e7ad0
 *   0x141276d86 sub_14127f850
 *   0x141276da4 sub_14127f790
 *   0x141276db9 sub_141247ab0
 *   0x141276dce sub_14127f850
 *   0x141276ddf sub_141247900
 *   0x141276df9 sub_14127f590
 *   0x141276e05 sub_1404e7ad0
 *   0x141276e26 sub_14126efa0
 *   0x141276e2e sub_14126f020
 * structure: 16 ifs, 0 switches, 0 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bbd8 "ossl_ec_GFp_simple_group_check_discriminant"
 * interface:
 *   signature: i32@rax sub_141276c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14126f840_3 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1412141c0_1 * */
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276c20_0) == 176, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141276c20 sub_141276c20 (546 bytes)
// likely: the result (heuristic)
int32_t sub_141276c20(struct s_141276c20_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_14126f840_3 *v1;
    struct s_14126efa0_0 *v2;
    uint32_t v3;
    struct s_1404e7ad0_0 *v4;
    struct s_1404e7ad0_0 *v5;
    struct s_141214fd0_0 *v6;
    struct s_141214fd0_0 *v7;
    struct s_1412141c0_1 *v8;
    uint64_t v9, v11, v12;
    bool v10;

    __chkstk();
    v1 = (struct s_14126f840_3 *)a1->f0x40_64;
    if (a2 != NULL) {
        v2 = NULL;
    } else {
        a2 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 261, "ossl_ec_GFp_simple_group_check_discriminant");
            sub_1411f1b40((uint32_t)((uint64_t)a2 + 16), 0xc0100, 0) /* likely */;
            v2 = a2;
            v3 = 0;
            goto L_b22;
        }
        v2 = a2;
    }
    sub_14126f3c0(a2);
    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a2);
    v5 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a2);
    v6 = (struct s_141214fd0_0 *)sub_14126f0e0(a2);
    v7 = (struct s_141214fd0_0 *)sub_14126f0e0(a2);
    if (sub_14126f0e0(a2) == 0) {
        v3 = 0;
    } else {
        v8 = (struct s_1412141c0_1 *)a1->f0x60_64;
        v9 = *(uint64_u *)(a1->f0x0_64 + 288);
        if (v9 == 0) {
            if (sub_1412141c0(v4, v8) == 0) {
                v3 = 0;
                goto L_b21;
            }
            v10 = sub_1412141c0(v5, a1->f0x68_64) == 0;
        } else {
            if ((uint32_t)((fn_t)v9)(a1, v4, v8, a2) /* likely */ == 0) {
                v3 = 0;
                goto L_b21;
            }
            v10 = (uint32_t)VCALL(a1, 36)(a1, v5, a1->f0x68_64, a2) /* likely */ == 0;
        }
        if (v10) {
            v3 = 0;
        } else {
            v11 = sub_1404e7ad0(v4);
            v12 = sub_1404e7ad0(v5);
            if ((uint32_t)v11 == 0) {
                if ((uint32_t)v12 != 0) {
                    v3 = 1;
                    goto L_b21;
                }
                if ((uint32_t)sub_14127f850(v6, v4, v1, a2) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                if ((uint32_t)sub_14127f790(v7, v6, v4, v1, a2) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                if ((uint32_t)sub_141247ab0(v6, v7, 2) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                if ((uint32_t)sub_14127f850(v7, v5, v1, a2) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                if ((uint32_t)sub_141247900(v7, 27) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                if ((uint32_t)sub_14127f590(v4, v6, v7, v1, a2) == 0) {
                    v3 = 0;
                    goto L_b21;
                }
                v12 = sub_1404e7ad0(v4);
            }
            if ((uint32_t)v12 != 0) {
                v3 = 0;
            } else {
                v3 = 1;
            }
        }
    }
L_b21:
L_b22:
    sub_14126efa0(a2);
    sub_14126f020(v2);
    return v3;
}
