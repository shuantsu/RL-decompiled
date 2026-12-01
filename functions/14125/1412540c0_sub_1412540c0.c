/* sub_1412540c0 @ 0x1412540c0
 * source (likely, from 1 reporter call): crypto\ec\ec_backend.c:597
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_dup (crypto\ec\ec_backend.c:597)
 * 520 bytes, 34 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412540cb __chkstk
 *   0x1412540dd sub_1411f1920
 *   0x1412540f5 sub_1411f1a40
 *   0x141254105 sub_1411f1b40
 *   0x141254128 ossl_ec_key_new_method_int
 *   0x141254153 ossl_ec_group_new_ex
 *   0x14125416c EC_GROUP_copy
 *   0x141254188 ENGINE_init
 *   0x1412541bd EC_POINT_new
 *   0x1412541d6 EC_POINT_copy
 *   0x1412541fb sub_1412147b0
 *   0x141254214 sub_1412141c0
 *   0x14125423b (indirect)
 *   0x14125426b sub_1411ecd90
 *   0x141254294 (indirect)
 *   0x1412542b1 sub_1412270e0
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 *   0x141f8d470 "ossl_ec_key_dup"
 * interface:
 *   signature: i64@rax sub_1412540c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412540c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412540c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1403cd120_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1412540c0_32 * */
    uint64_t f0x20_64; /* struct s_141225ef0_1 * */
    uint64_t f0x28_64; /* struct s_1412141c0_1 * */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412540c0_0) == 104, "");

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1412540c0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1412540c0_33 * */
    uint64_t f0x20_64; /* struct s_141225ef0_0 * */
    uint64_t f0x28_64; /* struct s_1412141c0_0 * */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412540c0_16) == 64, "");

struct s_1412540c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226bf0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412540c0_32) == 8, "");

struct s_141226bf0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412540c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412540c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412540c0_33) == 8, "");

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412540c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412540c0_34) == 360, "");

// 0x1412540c0 sub_1412540c0 (520 bytes)
// likely: the result (heuristic)
struct s_1412540c0_16 *sub_1412540c0(struct s_1412540c0_0 *a1, uint64_t a2)
{
    struct s_1412540c0_16 *v1;
    struct s_1412540c0_32 *v2;
    struct s_1412540c0_33 *v3, *v5;
    struct s_1403cd120_0 *v4;
    struct s_141225ef0_0 *v6;
    struct s_1412141c0_0 *v7;
    uint64_t v8, v10;
    void *v9;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 597, "ossl_ec_key_dup");
        sub_1411f1b40((uint32_t)(uint64_t)&a1->f0x10_32, 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_1412540c0_16 *)ossl_ec_key_new_method_int(a1->f0x58_64, a1->f0x60_64, a1->f0x8_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1412540c0_32 *)a1->f0x18_64;
    if (v2 != NULL && ((uint8_t)a2 & 4) != 0) {
        v3 = (struct s_1412540c0_33 *)ossl_ec_group_new_ex(a1->f0x58_64, a1->f0x60_64, v2->f0x0_64);
        v1->f0x18_64 = (uint64_t)v3;
        if (v3 == NULL) {
            sub_1412270e0(v1);
            return NULL;
        }
        if ((uint32_t)EC_GROUP_copy(v3, a1->f0x18_64) == 0) {
            sub_1412270e0(v1);
            return NULL;
        }
        if (a1->f0x0_64 != 0) {
            v4 = (struct s_1403cd120_0 *)a1->f0x8_64;
            if (v4 != NULL) {
                if ((uint32_t)ENGINE_init(v4) == 0) {
                    sub_1412270e0(v1);
                    return NULL;
                }
            }
            v1->f0x8_64 = a1->f0x8_64;
            v1->f0x0_64 = a1->f0x0_64;
        }
    }
    if (a1->f0x20_64 != 0 && ((uint8_t)a2 & 2) != 0) {
        v5 = (struct s_1412540c0_33 *)v1->f0x18_64;
        if (v5 == NULL) {
            sub_1412270e0(v1);
            return NULL;
        }
        v6 = (struct s_141225ef0_0 *)EC_POINT_new(v5);
        v1->f0x20_64 = (uint64_t)v6;
        if (v6 == NULL) {
            sub_1412270e0(v1);
            return NULL;
        }
        if ((uint32_t)EC_POINT_copy(v6, a1->f0x20_64) == 0) {
            sub_1412270e0(v1);
            return NULL;
        }
    }
    if (a1->f0x28_64 != 0 && ((uint8_t)a2 & 1) != 0) {
        if (v1->f0x18_64 == 0) {
            sub_1412270e0(v1);
            return NULL;
        }
        v7 = (struct s_1412141c0_0 *)sub_1412147b0();
        v1->f0x28_64 = (uint64_t)v7;
        if (v7 == NULL) {
            sub_1412270e0(v1);
            return NULL;
        }
        if (sub_1412141c0(v7, a1->f0x28_64) == 0) {
            sub_1412270e0(v1);
            return NULL;
        }
        v8 = *(uint64_u *)(*(uint64_u *)v1->f0x18_64 + 352);
        if (v8 != 0) {
            if ((uint32_t)((fn_t)v8)(v1, a1) /* likely */ == 0) {
                sub_1412270e0(v1);
                return NULL;
            }
        }
    }
    if ((int8_t)a2 <= -1) {
        v1->f0x30_32 = a1->f0x30_32;
        v1->f0x34_32 = a1->f0x34_32;
    }
    v1->f0x10_32 = a1->f0x10_32;
    v1->f0x3c_32 = a1->f0x3c_32;
    if ((uint32_t)sub_1411ecd90(8, (void *)v1 + 64, (void *)a1 + 64) != 0) {
        v9 = (void *)v1->f0x0_64;
        if (v9 != NULL) {
            v10 = *(uint64_u *)(v9 + 32);
            if (v10 != 0) {
                if ((uint8_t)((uint32_t)a2 & 3) != 3) {
                    sub_1412270e0(v1);
                    return NULL;
                }
                if ((uint32_t)((fn_t)v10)(v1, a1) /* likely */ == 0) {
                    sub_1412270e0(v1);
                    return NULL;
                }
            }
        }
        return v1;
    }
    sub_1412270e0(v1);
    return NULL;
}
