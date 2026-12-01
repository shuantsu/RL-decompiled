/* EC_GROUP_copy @ 0x141224650
 * name: EC_GROUP_copy (string, likely)
 * source (likely, from 6 reporter calls): crypto\ec\ec_lib.c:163-257
 * name from strings (likely, unique): "EC_GROUP_copy" in crypto\ec\ec_lib.c:163-250
 * 742 bytes, 38 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122465b __chkstk
 *   0x141224673 sub_1411f1920
 *   0x14122468b sub_1411f1a40
 *   0x14122469c sub_1411f1b40
 *   0x1412246b3 sub_1411f1920
 *   0x1412246cb sub_1411f1a40
 *   0x1412246da sub_1411f1b40
 *   0x141224743 sub_1412751c0
 *   0x141224758 sub_141274320
 *   0x141224785 sub_141267940
 *   0x1412247a4 sub_141267850
 *   0x1412247c5 sub_1412678e0
 *   0x1412247e6 EC_POINT_new
 *   0x1412247ff EC_POINT_copy
 *   0x14122481c sub_141225de0
 *   0x141224835 sub_1412141c0
 *   0x14122484b sub_1412141c0
 *   0x141224886 sub_1411e1720
 *   0x14122489c sub_1411e16d0
 *   0x1412248ad sub_1411f1920
 *   0x1412248c5 sub_1411f1a40
 *   0x1412248d5 sub_1411f1b40
 *   0x1412248f7 memcpy (import)
 *   0x14122490d sub_1411e1720
 * tail calls:
 *   (through a pointer)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f84fb8 "EC_GROUP_copy"
 * interface:
 *   signature: i64@rax EC_GROUP_copy(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141224650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141225ef0_0 * */
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64; /* struct s_141267850_0 * */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_141274320_0 * */
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224650_0) == 176, "");

struct s_141224650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141225ef0_1 * */
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64; /* struct s_141267850_1 * */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_141274320_0 * */
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224650_1) == 176, "");

struct s_141274320_0; /* likely: accessed elsewhere (types.h) */

struct s_141267850_1; /* likely: accessed elsewhere (types.h) */

struct s_141267850_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141224650 EC_GROUP_copy (742 bytes)
// likely: the result (heuristic)
uint64_t EC_GROUP_copy(struct s_141224650_0 *a1, struct s_141224650_1 *a2)
{
    uint64_t v1, v8, v9, v10;
    uint32_t v2;
    struct s_141267850_1 *v3;
    struct s_141267850_0 *v4;
    struct s_141267850_0 *v5;
    struct s_141225ef0_1 *v6;
    struct s_141225ef0_0 *v7;

    __chkstk();
    v1 = a1->f0x0_64;
    if (*(uint64_u *)(v1 + 32) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 163, "EC_GROUP_copy");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if (v1 != a2->f0x0_64) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 167, "EC_GROUP_copy");
        sub_1411f1b40(16, 101, 0) /* likely */;
        return 0;
    }
    if ((void *)a1 == a2) {
        return 1;
    }
    a1->f0xa8_64 = a2->f0xa8_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x98_32 = a2->f0x98_32;
    v2 = a2->f0x98_32;
    if (v2 == 0) {
        a1->f0xa0_64 = 0;
    } else if (v2 == 4) {
        a1->f0xa0_64 = sub_141274320(a2->f0xa0_64);
    } else if (v2 == 5) {
        a1->f0xa0_64 = sub_1412751c0(a2->f0xa0_64);
    }
    v3 = (struct s_141267850_1 *)a2->f0x90_64;
    if (v3 == NULL) {
        sub_1412678e0(a1->f0x90_64);
        a1->f0x90_64 = 0;
    } else {
        v4 = (struct s_141267850_0 *)a1->f0x90_64;
        if (v4 == NULL) {
            v4 = (struct s_141267850_0 *)sub_141267940();
            a1->f0x90_64 = (uint64_t)v4;
            if (v4 == NULL) {
                return 0;
            }
            v3 = (struct s_141267850_1 *)a2->f0x90_64;
        }
        v5 = (struct s_141267850_0 *)sub_141267850(v4, v3);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
    }
    v6 = (struct s_141225ef0_1 *)a2->f0x8_64;
    if (v6 == NULL) {
        sub_141225de0(a1->f0x8_64);
        a1->f0x8_64 = 0;
    } else {
        v7 = (struct s_141225ef0_0 *)a1->f0x8_64;
        if (v7 == NULL) {
            v7 = (struct s_141225ef0_0 *)EC_POINT_new(a1);
            a1->f0x8_64 = (uint64_t)v7;
            if (v7 == NULL) {
                return 0;
            }
            v6 = (struct s_141225ef0_1 *)a2->f0x8_64;
        }
        v8 = EC_POINT_copy(v7, v6);
        if ((uint32_t)v8 == 0) {
            return v8;
        }
    }
    if ((*(uint8_t *)a2->f0x0_64 & 2) == 0) {
        if (sub_1412141c0(a1->f0x10_64, a2->f0x10_64) == 0) {
            return 0;
        }
        if (sub_1412141c0(a1->f0x18_64, a2->f0x18_64) == 0) {
            return 0;
        }
    }
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x28_32 = a2->f0x28_32;
    if (a2->f0x30_64 == 0) {
        sub_1411e1720();
        a1->f0x30_64 = 0;
        v9 = 0;
    } else {
        sub_1411e1720();
        v10 = sub_1411e16d0(a2->f0x38_64);
        a1->f0x30_64 = v10;
        if (v10 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 250, "EC_GROUP_copy");
            sub_1411f1b40((uint32_t)(v10 + 16), 0xc0100, 0) /* likely */;
            return 0;
        }
        memcpy(v10, a2->f0x30_64, a2->f0x38_64) /* likely */;
        if (v10 == 0) {
            return 0;
        }
        v9 = a2->f0x38_64;
    }
    a1->f0x38_64 = v9;
    return VCALL(a1, 4)(a1, a2) /* likely */;
}
