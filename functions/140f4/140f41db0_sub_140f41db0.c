/* sub_140f41db0 @ 0x140f41db0
 * 379 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41de0 sub_140f4e320
 *   0x140f41deb sub_14096dc30
 *   0x140f41df8 sub_140f4e320
 *   0x140f41e59 sub_140da5a80
 *   0x140f41e92 sub_140da7b20
 *   0x140f41eae sub_140da7b20
 *   0x140f41ee4 sub_140da1120
 *   0x140f41f06 sub_140e36440
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517148 g_142517148 read 8
 * interface:
 *   signature: void sub_140f41db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096dc30_0; /* likely: accessed elsewhere (types.h) */

struct s_140f41db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_140e36440_0 * */
    uint8_t _pad_0x390[8];
    uint64_t f0x398_64; /* struct s_140da1120_1 * */
    uint8_t _pad_0x3a0[104];
    uint64_t f0x408_64; /* struct s_140f41db0_34 * */
    uint8_t _pad_0x410[88];
    uint64_t f0x468_64; /* struct s_14096dc30_0 * */
    uint64_t f0x470_64; /* struct s_140f41db0_32 * */
    uint8_t _pad_0x478[24];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41db0_0) == 1176, "");

struct s_140f41db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f41db0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41db0_32) == 104, "");

struct s_140f41db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f41db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41db0_33) == 136, "");

struct s_140f41db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64; /* struct s_140da1120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41db0_34) == 1776, "");

struct s_140da1120_0; /* likely: accessed elsewhere (types.h) */

struct s_140da1120_1; /* likely: accessed elsewhere (types.h) */

struct s_140e36440_0; /* likely: accessed elsewhere (types.h) */

struct s_140f41db0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41db0_35) == 16, "");

// 0x140f41db0 sub_140f41db0 (379 bytes)
// likely: that there is no result (heuristic)
void sub_140f41db0(struct s_140f41db0_0 *a1, struct s_14096dc30_0 *a2)
{
    bool v1;
    struct s_140f41db0_32 *v2;
    uint64_t v3, v7, v8, v9;
    struct s_140f41db0_33 *v4;
    struct s_140f41db0_34 *v5, *v10;
    struct s_140da1120_0 *v6, *v12;
    struct s_140da1120_1 *v11;
    struct s_140e36440_0 *v13;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if ((uint64_t)a2 == a1->f0x468_64) {
        return;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = NULL;
    } else {
        v2 = (struct s_140f41db0_32 *)sub_14096dc30(a2, sub_140f4e320());
        if (v2 != NULL) {
            v3 = sub_140f4e320();
            if (v3 != 0) {
                v4 = (struct s_140f41db0_33 *)v2->f0x50_64;
                if (v4 == NULL) {
                    v2 = NULL;
                } else {
                    while ((uint64_t)v4 != v3) {
                        v4 = (struct s_140f41db0_33 *)v4->f0x80_64;
                        if (v4 == NULL) {
                            v2 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
    v5 = (struct s_140f41db0_34 *)a1->f0x408_64;
    if (v5 != NULL) {
        v6 = (struct s_140da1120_0 *)v5->f0x6e8_64;
        if (v6 != NULL) {
            if (v2 == NULL) {
                v7 = 0;
            } else {
                v7 = v2->f0x60_64;
            }
            sub_140da5a80(v6, *(uint64_u *)&g_142517148, v7);
            if (a1->f0x468_64 != 0) {
                if (a2 == NULL) {
                    sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                    goto L_140f41ee9;
                }
                sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                v8 = (uint64_t)&local_28;
                v9 = (uint64_t)&local_18;
            } else if (v1) {
                sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                v8 = (uint64_t)&local_28;
                v9 = (uint64_t)&local_18;
            } else {
                v8 = (uint64_t)&local_18;
                v9 = (uint64_t)&local_28;
            }
            v10 = (struct s_140f41db0_34 *)a1->f0x408_64;
            v11 = (struct s_140da1120_1 *)a1->f0x398_64;
            local_18 = 0;
            local_10 = 0;
            v12 = (struct s_140da1120_0 *)v10->f0x6e8_64;
            local_28 = 0;
            local_20 = 0;
            sub_140da1120(v12, v11, v8, v9);
        }
    }
L_140f41ee9:
    v13 = (struct s_140e36440_0 *)a1->f0x388_64;
    a1->f0x468_64 = (uint64_t)a2;
    a1->f0x470_64 = (uint64_t)v2;
    a1->f0x490_64 = *(uint64_u *)(sub_140e36440(v13, &local_18, a2) + 8);
    return;
}
