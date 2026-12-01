/* sub_14126c350 @ 0x14126c350
 * source (likely, from 5 reporter calls): crypto\bn\bn_blind.c:43-285
 * contains code of (likely; no name: none is this function's alone): BN_BLINDING_new (crypto\bn\bn_blind.c:43), BN_BLINDING_create_param (crypto\bn\bn_blind.c:285)
 * 774 bytes, 43 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c367 __chkstk
 *   0x14126c397 sub_1411e1a00
 *   0x14126c3a4 sub_1411f1920
 *   0x14126c3ba sub_1411f1a40
 *   0x14126c3ca sub_1411f1b40
 *   0x14126c3d9 sub_1411ecba0
 *   0x14126c3e7 sub_1411f1920
 *   0x14126c3ff sub_1411f1a40
 *   0x14126c410 sub_1411f1b40
 *   0x14126c425 sub_1411e1720
 *   0x14126c435 sub_1411ecae0
 *   0x14126c440 sub_141214250
 *   0x14126c451 sub_14126c660
 *   0x14126c463 sub_141214390
 *   0x14126c475 sub_141214b40
 *   0x14126c497 sub_1412147b0
 *   0x14126c4ae sub_1412147b0
 *   0x14126c4c9 sub_141214310
 *   0x14126c4d1 sub_141214250
 *   0x14126c513 sub_141279f10
 *   0x14126c538 sub_1412bc830
 *   0x14126c561 sub_141279f10
 *   0x14126c572 sub_14126c660
 *   0x14126c598 sub_1411f1920
 *   0x14126c5b0 sub_1411f1a40
 *   0x14126c5bf sub_1411f1b40
 *   0x14126c5f0 (indirect)
 *   0x14126c607 sub_14126fdd0
 *   0x14126c627 sub_1412684c0
 *   0x14126c641 sub_1412684c0
 * structure: 26 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95390 "crypto\\bn\\bn_blind.c"
 *   0x141f953a8 "BN_BLINDING_new"
 *   0x141f953e8 "BN_BLINDING_create_param"
 * interface:
 *   signature: i64@rax sub_14126c350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126c1b0_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213fa0_0 * */
    uint64_t f0x8_64; /* struct s_1412141c0_0 * */
    uint64_t f0x10_64; /* struct s_141214250_16 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141268390_3 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c350_0) == 72, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

// 0x14126c350 sub_14126c350 (774 bytes)
// likely: the result (heuristic)
void *sub_14126c350(struct s_14126c350_0 *a1, struct s_141214250_0 *a2, struct s_141214250_0 *a3, struct s_14126efa0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126c350_0 *v1;
    uint64_t v2, v3, v5, v9, v10, v12, v13, v14, v15, v19, v21;
    bool v4;
    struct s_1404e7ad0_0 *v6;
    struct s_141213fa0_0 *v7, *v16, *v20;
    struct s_1412141c0_0 *v8, *v18;
    uint32_t v11;
    struct s_141268390_3 *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 != NULL) {
        v1 = a1;
    } else {
        v1 = (struct s_14126c350_0 *)sub_1411e1a00(72);
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_blind.c", 37, "BN_BLINDING_new");
            sub_1411f1b40(3, 0xc0100, 0) /* likely */;
            v1 = NULL;
            v2 = 0;
            v3 = 0;
            sub_14126c660(v1);
            v4 = a1 == NULL;
            v1 = (struct s_14126c350_0 *)v3;
            return (void *)(v4 ? v2 : (uint64_t)v1);
        }
        v5 = sub_1411ecba0();
        v1->f0x40_64 = v5;
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_blind.c", 43, "BN_BLINDING_new");
            sub_1411f1b40(3, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            v1 = NULL;
            v2 = 0;
            v3 = 0;
            sub_14126c660(v1);
            v4 = a1 == NULL;
            v1 = (struct s_14126c350_0 *)v3;
            return (void *)(v4 ? v2 : (uint64_t)v1);
        }
        v1->f0x20_32 = (uint32_t)sub_1411ecae0();
        v6 = (struct s_1404e7ad0_0 *)sub_141214250(a3);
        v1->f0x18_64 = (uint64_t)v6;
        if (v6 != NULL) {
            if ((uint32_t)sub_141214390(a3, 4) != 0) {
                sub_141214b40(v1->f0x18_64, 4);
            }
            v1->f0x24_32 = 0xffffffff;
        } else {
            sub_14126c660(v1);
            v1 = NULL;
        }
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x0_64 == 0) {
            v7 = (struct s_141213fa0_0 *)sub_1412147b0();
            v1->f0x0_64 = (uint64_t)v7;
            if (v7 == NULL) {
                v2 = 0;
                goto L_b29;
            }
        }
        if (v1->f0x8_64 == 0) {
            v8 = (struct s_1412141c0_0 *)sub_1412147b0();
            v1->f0x8_64 = (uint64_t)v8;
            if (v8 == NULL) {
                v2 = 0;
                goto L_b29;
            }
        }
        if (a2 != NULL) {
            sub_141214310(v1->f0x10_64);
            v1->f0x10_64 = sub_141214250(a2);
        }
        if (v1->f0x10_64 == 0) {
            v2 = 0;
        } else {
            v9 = a5;
            if (v9 != 0) {
                v1->f0x38_64 = v9;
            }
            v10 = a6;
            if (v10 != 0) {
                v1->f0x30_64 = v10;
            }
            if ((uint32_t)sub_141279f10(v1->f0x0_64, v1->f0x18_64, 0, a4) == 0) {
                v2 = 0;
            } else {
                v11 = 32;
                for (;;) {
                    if (sub_1412bc830(v1->f0x8_64, v1->f0x0_64, v1->f0x18_64, a4, &shadow_0) != 0) {
                        v12 = v1->f0x38_64;
                        if (v12 != 0) {
                            v13 = v1->f0x30_64;
                            if (v13 != 0) {
                                v14 = v1->f0x0_64;
                                v15 = ((fn_t)v12)(v14, v14, v1->f0x10_64, v1->f0x18_64, a4, v13) /* likely */;
                                goto L_b38;
                            }
                        }
                        v16 = (struct s_141213fa0_0 *)v1->f0x0_64;
                        v15 = sub_14126fdd0(v16, v16, v1->f0x10_64, v1->f0x18_64, a4);
                    L_b38:
                        if ((uint32_t)v15 == 0) {
                            v2 = 0;
                            break;
                        }
                        v17 = (struct s_141268390_3 *)v1->f0x30_64;
                        if (v17 == NULL) {
                            return (void *)v1;
                        }
                        v18 = (struct s_1412141c0_0 *)v1->f0x8_64;
                        v19 = sub_1412684c0(v18, v18, v17, a4, /*out r12*/ &a1, /*out rbp*/ &v2);
                        if ((uint32_t)v19 == 0) break;
                        v20 = (struct s_141213fa0_0 *)v1->f0x0_64;
                        v21 = sub_1412684c0(v20, v20, v1->f0x30_64, a4, /*out rbp*/ &v2, /*out r12*/ &a1);
                        if ((uint32_t)v21 == 0) break;
                        return (void *)v1;
                    }
                    if (shadow_0 == 0) {
                        v2 = 0;
                        break;
                    }
                    if (v11 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bn\\bn_blind.c", 285, "BN_BLINDING_create_param");
                        sub_1411f1b40(3, 113, 0) /* likely */;
                        v2 = 0;
                        break;
                    }
                    if ((uint32_t)sub_141279f10(v1->f0x0_64, v1->f0x18_64, 0, a4) == 0) {
                        v2 = 0;
                        break;
                    }
                    v11 = v11 - 1;
                }
            }
        }
    }
L_b29:
    if (a1 != NULL) {
        v4 = a1 == NULL;
        return (void *)(v4 ? v2 : (uint64_t)v1);
    }
    v3 = (uint64_t)v1;
    sub_14126c660(v1);
    v4 = a1 == NULL;
    v1 = (struct s_14126c350_0 *)v3;
    return (void *)(v4 ? v2 : (uint64_t)v1);
}
