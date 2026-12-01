/* sub_1411e3130 @ 0x1411e3130
 * source (likely, from 4 reporter calls): crypto\bio\bio_lib.c:406-439
 * contains code of (likely; no name: none is this function's alone): BIO_puts (crypto\bio\bio_lib.c:406-439, in 2 functions)
 * 595 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3140 __chkstk
 *   0x1411e315a sub_1411f1920
 *   0x1411e3172 sub_1411f1a40
 *   0x1411e3182 sub_1411f1b40
 *   0x1411e31ee (indirect)
 *   0x1411e3201 (indirect)
 *   0x1411e320d sub_1411f1920
 *   0x1411e3225 sub_1411f1a40
 *   0x1411e3236 sub_1411f1b40
 *   0x1411e325f (indirect)
 *   0x1411e32ba (indirect)
 *   0x1411e32d3 sub_1411f1920
 *   0x1411e32eb sub_1411f1a40
 *   0x1411e3325 (indirect)
 *   0x1411e3342 sub_1411f1920
 *   0x1411e335a sub_1411f1a40
 *   0x1411e3369 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64960 "BIO_puts"
 * interface:
 *   signature: i64@rax sub_1411e3130(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[60];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3130_0) == 112, "");

// 0x1411e3130 sub_1411e3130 (595 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1411e3130(struct s_1411e3130_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 406, "BIO_puts");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 32), 0xc0102, 0) /* likely */;
        return (uint32_t)((uint64_t)a1 - 1);
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if (*(uint64_u *)(v1 + 48) != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0 || a1->f0x18_64 != 0) {
                v3 = a1->f0x18_64;
                if (v3 == 0) {
                    v4 = ((fn_t)v2)(a1, 4, a2, 0, 0, 1) /* likely */;
                } else {
                    v4 = ((fn_t)v3)(a1, 4, a2, 0, 0, 0, 1, 0) /* likely */;
                }
                if ((int32_t)v4 < 1) {
                    return v4;
                }
            }
            if (a1->f0x28_32 != 0) {
                v4 = VCALL(&a1->f0x8_64, 6)(a1) /* likely */;
                if ((int32_t)v4 < 1) {
                    v5 = shadow_0;
                } else {
                    v5 = (int32_t)v4;
                    a1->f0x68_64 = a1->f0x68_64 + v5;
                    shadow_0 = v5;
                    v4 = 1;
                }
                v6 = a1->f0x10_64;
                if (v6 != 0 || a1->f0x18_64 != 0) {
                    v7 = a1->f0x18_64;
                    if (v7 == 0) {
                        if ((int32_t)v4 >= 1) {
                            if (v5 > 0x7fffffff) {
                                return 0xffffffff;
                            }
                            v4 = (uint32_t)v5;
                        }
                        v4 = ((fn_t)v6)(a1, 132, a2, 0, 0, (uint32_t)v4) /* likely */;
                        if ((int32_t)v4 < 1) {
                            v5 = shadow_0;
                        } else {
                            v5 = (int32_t)v4;
                            shadow_0 = v5;
                            v4 = 1;
                        }
                    } else {
                        v4 = ((fn_t)v7)(a1, 132, a2, 0, 0, 0, (uint32_t)v4, &shadow_0) /* likely */;
                        v5 = shadow_0;
                    }
                }
                if ((int32_t)v4 < 1) {
                    return v4;
                }
                if (v5 < 0x80000000) {
                    return (uint32_t)v5;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 439, "BIO_puts");
                v8 = 102;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 421, "BIO_puts");
                v8 = 120;
            }
            sub_1411f1b40(32, v8, 0) /* likely */;
            return 0xffffffff;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 410, "BIO_puts");
    sub_1411f1b40(32, 121, 0) /* likely */;
    return 0xfffffffe;
}
