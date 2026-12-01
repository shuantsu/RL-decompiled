/* sub_140e92a60 @ 0x140e92a60
 * 465 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e92aa4 (indirect)
 *   0x140e92acf (indirect)
 *   0x140e92aeb sub_140f4e320
 *   0x140e92af6 sub_14096dc30
 *   0x140e92b03 sub_140f4e320
 *   0x140e92b5f sub_140da5a80
 *   0x140e92b98 sub_140da7b20
 *   0x140e92bb4 sub_140da7b20
 *   0x140e92bea sub_140da1120
 *   0x140e92c0c sub_140e36440
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142517148 g_142517148 read 8
 * interface:
 *   signature: void sub_140e92a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e92a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_1) == 48, "");

struct s_140e92a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_140e36440_0 * */
    uint8_t _pad_0x390[8];
    uint64_t f0x398_64; /* struct s_140da1120_1 * */
    uint8_t _pad_0x3a0[104];
    uint64_t f0x408_64; /* struct s_140e92a60_34 * */
    uint8_t _pad_0x410[88];
    uint64_t f0x468_64; /* struct s_14096dc30_0 * */
    uint64_t f0x470_64; /* struct s_140e92a60_32 * */
    uint8_t _pad_0x478[24];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_0) == 1176, "");

struct s_14096dc30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e92a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e92a60_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_32) == 104, "");

struct s_140e92a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e92a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_33) == 136, "");

struct s_140e92a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64; /* struct s_140da1120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_34) == 1776, "");

struct s_140da1120_0; /* likely: accessed elsewhere (types.h) */

struct s_140da1120_1; /* likely: accessed elsewhere (types.h) */

struct s_140e36440_0; /* likely: accessed elsewhere (types.h) */

struct s_140e92a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92a60_35) == 16, "");

// 0x140e92a60 sub_140e92a60 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140e92a60(struct s_140e92a60_0 *a1, struct s_140e92a60_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v10, v14, v15, v16;
    struct s_14096dc30_0 *v7;
    bool v8;
    struct s_140e92a60_32 *v9;
    struct s_140e92a60_33 *v11;
    struct s_140e92a60_34 *v12, *v17;
    struct s_140da1120_0 *v13, *v19;
    struct s_140da1120_1 *v18;
    struct s_140e36440_0 *v20;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_14096dc30_0 *)shadow_0;
    if ((uint64_t)v7 == a1->f0x468_64) {
        return;
    }
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
    } else {
        v9 = (struct s_140e92a60_32 *)sub_14096dc30(v7, sub_140f4e320());
        if (v9 != NULL) {
            v10 = sub_140f4e320();
            if (v10 != 0) {
                v11 = (struct s_140e92a60_33 *)v9->f0x50_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_140e92a60_33 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_140e92a60_34 *)a1->f0x408_64;
    if (v12 != NULL) {
        v13 = (struct s_140da1120_0 *)v12->f0x6e8_64;
        if (v13 != NULL) {
            if (v9 == NULL) {
                v14 = 0;
            } else {
                v14 = v9->f0x60_64;
            }
            sub_140da5a80(v13, *(uint64_u *)&g_142517148, v14);
            if (a1->f0x468_64 != 0) {
                if (v7 == NULL) {
                    sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                    goto L_140e92bef;
                }
                sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                v15 = (uint64_t)&local_28;
                v16 = (uint64_t)&local_18;
            } else if (v8) {
                sub_140da7b20(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x398_64);
                v15 = (uint64_t)&local_28;
                v16 = (uint64_t)&local_18;
            } else {
                v15 = (uint64_t)&local_18;
                v16 = (uint64_t)&local_28;
            }
            v17 = (struct s_140e92a60_34 *)a1->f0x408_64;
            v18 = (struct s_140da1120_1 *)a1->f0x398_64;
            local_18 = 0;
            local_10 = 0;
            v19 = (struct s_140da1120_0 *)v17->f0x6e8_64;
            local_28 = 0;
            local_20 = 0;
            sub_140da1120(v19, v18, v15, v16);
        }
    }
L_140e92bef:
    v20 = (struct s_140e36440_0 *)a1->f0x388_64;
    a1->f0x468_64 = (uint64_t)v7;
    a1->f0x470_64 = (uint64_t)v9;
    a1->f0x490_64 = *(uint64_u *)(sub_140e36440(v20, &local_18, v7) + 8);
    return;
}
