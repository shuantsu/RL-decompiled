/* sub_141269980 @ 0x141269980
 * source (likely, from 3 reporter calls): crypto\ec\ec_pmeth.c:85
 * contains code of (likely; no name: none is this function's alone): pkey_ec_init (crypto\ec\ec_pmeth.c, in 2 functions)
 * 308 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269990 __chkstk
 *   0x1412699ac sub_1411e1a00
 *   0x1412699b9 sub_1411f1920
 *   0x1412699cf sub_1411f1a40
 *   0x1412699df sub_1411f1b40
 *   0x141269a12 sub_141224940
 *   0x141269a30 sub_1412270c0
 *   0x141269a6f sub_1411edb30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95048 "pkey_ec_init"
 * interface:
 *   signature: i32@rax sub_141269980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269980_1) == 160, "");

struct s_141269980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269980_0) == 160, "");

struct s_141269980_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141224650_0 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269980_32) == 64, "");

struct s_141269980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141224940_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412540c0_0 * */
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269980_33) == 64, "");

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

struct s_141224650_0; /* likely: accessed elsewhere (types.h) */

struct s_1412540c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141269980 sub_141269980 (308 bytes)
// likely: the result (heuristic)
int32_t sub_141269980(struct s_141269980_0 *a1, struct s_141269980_1 *a2)
{
    struct s_141269980_32 *v1;
    struct s_141269980_33 *v2;
    struct s_141224940_0 *v3;
    struct s_141224650_0 *v4;
    struct s_1412540c0_0 *v5;
    uint64_t v6, v7, v8;

    __chkstk();
    v1 = (struct s_141269980_32 *)sub_1411e1a00(64);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_pmeth.c", (uint32_t)((uint64_t)v1 + 52), "pkey_ec_init");
        sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x10_64, 0xc0100, 0) /* likely */;
        return 0;
    }
    v1->f0x18_16 = 511;
    a1->f0x98_64 = (uint64_t)v1;
    v2 = (struct s_141269980_33 *)a2->f0x98_64;
    v3 = (struct s_141224940_0 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_141224650_0 *)sub_141224940(v3);
        v1->f0x0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            return 0;
        }
    }
    v1->f0x8_64 = v2->f0x8_64;
    v5 = (struct s_1412540c0_0 *)v2->f0x10_64;
    if (v5 != NULL) {
        v6 = sub_1412270c0(v5);
        v1->f0x10_64 = v6;
        if (v6 == 0) {
            return 0;
        }
    }
    v1->f0x19_8 = v2->f0x19_8;
    v1->f0x20_64 = v2->f0x20_64;
    v1->f0x38_64 = v2->f0x38_64;
    v7 = v2->f0x28_64;
    if (v7 == 0) {
        v1->f0x28_64 = 0;
    } else {
        v8 = sub_1411edb30(v7, v2->f0x30_64, "crypto\\ec\\ec_pmeth.c", 85) /* likely */;
        v1->f0x28_64 = v8;
        if (v8 == 0) {
            return 0;
        }
    }
    v1->f0x30_64 = v2->f0x30_64;
    return 1;
}
