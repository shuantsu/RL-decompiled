/* sub_141253570 @ 0x141253570
 * source (likely, from 1 reporter call): crypto\dsa\dsa_backend.c
 * contains code of (likely; no name: none is this function's alone): ossl_dsa_key_from_pkcs8 (crypto\dsa\dsa_backend.c)
 * 527 bytes, 19 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125357c __chkstk
 *   0x1412535a7 sub_1412830e0
 *   0x1412535e3 sub_141237b60
 *   0x1412535f7 sub_1411f0f60
 *   0x141253638 sub_141284240
 *   0x141253649 sub_1412149f0
 *   0x141253660 sub_141243840
 *   0x14125366e sub_1412147b0
 *   0x14125368a sub_14126f2b0
 *   0x1412536a6 sub_14028ee20
 *   0x1412536b1 sub_1402790a0
 *   0x1412536c1 sub_141214b40
 *   0x1412536d7 sub_14126fdd0
 *   0x1412536f1 sub_141239860
 *   0x14125370a sub_1411f1920
 *   0x14125371f sub_1411f1a40
 *   0x14125372d sub_1411f1b40
 *   0x141253735 sub_141214310
 *   0x14125373d sub_141214310
 *   0x141253745 sub_141239710
 *   0x14125374f sub_14126f020
 *   0x141253757 sub_141242b20
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d2f8 "ossl_dsa_key_from_pkcs8"
 *   0x141f8d310 "crypto\\dsa\\dsa_backend.c"
 * interface:
 *   signature: i64@rax sub_141253570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_141253570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141253570_32) == 8, "");

struct s_141253570_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141253570_33) == 16, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x141253570 sub_141253570 (527 bytes)
// likely: the result (heuristic)
void *sub_141253570(uint64_t a1)
{
    struct s_141253570_32 *v1;
    struct s_1402790a0_0 *v2;
    uint32_t v3, v4, v12;
    struct s_141213be0_2 *v5;
    struct s_141214310_0 *v6;
    struct s_14126f020_0 *v7;
    struct s_141253570_33 *v8;
    struct s_141214390_0 *v9;
    struct s_14126fdd0_1 *v10;
    uint64_t v11;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1412830e0(0, local_48, &shadow_3, &local_50, a1) == 0) {
        return NULL;
    }
    sub_141237b60(0, &local_58, &local_40, local_50);
    v1 = (struct s_141253570_32 *)sub_1411f0f60(0, local_48, shadow_3);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 181;
        v4 = 104;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else if (v1->f0x4_32 == 258) {
        v2 = NULL;
        v3 = 181;
        v4 = 104;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else if (local_58 != 16) {
        v2 = NULL;
        v3 = 181;
        v4 = 104;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = (struct s_141253570_33 *)local_40;
        local_38 = v8->f0x8_64;
        v2 = (struct s_1402790a0_0 *)sub_141284240(0, &local_38, v8->f0x0_32);
        if (v2 == NULL) {
            v3 = 181;
            v4 = 104;
            v5 = NULL;
            v6 = NULL;
            v7 = NULL;
        } else {
            v5 = (struct s_141213be0_2 *)sub_1412149f0();
            if (v5 == NULL) {
                v3 = 156;
                v4 = 109;
                v6 = NULL;
                v7 = NULL;
            } else if (sub_141243840(v1, v5) == 0) {
                v3 = 156;
                v4 = 109;
                v6 = NULL;
                v7 = NULL;
            } else {
                v6 = (struct s_141214310_0 *)sub_1412147b0();
                if (v6 != NULL) {
                    v7 = (struct s_14126f020_0 *)sub_14126f2b0();
                    if (v7 != NULL) {
                        v9 = (struct s_141214390_0 *)sub_14028ee20(v2);
                        v10 = (struct s_14126fdd0_1 *)sub_1402790a0(v2);
                        sub_141214b40(v5, 4);
                        v11 = sub_14126fdd0(v6, v10, v5, v9, v7);
                        if ((uint32_t)v11 != 0) {
                            sub_141239860(v2, v6, v5);
                            goto L_b18;
                        }
                        v12 = v11 + 109;
                        v3 = v12 + 64;
                        v4 = v12;
                    } else {
                        v3 = 165;
                        v4 = 0xc0100;
                    }
                } else {
                    v3 = 161;
                    v4 = 0xc0100;
                    v7 = NULL;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_backend.c", v3, "ossl_dsa_key_from_pkcs8");
    sub_1411f1b40(10, v4, 0) /* likely */;
    sub_141214310(v5);
    sub_141214310(v6);
    sub_141239710(v2);
    v2 = NULL;
L_b18:
    sub_14126f020(v7);
    sub_141242b20(v1);
    return (void *)v2;
}
