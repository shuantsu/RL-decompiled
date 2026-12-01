/* ossl_ec_key_simple_check_key @ 0x141228160
 * name: ossl_ec_key_simple_check_key (string, likely)
 * source (likely, from 9 reporter calls): crypto\ec\ec_key.c:487-578
 * name from strings (likely, unique-among): "ossl_ec_key_simple_check_key" in crypto\ec\ec_key.c:578
 * also contains code of (likely, inlined): ossl_ec_key_public_check (crypto\ec\ec_key.c:487-496, in 2 functions), ossl_ec_key_private_check (crypto\ec\ec_key.c:513-518, in 2 functions), ossl_ec_key_pairwise_check (crypto\ec\ec_key.c:538-552, in 2 functions)
 * 887 bytes, 37 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228168 __chkstk
 *   0x14122817a sub_1411f1920
 *   0x141228192 sub_1411f1a40
 *   0x1412281a2 sub_1411f1b40
 *   0x1412281b9 sub_14126f2d0
 *   0x1412281e0 ossl_ec_key_public_check_quick
 *   0x1412281f6 EC_POINT_new
 *   0x141228217 sub_1404e7ad0
 *   0x141228220 sub_1411f1920
 *   0x141228238 sub_1411f1a40
 *   0x141228247 sub_1411f1b40
 *   0x141228269 EC_POINT_mul
 *   0x141228272 sub_1411f1920
 *   0x14122828a sub_1411f1a40
 *   0x14122829b sub_1411f1b40
 *   0x1412282a9 sub_141226350
 *   0x1412282b2 sub_1411f1920
 *   0x1412282ca sub_1411f1a40
 *   0x1412282da sub_1411f1b40
 *   0x1412282ea sub_1412260d0
 *   0x141228311 sub_141214c60
 *   0x14122831d sub_141213fa0
 *   0x141228336 sub_141213fa0
 *   0x141228367 EC_POINT_new
 *   0x141228390 EC_POINT_mul
 *   0x141228399 sub_1411f1920
 *   0x1412283b1 sub_1411f1a40
 *   0x1412283c2 sub_1411f1b40
 *   0x1412283d7 sub_141225e30
 *   0x1412283e0 sub_1411f1920
 *   0x1412283f8 sub_1411f1a40
 *   0x141228407 sub_1411f1b40
 *   0x141228417 sub_1412260d0
 *   0x14122842e sub_14126f020
 *   0x141228446 sub_1411f1920
 *   0x14122845e sub_1411f1a40
 *   0x14122846f sub_1411f1b40
 *   0x141228476 sub_1411f1920
 *   0x14122848e sub_1411f1a40
 *   0x14122849d sub_1411f1b40
 *   0x1412284a4 sub_1411f1920
 *   0x1412284bc sub_1411f1a40
 *   0x1412284cd sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f852d8 "ossl_ec_key_public_check"
 *   0x141f852f8 "ossl_ec_key_private_check"
 *   0x141f85318 "ossl_ec_key_pairwise_check"
 *   0x141f85338 "ossl_ec_key_simple_check_key"
 * interface:
 *   signature: i64@rax ossl_ec_key_simple_check_key(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141228160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141228160_32 * */
    uint64_t f0x20_64; /* struct s_141225e30_2 * */
    uint64_t f0x28_64; /* struct s_141213fa0_0 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228160_0) == 96, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228160_32) == 24, "");

struct s_141226350_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_2; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

// 0x141228160 ossl_ec_key_simple_check_key (887 bytes)
// likely: the result (heuristic)
uint64_t ossl_ec_key_simple_check_key(struct s_141228160_0 *a1)
{
    struct s_14126efa0_0 *v1;
    uint32_t v2, v5, v9;
    struct s_141226350_1 *v3;
    struct s_1404e7ad0_0 *v4;
    struct s_141213fa0_1 *v6;
    struct s_141228160_32 *v7;
    struct s_141225e30_1 *v8;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 578, "ossl_ec_key_simple_check_key");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 16), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x58_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint32_t)ossl_ec_key_public_check_quick(a1, v1) == 0) {
        v2 = 0;
        sub_14126f020(v1);
        return v2;
    }
    v3 = (struct s_141226350_1 *)EC_POINT_new(a1->f0x18_64);
    if (v3 == NULL) {
        v2 = 0;
        sub_14126f020(v1);
        return v2;
    }
    v4 = *(ptr_u *)(a1->f0x18_64 + 16);
    if ((uint32_t)sub_1404e7ad0(v4) == 0) {
        if ((uint32_t)EC_POINT_mul(a1->f0x18_64, v3, 0, a1->f0x20_64, v4, v1) != 0) {
            if ((uint32_t)sub_141226350(a1->f0x18_64, v3) != 0) {
                v5 = 1;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_key.c", 496, "ossl_ec_key_public_check");
                sub_1411f1b40(16, 130, 0) /* likely */;
                v5 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 492, "ossl_ec_key_public_check");
            sub_1411f1b40(16, 0x80010, 0) /* likely */;
            v5 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 487, "ossl_ec_key_public_check");
        sub_1411f1b40(16, 122, 0) /* likely */;
        v5 = 0;
    }
    sub_1412260d0(v3);
    if (v5 == 0) {
        v2 = 0;
        sub_14126f020(v1);
        return v2;
    }
    if (a1->f0x28_64 == 0) {
        v2 = 1;
        sub_14126f020(v1);
        return v2;
    }
    if (a1->f0x18_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 513, "ossl_ec_key_private_check");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        v2 = 0;
        sub_14126f020(v1);
        return v2;
    }
    v6 = (struct s_141213fa0_1 *)sub_141214c60();
    if ((int32_t)sub_141213fa0(a1->f0x28_64, v6) >= 0) {
        if ((int32_t)sub_141213fa0(a1->f0x28_64, *(uint64_u *)(a1->f0x18_64 + 16)) <= -1) {
            v7 = (struct s_141228160_32 *)a1->f0x18_64;
            if (v7 != NULL) {
                if (a1->f0x20_64 != 0 && a1->f0x28_64 != 0) {
                    v8 = (struct s_141225e30_1 *)EC_POINT_new(v7);
                    if (v8 == NULL) {
                        v9 = 0;
                    } else if ((uint32_t)EC_POINT_mul(a1->f0x18_64, v8, a1->f0x28_64, 0, 0, v1) != 0) {
                        if ((uint32_t)sub_141225e30(a1->f0x18_64, v8, a1->f0x20_64, v1) /* likely */ == 0) {
                            v9 = 1;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ec_key.c", 552, "ossl_ec_key_pairwise_check");
                            sub_1411f1b40(16, 123, 0) /* likely */;
                            v9 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_key.c", 548, "ossl_ec_key_pairwise_check");
                        sub_1411f1b40(16, 0x80010, 0) /* likely */;
                        v9 = 0;
                    }
                    sub_1412260d0(v8);
                    if (v9 == 0) {
                        v2 = 0;
                        sub_14126f020(v1);
                        return v2;
                    }
                    v2 = 1;
                    sub_14126f020(v1);
                    return v2;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 538, "ossl_ec_key_pairwise_check");
            sub_1411f1b40(16, 0xc0102, 0) /* likely */;
            v2 = 0;
            sub_14126f020(v1);
            return v2;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 518, "ossl_ec_key_private_check");
    sub_1411f1b40(16, 123, 0) /* likely */;
    v2 = 0;
    sub_14126f020(v1);
    return v2;
}
