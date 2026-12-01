/* sub_141278a30 @ 0x141278a30
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:1408
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_field_inv (crypto\ec\ecp_smpl.c:1408)
 * 355 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141278a4a __chkstk
 *   0x141278a6f sub_14126f390
 *   0x141278a8b sub_14126f3c0
 *   0x141278a93 sub_14126f0e0
 *   0x141278abd sub_141279f10
 *   0x141278acd sub_1404e7ad0
 *   0x141278aea (indirect)
 *   0x141278b01 BN_mod_inverse
 *   0x141278b0b sub_1411f1920
 *   0x141278b23 sub_1411f1a40
 *   0x141278b34 sub_1411f1b40
 *   0x141278b4f (indirect)
 *   0x141278b64 sub_14126efa0
 *   0x141278b6c sub_14126f020
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bcb0 "ossl_ec_GFp_simple_field_inv"
 * interface:
 *   signature: i64@rax sub_141278a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141278a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278a30_0) == 176, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x141278a30 sub_141278a30 (355 bytes)
// likely: the result (heuristic)
uint64_t sub_141278a30(struct s_141278a30_0 *a1, struct s_1412141c0_0 *a2, uint64_t a3, struct s_14126efa0_0 *a4)
{
    struct s_14126efa0_0 *v1;
    struct s_1404e7ad0_0 *v2;
    uint32_t v3;

    __chkstk();
    if (a4 != NULL) {
        v1 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f390(a1->f0xa8_64);
        if (a4 == NULL) {
            return (uint64_t)a4;
        }
        v1 = a4;
    }
    sub_14126f3c0(a4);
    v2 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        for (;;) {
            if ((uint32_t)sub_141279f10(v2, a1->f0x40_64, 0, a4) == 0) {
                v3 = 0;
                break;
            }
            if ((uint32_t)sub_1404e7ad0(v2) == 0) {
                if ((uint32_t)VCALL(a1, 31)(a1, a2, a3, v2, a4) /* likely */ == 0) {
                    v3 = 0;
                    break;
                }
                if (BN_mod_inverse(a2, a2, a1->f0x40_64, a4) != 0) {
                    v3 = (uint32_t)VCALL(a1, 31)(a1, a2, a2, v2, a4) /* likely */ != 0;
                    break;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 1408, "ossl_ec_GFp_simple_field_inv");
                sub_1411f1b40(16, 165, 0) /* likely */;
                v3 = 0;
                break;
            }
        }
    }
    sub_14126efa0(a4);
    sub_14126f020(v1);
    a4 = (struct s_14126efa0_0 *)(uint64_t)v3;
    return (uint64_t)a4;
}
