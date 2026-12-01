/* sub_141227dd0 @ 0x141227dd0
 * source (likely, from 3 reporter calls): crypto\ec\ec_key.c:487-496
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_public_check (crypto\ec\ec_key.c:487-496, in 2 functions)
 * 380 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227de6 __chkstk
 *   0x141227df6 ossl_ec_key_public_check_quick
 *   0x141227e07 EC_POINT_new
 *   0x141227e28 sub_1404e7ad0
 *   0x141227e31 sub_1411f1920
 *   0x141227e49 sub_1411f1a40
 *   0x141227e57 sub_1411f1b40
 *   0x141227e5f sub_1412260d0
 *   0x141227e88 EC_POINT_mul
 *   0x141227e91 sub_1411f1920
 *   0x141227ea9 sub_1411f1a40
 *   0x141227eba sub_1411f1b40
 *   0x141227ec2 sub_1412260d0
 *   0x141227ed7 sub_141226350
 *   0x141227ee0 sub_1411f1920
 *   0x141227ef8 sub_1411f1a40
 *   0x141227f08 sub_1411f1b40
 *   0x141227f10 sub_1412260d0
 *   0x141227f26 sub_1412260d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f852d8 "ossl_ec_key_public_check"
 * interface:
 *   signature: i32@rax sub_141227dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141227dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141227dd0_32 * */
    uint64_t f0x20_64; /* struct s_1412264b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227dd0_0) == 40, "");

struct s_141227dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227dd0_32) == 24, "");

struct s_141226350_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_3; /* likely: accessed elsewhere (types.h) */

// 0x141227dd0 sub_141227dd0 (380 bytes)
// likely: the result (heuristic)
int32_t sub_141227dd0(struct s_141227dd0_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_141226350_1 *v1;
    struct s_1404e7ad0_0 *v2;

    __chkstk();
    if ((uint32_t)ossl_ec_key_public_check_quick(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_141226350_1 *)EC_POINT_new(a1->f0x18_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x18_64 + 16);
    if ((uint32_t)sub_1404e7ad0(v2) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 487, "ossl_ec_key_public_check");
        sub_1411f1b40(16, 122, 0) /* likely */;
        sub_1412260d0(v1);
        return 0;
    }
    if ((uint32_t)EC_POINT_mul(a1->f0x18_64, v1, 0, a1->f0x20_64, v2, a2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_key.c", 492, "ossl_ec_key_public_check");
        sub_1411f1b40(16, 0x80010, 0) /* likely */;
        sub_1412260d0(v1);
        return 0;
    }
    if ((uint32_t)sub_141226350(a1->f0x18_64, v1) != 0) {
        sub_1412260d0(v1);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 496, "ossl_ec_key_public_check");
    sub_1411f1b40(16, 130, 0) /* likely */;
    sub_1412260d0(v1);
    return 0;
}
