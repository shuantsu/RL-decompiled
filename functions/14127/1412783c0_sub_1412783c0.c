/* sub_1412783c0 @ 0x1412783c0
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:1194
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_make_affine (crypto\ec\ecp_smpl.c:1194)
 * 303 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412783d3 __chkstk
 *   0x1412783f1 sub_141226350
 *   0x14127840a sub_14126f2d0
 *   0x14127842b sub_14126f3c0
 *   0x141278433 sub_14126f0e0
 *   0x14127843e sub_14126f0e0
 *   0x14127845c EC_POINT_get_affine_coordinates
 *   0x141278476 EC_POINT_set_affine_coordinates
 *   0x141278484 sub_1411f1920
 *   0x14127849c sub_1411f1a40
 *   0x1412784ad sub_1411f1b40
 *   0x1412784bc sub_14126efa0
 *   0x1412784c4 sub_14126f020
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bc68 "ossl_ec_GFp_simple_make_affine"
 * interface:
 *   signature: i64@rax sub_1412783c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412783c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412783c0_1) == 44, "");

struct s_1412783c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412783c0_0) == 176, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1412783c0 sub_1412783c0 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_1412783c0(struct s_1412783c0_0 *a1, struct s_1412783c0_1 *a2, struct s_14126efa0_0 *a3)
{
    struct s_14126efa0_0 *v1;
    struct s_14126f0e0_16 *v2;
    struct s_14126f0e0_16 *v3;
    uint32_t v4;

    __chkstk();
    if (a2->f0x28_32 != 0) {
        a3 = (struct s_14126efa0_0 *)1;
        return (uint64_t)a3;
    }
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        a3 = (struct s_14126efa0_0 *)1;
        return (uint64_t)a3;
    }
    if (a3 != NULL) {
        v1 = NULL;
    } else {
        a3 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
        v1 = a3;
    }
    sub_14126f3c0(a3);
    v2 = (struct s_14126f0e0_16 *)sub_14126f0e0(a3);
    v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(a3);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a2, v2, v3, a3) /* likely */ == 0) {
        v4 = 0;
    } else if ((uint32_t)EC_POINT_set_affine_coordinates(a1, a2, v2, v3, a3) /* likely */ == 0) {
        v4 = 0;
    } else if (a2->f0x28_32 != 0) {
        v4 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 1194, "ossl_ec_GFp_simple_make_affine");
        sub_1411f1b40(16, 0xc0103, 0) /* likely */;
        v4 = 0;
    }
    sub_14126efa0(a3);
    sub_14126f020(v1);
    a3 = (struct s_14126efa0_0 *)(uint64_t)v4;
    return (uint64_t)a3;
}
