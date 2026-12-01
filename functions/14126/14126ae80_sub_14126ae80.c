/* sub_14126ae80 @ 0x14126ae80
 * source (likely, from 1 reporter call): crypto\rsa\rsa_pmeth.c:851
 * contains code of (likely; no name: none is this function's alone): pkey_pss_init (crypto\rsa\rsa_pmeth.c:851)
 * 259 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ae88 __chkstk
 *   0x14126aeae sub_141238f70
 *   0x14126aed5 sub_141260790
 *   0x14126aeed sub_1411f3b90
 *   0x14126aef7 sub_1412b6d90
 *   0x14126af03 sub_1412b6a20
 *   0x14126af24 sub_1411f1920
 *   0x14126af3c sub_1411f1a40
 *   0x14126af4d sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95380 "pkey_pss_init"
 * interface:
 *   signature: i32@rax sub_14126ae80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ae80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126ae80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ae80_0) == 160, "");

struct s_14126ae80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ae80_32) == 56, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126ae80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141255850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ae80_33) == 136, "");

struct s_141255850_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14126ae80 sub_14126ae80 (259 bytes)
// likely: the result (heuristic)
int32_t sub_14126ae80(struct s_14126ae80_0 *a1)
{
    struct s_14126ae80_32 *v1;
    struct s_14126ae80_33 *v2;
    struct s_141255850_0 *v3;
    uint64_t v4, v6;
    int32_t v5, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_14126ae80_32 *)a1->f0x98_64;
    if (*(uint32_u *)a1->f0x78_64 != 912) {
        return 0;
    }
    v2 = (struct s_14126ae80_33 *)sub_141238f70(a1->f0x88_64);
    v3 = (struct s_141255850_0 *)v2->f0x80_64;
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141260790(v3, &shadow_1, &shadow_2, &shadow_0) == 0) {
        return 0;
    }
    v4 = sub_1411f3b90(shadow_1);
    v5 = (uint32_t)sub_1412b6d90(v2) - (uint32_t)v4;
    v6 = sub_1412b6a20(v2);
    v7 = shadow_0;
    if (v7 > (((uint8_t)v6 & 7) != 1 ? v5 : v5 - 1)) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 851, "pkey_pss_init");
        sub_1411f1b40(4, 150, 0) /* likely */;
        return 0;
    }
    v1->f0x34_32 = v7;
    v1->f0x20_64 = shadow_1;
    v1->f0x28_64 = shadow_2;
    v1->f0x30_32 = shadow_0;
    return 1;
}
