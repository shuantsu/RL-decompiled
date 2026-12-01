/* bio_write_intern @ 0x1411e3820
 * name: bio_write_intern (string, likely)
 * source (likely, from 2 reporter calls): crypto\bio\bio_lib.c:348-358
 * name from strings (likely, unique): "bio_write_intern" in crypto\bio\bio_lib.c:348-358
 * 526 bytes, 37 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3834 __chkstk
 *   0x1411e38b5 (indirect)
 *   0x1411e38da (indirect)
 *   0x1411e38e7 sub_1411f1920
 *   0x1411e38ff sub_1411f1a40
 *   0x1411e390e sub_1411f1b40
 *   0x1411e3943 (indirect)
 *   0x1411e3991 (indirect)
 *   0x1411e39e7 (indirect)
 *   0x1411e39f8 sub_1411f1920
 *   0x1411e3a10 sub_1411f1a40
 *   0x1411e3a1f sub_1411f1b40
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64948 "bio_write_intern"
 * interface:
 *   signature: i64@rax bio_write_intern(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[60];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3820_0) == 112, "");

// 0x1411e3820 bio_write_intern (526 bytes)
// likely: the result (heuristic)
uint64_t bio_write_intern(struct s_1411e3820_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    bool v1, v7;
    void *v2;
    uint64_t v3, v4, v5, v6, v8, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    if (a1 != NULL) {
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            if (*(uint64_u *)(v2 + 16) != 0) {
                v3 = a1->f0x10_64;
                if (v3 != 0 || a1->f0x18_64 != 0) {
                    v4 = a1->f0x18_64;
                    if (v4 == 0) {
                        if (a3 > 0x7fffffff) {
                            return 0xffffffff;
                        }
                        v5 = ((fn_t)v3)(a1, 3, a2, (uint32_t)a3, 0, 1) /* likely */;
                    } else {
                        v5 = ((fn_t)v4)(a1, 3, a2, a3, 0, 0, 1, 0) /* likely */;
                    }
                    if ((int32_t)v5 < 1) {
                        return v5;
                    }
                }
                if (a1->f0x28_32 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bio\\bio_lib.c", 358, "bio_write_intern");
                    sub_1411f1b40(32, 120, 0) /* likely */;
                    return 0xffffffff;
                }
                v5 = VCALL(&a1->f0x8_64, 2)(a1, a2, a3, &shadow_0) /* likely */;
                v6 = shadow_0;
                v7 = (int32_t)v5 < 1;
                if (!v7) {
                    a1->f0x68_64 = a1->f0x68_64 + v6;
                }
                v8 = a1->f0x10_64;
                if (v8 != 0 || a1->f0x18_64 != 0) {
                    v9 = a1->f0x18_64;
                    if (v9 == 0) {
                        if (a3 < 0x80000000) {
                            if (!v7) {
                                if (v6 >= 0x80000000) {
                                    v5 = 0xffffffff;
                                    goto L_b25;
                                }
                                v5 = (uint32_t)v6;
                            }
                            v5 = ((fn_t)v8)(a1, 131, a2, (uint32_t)a3, 0, (uint32_t)v5) /* likely */;
                            if ((int32_t)v5 < 1) {
                                v6 = shadow_0;
                            } else {
                                v6 = (int32_t)v5;
                                v5 = 1;
                            }
                        } else {
                            v5 = 0xffffffff;
                        }
                    } else {
                        v5 = ((fn_t)v9)(a1, 131, a2, a3, 0, 0, (uint32_t)v5, &shadow_0) /* likely */;
                        v6 = shadow_0;
                    }
                }
            L_b25:
                if (v1) {
                    return v5;
                }
                *(uint64_u *)a4 = v6;
                return v5;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 348, "bio_write_intern");
        sub_1411f1b40(32, 121, 0) /* likely */;
        v5 = 0xfffffffe;
    } else {
        v5 = 0;
    }
    return v5;
}
