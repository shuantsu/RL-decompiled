/* sub_141278ba0 @ 0x141278ba0
 * source (likely, from 1 reporter call): crypto\ec\ecp_smpl.c:1441
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_blind_coordinates (crypto\ec\ecp_smpl.c:1441)
 * 416 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141278bb9 __chkstk
 *   0x141278bcf sub_14126f3c0
 *   0x141278bd7 sub_14126f0e0
 *   0x141278be2 sub_14126f0e0
 *   0x141278bef sub_1411f1920
 *   0x141278c07 sub_1411f1a40
 *   0x141278c17 sub_1411f1b40
 *   0x141278c21 sub_1411e9000
 *   0x141278c33 sub_141279f10
 *   0x141278c3a sub_1411e8dd0
 *   0x141278c4a sub_1404e7ad0
 *   0x141278c6e (indirect)
 *   0x141278c8d (indirect)
 *   0x141278caa (indirect)
 *   0x141278cc9 (indirect)
 *   0x141278ce7 (indirect)
 *   0x141278d06 (indirect)
 *   0x141278d20 sub_14126efa0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bcd0 "ossl_ec_GFp_simple_blind_coordinates"
 * interface:
 *   signature: i32@rax sub_141278ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141278ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14127a1f0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278ba0_0) == 72, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141278ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278ba0_1) == 44, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14127a1f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141278ba0 sub_141278ba0 (416 bytes)
// likely: the result (heuristic)
int32_t sub_141278ba0(struct s_141278ba0_0 *a1, struct s_141278ba0_1 *a2, struct s_14126efa0_0 *a3)
{
    struct s_1404e7ad0_0 *v1;
    struct s_14126f0e0_16 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v7, v8;

    __chkstk();
    sub_14126f3c0(a3);
    v1 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a3);
    v2 = (struct s_14126f0e0_16 *)sub_14126f0e0(a3);
    if (v2 != NULL) {
        for (;;) {
            sub_1411e9000();
            v3 = (uint32_t)sub_141279f10(v1, a1->f0x40_64, 0, a3);
            sub_1411e8dd0();
            if (v3 == 0) break;
            if ((uint32_t)sub_1404e7ad0(v1) == 0) {
                v4 = *(uint64_u *)(a1->f0x0_64 + 280);
                if (v4 != 0) {
                    if ((uint32_t)((fn_t)v4)(a1, v1, v1, a3) /* likely */ == 0) {
                        v5 = v3;
                        sub_14126efa0(a3);
                        return v5;
                    }
                }
                v6 = a2->f0x20_64;
                if ((uint32_t)VCALL(a1, 31)(a1, v6, v6, v1, a3) /* likely */ == 0) {
                    v5 = v3;
                    sub_14126efa0(a3);
                    return v5;
                }
                if ((uint32_t)VCALL(a1, 32)(a1, v2, v1, a3) /* likely */ == 0) {
                    v5 = v3;
                    sub_14126efa0(a3);
                    return v5;
                }
                v7 = a2->f0x10_64;
                if ((uint32_t)VCALL(a1, 31)(a1, v7, v7, v2, a3) /* likely */ == 0) {
                    v5 = v3;
                    sub_14126efa0(a3);
                    return v5;
                }
                if ((uint32_t)VCALL(a1, 31)(a1, v2, v2, v1, a3) /* likely */ == 0) {
                    v5 = v3;
                    sub_14126efa0(a3);
                    return v5;
                }
                v8 = a2->f0x18_64;
                if ((uint32_t)VCALL(a1, 31)(a1, v8, v8, v2, a3) /* likely */ == 0) {
                    v5 = v3;
                    sub_14126efa0(a3);
                    return v5;
                }
                a2->f0x28_32 = 0;
                break;
            }
        }
        v5 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 1441, "ossl_ec_GFp_simple_blind_coordinates");
        sub_1411f1b40(16, 0xc0100, 0) /* likely */;
        v5 = 0;
    }
    sub_14126efa0(a3);
    return v5;
}
