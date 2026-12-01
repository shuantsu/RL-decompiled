/* sub_1412c5560 @ 0x1412c5560
 * source (likely, from 1 reporter call): crypto\ec\ecp_mont.c:255
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_mont_field_inv (crypto\ec\ecp_mont.c:255)
 * 318 bytes, 14 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c557a __chkstk
 *   0x1412c55a9 sub_14126f390
 *   0x1412c55c5 sub_14126f3c0
 *   0x1412c55cd sub_14126f0e0
 *   0x1412c55e6 sub_141214b70
 *   0x1412c55f9 sub_14126f5b0
 *   0x1412c561d sub_14126fed0
 *   0x1412c5629 sub_1404e7ad0
 *   0x1412c5632 sub_1411f1920
 *   0x1412c564a sub_1411f1a40
 *   0x1412c565b sub_1411f1b40
 *   0x1412c566b sub_14126efa0
 *   0x1412c5673 sub_14126f020
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4380 "crypto\\ec\\ecp_mont.c"
 *   0x141fc43d8 "ossl_ec_GFp_mont_field_inv"
 * interface:
 *   signature: i32@rax sub_1412c5560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14126f5b0_1 * */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5560_0) == 176, "");

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c5560 sub_1412c5560 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5560(struct s_1412c5560_0 *a1, struct s_1404e7ad0_0 *a2, struct s_14126fed0_1 *a3, struct s_14126efa0_0 *a4)
{
    struct s_14126efa0_0 *v1;
    struct s_141214390_0 *v2;
    uint32_t v3;

    __chkstk();
    if (a1->f0x78_64 == 0) {
        return 0;
    }
    if (a4 != NULL) {
        v1 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f390(a1->f0xa8_64);
        if (a4 == NULL) {
            return 0;
        }
        v1 = a4;
    }
    sub_14126f3c0(a4);
    v2 = (struct s_141214390_0 *)sub_14126f0e0(a4);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint32_t)sub_141214b70(v2, 2) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_14126f5b0(v2, a1->f0x40_64, v2) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_14126fed0(a2, a3, v2, a1->f0x40_64, a4, a1->f0x78_64) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_1404e7ad0(a2) == 0) {
        v3 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_mont.c", 255, "ossl_ec_GFp_mont_field_inv");
        sub_1411f1b40(16, 165, 0) /* likely */;
        v3 = 0;
    }
    sub_14126efa0(a4);
    sub_14126f020(v1);
    return v3;
}
