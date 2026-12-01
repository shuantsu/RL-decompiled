/* sub_141254f50 @ 0x141254f50
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_backend.c:402
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_dup (crypto\rsa\rsa_backend.c:402)
 * 736 bytes, 35 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254f59 __chkstk
 *   0x141254f71 sub_1402790a0
 *   0x141254f79 sub_14126e420
 *   0x141254f8b sub_14121df80
 *   0x141254fba sub_141214250
 *   0x141254fd4 sub_141255ef0
 *   0x141254fee sub_141255ef0
 *   0x141255003 sub_141255ef0
 *   0x141255018 sub_141255ef0
 *   0x14125502d sub_141255ef0
 *   0x141255042 sub_141255ef0
 *   0x141255057 sub_141255ef0
 *   0x141255093 sub_1411ec540
 *   0x1412550a7 sub_1411ec4b0
 *   0x1412550e2 sub_1411e1a00
 *   0x1412550fd sub_1411ec620
 *   0x14125510b sub_1411ec790
 *   0x141255119 sub_141255ef0
 *   0x14125512e sub_141255ef0
 *   0x141255143 sub_141255ef0
 *   0x14125515e sub_14126e860
 *   0x141255173 sub_14126e680
 *   0x141255196 sub_141237e70
 *   0x1412551c7 sub_1411ecd90
 *   0x1412551d3 sub_14121d620
 *   0x1412551f1 sub_1411f1920
 *   0x141255209 sub_1411f1a40
 *   0x14125521a sub_1411f1b40
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d4c8 "crypto\\rsa\\rsa_backend.c"
 *   0x141f8d4e8 "ossl_rsa_dup"
 * interface:
 *   signature: i64@rax sub_141254f50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141254f50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141254f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141214250_0 * */
    uint64_t f0x30_64; /* struct s_141214250_0 * */
    uint64_t f0x38_64; /* struct s_141214250_0 * */
    uint64_t f0x40_64; /* struct s_141214250_0 * */
    uint64_t f0x48_64; /* struct s_141214250_0 * */
    uint64_t f0x50_64; /* struct s_141214250_0 * */
    uint64_t f0x58_64; /* struct s_141214250_0 * */
    uint64_t f0x60_64; /* struct s_141214250_0 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_141254f50_35 * */
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254f50_0) == 168, "");

struct s_141254f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_141214250_16 * */
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_141254f50_34 * */
    uint64_t f0x88_64; /* struct s_1411ec4b0_16 * */
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254f50_32) == 168, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141254f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214250_0 * */
    uint64_t f0x8_64; /* struct s_141214250_0 * */
    uint64_t f0x10_64; /* struct s_141214250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254f50_33) == 24, "");

struct s_141254f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254f50_34) == 40, "");

struct s_141254f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141237e70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254f50_35) == 16, "");

struct s_141237e70_0; /* likely: accessed elsewhere (types.h) */

// 0x141254f50 sub_141254f50 (736 bytes)
// likely: the result (heuristic)
void *sub_141254f50(struct s_141254f50_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v13, v16;
    struct s_141254f50_32 *v2;
    struct s_141214250_0 *v3;
    struct s_141214250_16 *v4;
    bool v5, v7;
    struct s_1411ec4b0_16 *v8;
    uint32_t v9;
    void *v10;
    struct s_141254f50_33 *v11;
    int32_t v12;
    struct s_141254f50_34 *v14;
    struct s_141237e70_0 *v15;

    __chkstk();
    if (a1->f0x20_64 != 0) {
        return NULL;
    }
    v1 = sub_1402790a0(a1);
    if (v1 != sub_14126e420()) {
        return NULL;
    }
    v2 = (struct s_141254f50_32 *)sub_14121df80(a1->f0x8_64);
    if (v2 == NULL) {
        return NULL;
    }
    if (((uint8_t)a2 & 3) != 0) {
        v3 = (struct s_141214250_0 *)a1->f0x28_64;
        if (v3 != NULL) {
            v4 = (struct s_141214250_16 *)sub_141214250(v3);
            v2->f0x28_64 = (uint64_t)v4;
            if (v4 == NULL) {
                sub_14121d620(v2);
                return NULL;
            }
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 48, a1->f0x30_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
    }
    v5 = (a2 & 1) == 0;
    if (!v5) {
        if ((uint32_t)sub_141255ef0((void *)v2 + 56, a1->f0x38_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 64, a1->f0x40_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 72, a1->f0x48_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 80, a1->f0x50_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 88, a1->f0x58_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
        if ((uint32_t)sub_141255ef0((void *)v2 + 96, a1->f0x60_64) == 0) {
            sub_14121d620(v2);
            return NULL;
        }
    }
    v2->f0x10_32 = a1->f0x10_32;
    v2->f0xa4_32 = a1->f0xa4_32;
    *(uint128_u *)((void *)v2 + 104) = *(uint128_u *)((void *)a1 + 104);
    v2->f0x78_32 = a1->f0x78_32;
    if (!v5) {
        v6 = sub_1411ec540(a1->f0x88_64);
        v7 = (int32_t)v6 < 1;
        if (!v7) {
            v8 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v6);
            v2->f0x88_64 = (uint64_t)v8;
            if (v8 == NULL) {
                sub_14121d620(v2);
                return NULL;
            }
            if (!v7) {
                v9 = 0;
                do {
                    v10 = (void *)sub_1411e1a00(40);
                    if (v10 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_backend.c", 402, "ossl_rsa_dup");
                        sub_1411f1b40(4, 0xc0100, 0) /* likely */;
                        sub_14121d620(v2);
                        return NULL;
                    }
                    sub_1411ec620(v2->f0x88_64, v10);
                    v11 = (struct s_141254f50_33 *)sub_1411ec790(a1->f0x88_64, v9);
                    if ((uint32_t)sub_141255ef0(v10, v11->f0x0_64) == 0) {
                        sub_14121d620(v2);
                        return NULL;
                    }
                    if ((uint32_t)sub_141255ef0(v10 + 8, v11->f0x8_64) == 0) {
                        sub_14121d620(v2);
                        return NULL;
                    }
                    if ((uint32_t)sub_141255ef0(v10 + 16, v11->f0x10_64) == 0) {
                        sub_14121d620(v2);
                        return NULL;
                    }
                    v12 = v9 + 1;
                    v9 = v12;
                } while ((int32_t)v9 < (int32_t)v6);
            }
            if ((uint32_t)sub_14126e860(v2) == 0) {
                sub_14121d620(v2);
                return NULL;
            }
        }
    }
    v13 = a1->f0x80_64;
    if (v13 != 0) {
        v14 = (struct s_141254f50_34 *)sub_14126e680(v13);
        v2->f0x80_64 = (uint64_t)v14;
        v15 = *(ptr_u *)(a1->f0x80_64 + 8);
        if (v15 != NULL && v14->f0x8_64 == 0) {
            v16 = sub_141237e70(v15);
            *(uint64_u *)(v2->f0x80_64 + 32) = v16;
            if (*(uint64_u *)(v2->f0x80_64 + 32) == 0) {
                sub_14121d620(v2);
                return NULL;
            }
        }
    }
    if ((uint32_t)sub_1411ecd90(9, (void *)v2 + 144, (void *)a1 + 144) != 0) {
        return (void *)v2;
    }
    sub_14121d620(v2);
    return NULL;
}
