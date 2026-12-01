/* sub_1413234e0 @ 0x1413234e0
 * source (likely, from 6 reporter calls): providers\implementations\signature\rsa_sig.c:503-1021
 * contains code of (likely; no name: none is this function's alone): rsa_dupctx (providers\implementations\signature\rsa_sig.c:990)
 * 628 bytes, 20 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413234e7 __chkstk
 *   0x1413234f2 sub_14028edf0
 *   0x14132351a sub_1411e1a00
 *   0x141323527 sub_1411f1920
 *   0x14132353f sub_1411f1a40
 *   0x14132354f sub_1411f1b40
 *   0x1413235fe sub_14121dc30
 *   0x14132361c sub_1411f8880
 *   0x141323636 sub_1411f8880
 *   0x14132364d sub_1411f8690
 *   0x141323662 EVP_MD_CTX_copy_ex
 *   0x141323685 sub_1411edbf0
 *   0x14132369b sub_1411f85e0
 *   0x1413236a4 sub_1411f87a0
 *   0x1413236ad sub_1411f87a0
 *   0x1413236c3 sub_1411e1720
 *   0x1413236d8 sub_1412b6d90
 *   0x1413236e7 sub_14000b700
 *   0x141323700 sub_1411e1720
 *   0x141323710 sub_14121d620
 *   0x14132372a sub_1411e1820
 * structure: 14 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3d58 "rsa_dupctx"
 * interface:
 *   signature: i64@rax sub_1413234e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413234e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14121dc30_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f8880_0 * */
    uint64_t f0x28_64; /* struct s_1411f7f50_1 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_1411f8880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413234e0_0) == 120, "");

struct s_1413234e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14121d620_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64; /* struct s_1411f7f50_0 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_1411f87a0_0 * */
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413234e0_16) == 192, "");

struct s_14121dc30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

// 0x1413234e0 sub_1413234e0 (628 bytes)
// likely: the result (heuristic)
struct s_1413234e0_16 *sub_1413234e0(struct s_1413234e0_0 *a1)
{
    struct s_1413234e0_16 *v1;
    struct s_14121dc30_0 *v2;
    struct s_1411f8880_0 *v3;
    struct s_1411f8880_0 *v4;
    struct s_1411f7f50_0 *v5;
    void *v6;
    uint64_t v7;
    int64_t v8;
    struct s_14121d620_0 *v9;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_1413234e0_16 *)sub_1411e1a00(192);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 990, "rsa_dupctx");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)&a1->f0x10_64;
    *(uint128_u *)&v1->f0x20_64 = *(uint128_u *)&a1->f0x20_64;
    *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)((void *)a1 + 48);
    *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)((void *)a1 + 64);
    *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)((void *)a1 + 80);
    *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)&v1->f0x70_64 = *(uint128_u *)&a1->f0x70_64;
    *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)((void *)a1 + 128);
    *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)((void *)a1 + 144);
    *(uint128_u *)((void *)v1 + 160) = *(uint128_u *)((void *)a1 + 160);
    *(uint128_u *)((void *)v1 + 176) = *(uint128_u *)((void *)a1 + 176);
    v1->f0x10_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0x8_64 = 0;
    v2 = (struct s_14121dc30_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14121dc30(v2) == 0) goto L_b15;
    }
    v1->f0x10_64 = a1->f0x10_64;
    v3 = (struct s_1411f8880_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_1411f8880(v3) == 0) goto L_b15;
    }
    v1->f0x20_64 = a1->f0x20_64;
    v4 = (struct s_1411f8880_0 *)a1->f0x70_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_1411f8880(v4) == 0) goto L_b15;
    }
    v1->f0x70_64 = a1->f0x70_64;
    if (a1->f0x28_64 != 0) {
        v5 = (struct s_1411f7f50_0 *)sub_1411f8690();
        v1->f0x28_64 = (uint64_t)v5;
        if (v5 == NULL) goto L_b15;
        if ((uint32_t)EVP_MD_CTX_copy_ex(v5, a1->f0x28_64) == 0) goto L_b15;
    }
    v6 = (void *)a1->f0x8_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = sub_1411edbf0(v6, "providers\\implementations\\signature\\rsa_sig.c", 1021) /* likely */;
    v1->f0x8_64 = v7;
    if (v7 != 0) {
        return v1;
    }
L_b15:
    sub_1411f85e0(v1->f0x28_64);
    sub_1411f87a0(v1->f0x20_64);
    sub_1411f87a0(v1->f0x70_64);
    sub_1411e1720();
    if (v1->f0xb8_64 != 0) {
        v8 = sub_1412b6d90(v1->f0x10_64);
        sub_14000b700(v1->f0xb8_64, (int64_t)(int32_t)v8);
    }
    sub_1411e1720();
    v9 = (struct s_14121d620_0 *)v1->f0x10_64;
    v1->f0xb8_64 = 0;
    sub_14121d620(v9);
    sub_1411e1820(v1, 192, "providers\\implementations\\signature\\rsa_sig.c", 977) /* likely */;
    return NULL;
}
