/* ossl_ec_key_public_check_quick @ 0x141227f50
 * name: ossl_ec_key_public_check_quick (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_key.c:444-462
 * name from strings (likely, unique): "ossl_ec_key_public_check_quick" in crypto\ec\ec_key.c:444-462
 * 517 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227f58 __chkstk
 *   0x141227f89 sub_141226350
 *   0x141227f92 sub_1411f1920
 *   0x141227faa sub_1411f1a40
 *   0x141227fce sub_14126f3c0
 *   0x141227fd6 sub_14126f0e0
 *   0x141227fe1 sub_14126f0e0
 *   0x141228005 EC_POINT_get_affine_coordinates
 *   0x14122801b sub_1411f30b0
 *   0x14122802a sub_141214400
 *   0x14122803e sub_141213fa0
 *   0x14122804a sub_141214400
 *   0x14122805e sub_141213fa0
 *   0x14122806d sub_141224b90
 *   0x141228078 sub_141214820
 *   0x141228085 sub_141214820
 *   0x14122809d sub_14126efa0
 *   0x1412280b6 sub_1411f1920
 *   0x1412280ce sub_1411f1a40
 *   0x1412280e5 sub_141226400
 *   0x1412280ee sub_1411f1920
 *   0x141228106 sub_1411f1a40
 *   0x14122811e sub_1411f1920
 *   0x141228136 sub_1411f1a40
 *   0x141228147 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f852b8 "ossl_ec_key_public_check_quick"
 * interface:
 *   signature: i32@rax ossl_ec_key_public_check_quick(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141227f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141227f50_32 * */
    uint64_t f0x20_64; /* struct s_141226110_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227f50_0) == 40, "");

struct s_141227f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227f50_32) == 72, "");

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141227f50 ossl_ec_key_public_check_quick (517 bytes)
// likely: the result (heuristic)
int32_t ossl_ec_key_public_check_quick(struct s_141227f50_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_141227f50_32 *v1;
    struct s_141226110_1 *v2;
    uint64_t v3, v7;
    struct s_141213fa0_0 *v4;
    struct s_141213fa0_0 *v5;
    uint32_t v6;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141227f50_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = (struct s_141226110_1 *)a1->f0x20_64;
            if (v2 != NULL) {
                if ((uint32_t)sub_141226350(v1, v2) != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_key.c", 450, "ossl_ec_key_public_check_quick");
                    v3 = 106;
                    sub_1411f1b40(16, v3, 0) /* likely */;
                    return 0;
                }
                sub_14126f3c0(a2);
                v4 = (struct s_141213fa0_0 *)sub_14126f0e0(a2);
                v5 = (struct s_141213fa0_0 *)sub_14126f0e0(a2);
                if (v5 == NULL) {
                    v6 = 0;
                } else if ((uint32_t)EC_POINT_get_affine_coordinates(a1->f0x18_64, a1->f0x20_64, v4, v5, a2) /* likely */ == 0) {
                    v6 = 0;
                } else {
                    if ((uint32_t)sub_1411f30b0(a1->f0x18_64) != 406) {
                        v7 = sub_141224b90(a1->f0x18_64);
                        if ((int32_t)sub_141214820(v4) > (int32_t)v7) {
                            v6 = 0;
                            goto L_b16;
                        }
                        if ((int32_t)sub_141214820(v5) > (int32_t)v7) {
                            v6 = 0;
                            goto L_b16;
                        }
                    } else {
                        if ((uint32_t)sub_141214400(v4) != 0) {
                            v6 = 0;
                            goto L_b16;
                        }
                        if ((int32_t)sub_141213fa0(v4, *(uint64_u *)(a1->f0x18_64 + 64)) > -1) {
                            v6 = 0;
                            goto L_b16;
                        }
                        if ((uint32_t)sub_141214400(v5) != 0) {
                            v6 = 0;
                            goto L_b16;
                        }
                        if ((int32_t)sub_141213fa0(v5, *(uint64_u *)(a1->f0x18_64 + 64)) > -1) {
                            v6 = 0;
                            goto L_b16;
                        }
                    }
                    v6 = 1;
                L_b16:;
                }
                sub_14126efa0(a2);
                if (v6 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_key.c", 456, "ossl_ec_key_public_check_quick");
                    v3 = 146;
                    sub_1411f1b40(16, v3, 0) /* likely */;
                    return 0;
                }
                if ((int32_t)sub_141226400(a1->f0x18_64, a1->f0x20_64, a2) /* likely */ > 0) {
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_key.c", 462, "ossl_ec_key_public_check_quick");
                v3 = 107;
                sub_1411f1b40(16, v3, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 444, "ossl_ec_key_public_check_quick");
    v3 = 0xc0102;
    sub_1411f1b40(16, v3, 0) /* likely */;
    return 0;
}
