/* sub_1412c68e0 @ 0x1412c68e0
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c
 * contains code of (likely; no name: none is this function's alone): ec_GF2m_simple_ladder_pre (crypto\ec\ec2_smpl.c)
 * 547 bytes, 22 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c68f9 __chkstk
 *   0x1412c6924 sub_141214820
 *   0x1412c6941 sub_141279ed0
 *   0x1412c6952 sub_1404e7ad0
 *   0x1412c6977 (indirect)
 *   0x1412c6999 (indirect)
 *   0x1412c69ab sub_141214820
 *   0x1412c69c8 sub_141279ed0
 *   0x1412c69d9 sub_1404e7ad0
 *   0x1412c69fe (indirect)
 *   0x1412c6a1a (indirect)
 *   0x1412c6a39 (indirect)
 *   0x1412c6a52 sub_1412f7390
 *   0x1412c6a75 (indirect)
 *   0x1412c6a95 (indirect)
 *   0x1412c6aae sub_1411f1920
 *   0x1412c6aba sub_1411f1920
 *   0x1412c6ad2 sub_1411f1a40
 *   0x1412c6ae3 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc46f8 "ec_GF2m_simple_ladder_pre"
 * interface:
 *   signature: i32@rax sub_1412c68e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c68e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68e0_3) == 44, "");

struct s_1412c68e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68e0_2) == 44, "");

struct s_1412c68e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68e0_1) == 44, "");

struct s_1412c68e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* struct s_1412f7390_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68e0_0) == 112, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c68e0 sub_1412c68e0 (547 bytes)
// likely: the result (heuristic)
int32_t sub_1412c68e0(struct s_1412c68e0_0 *a1, struct s_1412c68e0_1 *a2, struct s_1412c68e0_2 *a3, struct s_1412c68e0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11;
    uint32_t v2, v6;
    struct s_1412f7390_0 *v9;

    v1 = a5;
    __chkstk();
    if (a4->f0x28_32 == 0) {
        return 0;
    }
    for (;;) {
        v2 = (uint32_t)(sub_141214820(a1->f0x40_64) - 1);
        if ((uint32_t)sub_141279ed0(a3->f0x20_64, v2, 0xffffffff, 0, 0, v1) == 0) {
            sub_1411f1920();
            v3 = 734;
            break;
        }
        if ((uint32_t)sub_1404e7ad0(a3->f0x20_64) == 0) {
            v4 = *(uint64_u *)(a1->f0x0_64 + 280);
            if (v4 != 0) {
                v5 = a3->f0x20_64;
                if ((uint32_t)((fn_t)v4)(a1, v5, v5, v1) /* likely */ == 0) {
                    return 0;
                }
            }
            if ((uint32_t)VCALL(a1, 31)(a1, a3->f0x10_64, a4->f0x10_64, a3->f0x20_64, v1) /* likely */ == 0) {
                return 0;
            }
            for (;;) {
                v6 = (uint32_t)(sub_141214820(a1->f0x40_64) - 1);
                if ((uint32_t)sub_141279ed0(a2->f0x18_64, v6, 0xffffffff, 0, 0, v1) == 0) break;
                if ((uint32_t)sub_1404e7ad0(a2->f0x18_64) == 0) {
                    v7 = *(uint64_u *)(a1->f0x0_64 + 280);
                    if (v7 != 0) {
                        v8 = a2->f0x18_64;
                        if ((uint32_t)((fn_t)v7)(a1, v8, v8, v1) /* likely */ == 0) {
                            return 0;
                        }
                    }
                    if ((uint32_t)VCALL(a1, 32)(a1, a2->f0x20_64, a4->f0x10_64, v1) /* likely */ == 0) {
                        return 0;
                    }
                    if ((uint32_t)VCALL(a1, 32)(a1, a2->f0x10_64, a2->f0x20_64, v1) /* likely */ == 0) {
                        return 0;
                    }
                    v9 = (struct s_1412f7390_0 *)a2->f0x10_64;
                    if ((uint32_t)sub_1412f7390(v9, v9, a1->f0x68_64) == 0) {
                        return 0;
                    }
                    v10 = a2->f0x20_64;
                    if ((uint32_t)VCALL(a1, 31)(a1, v10, v10, a2->f0x18_64, v1) /* likely */ == 0) {
                        return 0;
                    }
                    v11 = a2->f0x10_64;
                    if ((uint32_t)VCALL(a1, 31)(a1, v11, v11, a2->f0x18_64, v1) /* likely */ == 0) {
                        return 0;
                    }
                    a3->f0x28_32 = 0;
                    a2->f0x28_32 = 0;
                    return 1;
                }
            }
            sub_1411f1920();
            v3 = 749;
            break;
        }
    }
    sub_1411f1a40("crypto\\ec\\ec2_smpl.c", v3, "ec_GF2m_simple_ladder_pre");
    sub_1411f1b40(16, 0x80003, 0) /* likely */;
    return 0;
}
