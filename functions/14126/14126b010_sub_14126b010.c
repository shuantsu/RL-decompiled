/* sub_14126b010 @ 0x14126b010
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_pmeth.c:101-102
 * 296 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b025 __chkstk
 *   0x14126b041 sub_1411e1a00
 *   0x14126b0ab sub_141214250
 *   0x14126b0ed sub_1411e1720
 *   0x14126b107 sub_1411edb30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 * interface:
 *   signature: i32@rax sub_14126b010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126b010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_14126b010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b010_1) == 160, "");

struct s_14126b010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* struct s_14126b010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b010_0) == 160, "");

struct s_14126b010_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_141214250_16 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b010_32) == 80, "");

struct s_14126b010_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141214250_0 * */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b010_33) == 80, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x14126b010 sub_14126b010 (296 bytes)
// likely: the result (heuristic)
int32_t sub_14126b010(struct s_14126b010_0 *a1, struct s_14126b010_1 *a2)
{
    struct s_14126b010_32 *v1;
    struct s_14126b010_33 *v2;
    struct s_141214250_0 *v3;
    struct s_141214250_16 *v4;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_14126b010_32 *)sub_1411e1a00(80);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_32 = 2048;
    v1->f0x10_32 = 2;
    v1->f0x1c_32 = *(uint32_u *)a1->f0x78_64 != 912 ? (uint32_t)1 : 6;
    v1->f0x30_64 = 0xfffffffffffffffe;
    a1->f0x98_64 = (uint64_t)v1;
    a1->f0x68_64 = (uint64_t)v1 + 20;
    a1->f0x70_32 = 2;
    v2 = (struct s_14126b010_33 *)a2->f0x98_64;
    v1->f0x0_32 = v2->f0x0_32;
    v3 = (struct s_141214250_0 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = (struct s_141214250_16 *)sub_141214250(v3);
        v1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            return 0;
        }
    }
    v1->f0x1c_32 = v2->f0x1c_32;
    v1->f0x20_64 = v2->f0x20_64;
    v1->f0x28_64 = v2->f0x28_64;
    v1->f0x30_32 = v2->f0x30_32;
    if (v2->f0x40_64 != 0) {
        sub_1411e1720();
        v5 = sub_1411edb30(v2->f0x40_64, v2->f0x48_64, "crypto\\rsa\\rsa_pmeth.c", 102) /* likely */;
        v1->f0x40_64 = v5;
        if (v5 == 0) {
            return 0;
        }
        v1->f0x48_64 = v2->f0x48_64;
    }
    return 1;
}
