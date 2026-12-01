/* sub_141277000 @ 0x141277000
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:493
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_point_set_affine_coordinates (crypto\ec\ecp_smpl.c:493)
 * 159 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141277015 __chkstk
 *   0x141277033 sub_141214c60
 *   0x141277053 EC_POINT_set_Jprojective_coordinates_GFp
 *   0x14127705a sub_1411f1920
 *   0x141277072 sub_1411f1a40
 *   0x141277083 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bc08 "ossl_ec_GFp_simple_point_set_affine_coordinates"
 * interface:
 *   signature: i64@rax sub_141277000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141226780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141226780_1; /* likely: accessed elsewhere (types.h) */

struct s_141226780_0; /* likely: accessed elsewhere (types.h) */

// 0x141277000 sub_141277000 (159 bytes)
// likely: the result (heuristic)
uint64_t sub_141277000(struct s_141226780_0 *a1, struct s_141226780_1 *a2, struct s_14126f940_2 *a3, struct s_14126f940_2 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    __chkstk();
    if (a3 == NULL || a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 493, "ossl_ec_GFp_simple_point_set_affine_coordinates");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        v2 = 0;
    } else {
        v3 = sub_141214c60();
        v2 = EC_POINT_set_Jprojective_coordinates_GFp(a1, a2, a3, a4, v3, v1);
    }
    return v2;
}
