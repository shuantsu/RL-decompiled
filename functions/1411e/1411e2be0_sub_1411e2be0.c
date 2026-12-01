/* sub_1411e2be0 @ 0x1411e2be0
 * source (likely, from 4 reporter calls): crypto\bio\bio_lib.c:406-439
 * contains code of (likely; no name: none is this function's alone): BIO_puts (crypto\bio\bio_lib.c:406-439, in 2 functions)
 * 656 bytes, 37 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2bf5 __chkstk
 *   0x1411e2c86 (indirect)
 *   0x1411e2c99 (indirect)
 *   0x1411e2cbb (indirect)
 *   0x1411e2d1a (indirect)
 *   0x1411e2d89 (indirect)
 *   0x1411e2d9f sub_1411f1920
 *   0x1411e2db7 sub_1411f1a40
 *   0x1411e2dc7 sub_1411f1b40
 *   0x1411e2dd3 sub_1411f1920
 *   0x1411e2deb sub_1411f1a40
 *   0x1411e2dfb sub_1411f1b40
 *   0x1411e2e07 sub_1411f1920
 *   0x1411e2e1f sub_1411f1a40
 *   0x1411e2e2f sub_1411f1b40
 *   0x1411e2e3b sub_1411f1920
 *   0x1411e2e53 sub_1411f1a40
 *   0x1411e2e64 sub_1411f1b40
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64960 "BIO_puts"
 * globals:
 *   0x141f6497c g_141f6497c arg
 * interface:
 *   signature: i32@rax sub_1411e2be0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[60];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2be0_0) == 112, "");

// 0x1411e2be0 sub_1411e2be0 (656 bytes)
// likely: the result (heuristic)
int32_t sub_1411e2be0(struct s_1411e2be0_0 *a1, int32_t a2, int32_t a3)
{
    int32_t v1, v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a2 > -1 ? a2 : 0;
    v2 = v1 > a3 ? a3 : v1;
    if (v2 == 0) {
        return 1;
    }
    v3 = v2;
    for (;;) {
        shadow_3 = 0;
        if (a1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_lib.c", 406, "BIO_puts");
            sub_1411f1b40(32, 0xc0102, 0) /* likely */;
            break;
        }
        v4 = (void *)a1->f0x8_64;
        if (v4 != NULL) {
            if (*(uint64_u *)(v4 + 48) != 0) {
                v5 = a1->f0x10_64;
                if (v5 != 0 || a1->f0x18_64 != 0) {
                    v6 = a1->f0x18_64;
                    if (v6 == 0) {
                        v7 = ((fn_t)v5)(a1, 4, &g_141f6497c, 0, 0, 1) /* likely */;
                    } else {
                        v7 = ((fn_t)v6)(a1, 4, &g_141f6497c, 0, 0, 0, 1, 0) /* likely */;
                    }
                    if ((int32_t)v7 < 1) goto L_b23;
                }
                if (a1->f0x28_32 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bio\\bio_lib.c", 421, "BIO_puts");
                    sub_1411f1b40(32, 120, 0) /* likely */;
                    return 0;
                }
                v7 = VCALL(&a1->f0x8_64, 6)(a1, &g_141f6497c) /* likely */;
                if ((int32_t)v7 < 1) {
                    v8 = shadow_3;
                } else {
                    v8 = (int32_t)v7;
                    a1->f0x68_64 = a1->f0x68_64 + v8;
                    shadow_3 = v8;
                    v7 = 1;
                }
                v9 = a1->f0x10_64;
                if (v9 != 0 || a1->f0x18_64 != 0) {
                    v10 = a1->f0x18_64;
                    if (v10 == 0) {
                        if ((int32_t)v7 >= 1) {
                            if (v8 > 0x7fffffff) break;
                            v7 = (uint32_t)v8;
                        }
                        v7 = ((fn_t)v9)(a1, 132, &g_141f6497c, 0, 0, (uint32_t)v7) /* likely */;
                        if ((int32_t)v7 < 1) {
                            v8 = shadow_3;
                        } else {
                            v8 = (int32_t)v7;
                            shadow_3 = v8;
                            v7 = 1;
                        }
                    } else {
                        v7 = ((fn_t)v10)(a1, 132, &g_141f6497c, 0, 0, 0, (uint32_t)v7, &shadow_3) /* likely */;
                        v8 = shadow_3;
                    }
                }
                if ((int32_t)v7 >= 1) {
                    if (v8 > 0x7fffffff) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bio_lib.c", 439, "BIO_puts");
                        sub_1411f1b40(32, 102, 0) /* likely */;
                        return 0;
                    }
                    v7 = (uint32_t)v8;
                }
            L_b23:
                if ((uint32_t)v7 != 1) break;
                goto continue_1411e2d3c;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 410, "BIO_puts");
        sub_1411f1b40(32, 121, 0) /* likely */;
        return 0;
    continue_1411e2d3c:
        if (v3 == 1) {
            return 1;
        }
        v3 = v3 - 1;
    }
    return 0;
}
