/* BIO_gets @ 0x1411e2940
 * name: BIO_gets (string, likely)
 * source (likely, from 4 reporter calls): crypto\bio\bio_lib.c:455-475
 * name from strings (likely, unique): "BIO_gets" in crypto\bio\bio_lib.c:455-475
 * 670 bytes, 36 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e294e __chkstk
 *   0x1411e296c sub_1411f1920
 *   0x1411e2984 sub_1411f1a40
 *   0x1411e2994 sub_1411f1b40
 *   0x1411e29c6 sub_1411f1920
 *   0x1411e29de sub_1411f1a40
 *   0x1411e29ed sub_1411f1b40
 *   0x1411e2a47 (indirect)
 *   0x1411e2a70 (indirect)
 *   0x1411e2a83 sub_1411f1920
 *   0x1411e2a9b sub_1411f1a40
 *   0x1411e2aaa sub_1411f1b40
 *   0x1411e2ad4 (indirect)
 *   0x1411e2b30 (indirect)
 *   0x1411e2b8b (indirect)
 *   0x1411e2b9f sub_1411f1920
 *   0x1411e2bb7 sub_1411f1a40
 *   0x1411e2bc6 sub_1411f1b40
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64970 "BIO_gets"
 * interface:
 *   signature: i32@rax BIO_gets(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2940_0) == 44, "");

// 0x1411e2940 BIO_gets (670 bytes)
// likely: the result (heuristic)
int32_t BIO_gets(struct s_1411e2940_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v9, v10, v11;
    void *v2;
    uint32_t v6;
    int32_t v8, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (int32_t)a3;
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 455, "BIO_gets");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 32), 0xc0102, 0) /* likely */;
        return (uint64_t)a1 - 1;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        if (*(uint64_u *)(v2 + 56) != 0) {
            if ((int32_t)a3 <= -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 464, "BIO_gets");
                sub_1411f1b40(32, 125, 0) /* likely */;
                return 0xffffffff;
            }
            v3 = a1->f0x10_64;
            if (v3 != 0 || a1->f0x18_64 != 0) {
                v4 = a1->f0x18_64;
                if (v4 == 0) {
                    if (a3 > 0x7fffffff) {
                        return 0xffffffff;
                    }
                    v5 = ((fn_t)v3)(a1, 5, a2, a3, 0, 1) /* likely */;
                } else {
                    v5 = ((fn_t)v4)(a1, 5, a2, v1, 0, 0, 1, 0) /* likely */;
                }
                if ((int32_t)v5 < 1) {
                    v6 = v5;
                    return v6;
                }
            }
            if (a1->f0x28_32 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 475, "BIO_gets");
                sub_1411f1b40(32, 120, 0) /* likely */;
                return 0xffffffff;
            }
            v7 = a3;
            v8 = (uint32_t)VCALL(&a1->f0x8_64, 7)(a1, a2, v7) /* likely */;
            if (v8 < 1) {
                v6 = v8;
                v9 = shadow_0;
            } else {
                shadow_0 = v8;
                v6 = 1;
                v9 = v8;
            }
            v10 = a1->f0x10_64;
            if (v10 == 0 && a1->f0x18_64 == 0) {
                if ((int32_t)v6 < 1) {
                    return v6;
                }
                v6 = v9 > v1 ? 0xffffffff : (uint32_t)v9;
                return v6;
            }
            v11 = a1->f0x18_64;
            if (v11 == 0) {
                if (a3 >= 0x80000000) {
                    return 0xffffffff;
                }
                if ((int32_t)v6 >= 1) {
                    if (v9 > 0x7fffffff) {
                        return 0xffffffff;
                    }
                    v6 = v9;
                }
                v12 = (uint32_t)((fn_t)v10)(a1, 133, a2, v7, 0, v6) /* likely */;
                if (v12 >= 1) {
                    v6 = 1;
                    v9 = v12;
                    if ((int32_t)v6 < 1) {
                        return v6;
                    }
                    v6 = v9 > v1 ? 0xffffffff : (uint32_t)v9;
                    return v6;
                }
                v6 = v12;
            } else {
                v6 = (uint32_t)((fn_t)v11)(a1, 133, a2, v1, 0, 0, v6, &shadow_0) /* likely */;
            }
            v9 = shadow_0;
            if ((int32_t)v6 < 1) {
                return v6;
            }
            v6 = v9 > v1 ? 0xffffffff : (uint32_t)v9;
            return v6;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 459, "BIO_gets");
    sub_1411f1b40(32, 121, 0) /* likely */;
    return 0xfffffffe;
}
