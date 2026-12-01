/* sub_1412c5180 @ 0x1412c5180
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:166
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_group_set_curve (crypto\ec\ecp_mont.c:166)
 * 391 bytes, 11 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c51a2 __chkstk
 *   0x1412c51c0 sub_1412678e0
 *   0x1412c51d0 sub_141214310
 *   0x1412c51f0 sub_14126f2d0
 *   0x1412c5204 sub_141267940
 *   0x1412c521e sub_1412679f0
 *   0x1412c5227 sub_1411f1920
 *   0x1412c523f sub_1411f1a40
 *   0x1412c5250 sub_1411f1b40
 *   0x1412c5257 sub_1412147b0
 *   0x1412c5264 sub_141214c60
 *   0x1412c5275 sub_141214be0
 *   0x1412c52a0 sub_141276900
 *   0x1412c52b0 sub_1412678e0
 *   0x1412c52c3 sub_141214310
 *   0x1412c52d2 sub_141214310
 *   0x1412c52da sub_14126f020
 *   0x1412c52e2 sub_1412678e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4358 "ossl_ec_GFp_mont_group_set_curve"
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 * interface:
 *   signature: i64@rax sub_1412c5180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141276900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_1412c5180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1412678e0_0 * */
    uint64_t f0x80_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5180_0) == 176, "");

struct s_1412679f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c5180 sub_1412c5180 (391 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c5180(struct s_1412c5180_0 *a1, struct s_1412679f0_1 *a2, struct s_14126f940_2 *a3, struct s_14126f940_2 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v3;
    struct s_141214310_0 *v2, *v5, *v10;
    struct s_1412678e0_0 *v4;
    uint32_t v6, v9;
    uint64_t v7;
    struct s_1412141c0_1 *v8;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    sub_1412678e0(a1->f0x78_64);
    v2 = (struct s_141214310_0 *)a1->f0x80_64;
    a1->f0x78_64 = 0;
    sub_141214310(v2);
    a1->f0x80_64 = 0;
    if (v1 != NULL) {
        v3 = NULL;
    } else {
        v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = v1;
    }
    v4 = (struct s_1412678e0_0 *)sub_141267940();
    if (v4 == NULL) {
        v5 = NULL;
        v6 = 0;
    } else if ((uint32_t)sub_1412679f0(v4, a2, v1) != 0) {
        v5 = (struct s_141214310_0 *)sub_1412147b0();
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = sub_141214be0(v5, sub_141214c60(), v4, v1, /*out rbp*/ &v3, /*out r12*/ &v8);
            if ((uint32_t)v7 == 0) {
                v6 = 0;
            } else {
                a1->f0x78_64 = (uint64_t)v4;
                a1->f0x80_64 = (uint64_t)v5;
                v9 = (uint32_t)sub_141276900(a1, v8, a3, a4, v1);
                if (v9 != 0) {
                    v5 = NULL;
                    v6 = v9;
                    v4 = NULL;
                } else {
                    sub_1412678e0(a1->f0x78_64);
                    v10 = (struct s_141214310_0 *)a1->f0x80_64;
                    a1->f0x78_64 = 0;
                    sub_141214310(v10);
                    a1->f0x80_64 = 0;
                    v5 = NULL;
                    v6 = v9;
                    v4 = NULL;
                }
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_mont.c", 166, "ossl_ec_GFp_mont_group_set_curve");
        sub_1411f1b40(16, 0x80003, 0) /* likely */;
        v5 = NULL;
        v6 = 0;
    }
    sub_141214310(v5);
    sub_14126f020(v3);
    sub_1412678e0(v4);
    return v6;
}
