/* sub_14131f8a0 @ 0x14131f8a0
 * source (likely, from 6 reporter calls): providers\implementations\exchange\dh_exch.c:246-298
 * 422 bytes, 16 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f8ab __chkstk
 *   0x14131f8b6 sub_14028edf0
 *   0x14131f8d5 sub_1411e1a00
 *   0x14131f92d sub_141239440
 *   0x14131f94b sub_141239440
 *   0x14131f965 sub_1411f8880
 *   0x14131f995 sub_1411edb30
 *   0x14131f9bd sub_1411edbf0
 *   0x14131f9dc sub_1411e1720
 *   0x14131f9e5 sub_141239180
 *   0x14131f9ee sub_141239180
 *   0x14131f9f7 sub_1411f87a0
 *   0x14131fa11 sub_1411e1820
 *   0x14131fa26 sub_1411e1720
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 * interface:
 *   signature: i64@rax sub_14131f8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131f8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141239440_0 * */
    uint64_t f0x10_64; /* struct s_141239440_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f8880_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f8a0_0) == 72, "");

struct s_14131f8a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141239180_0 * */
    uint64_t f0x10_64; /* struct s_141239180_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f8a0_16) == 72, "");

struct s_141239440_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

struct s_141239180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131f8a0 sub_14131f8a0 (422 bytes)
// likely: the result (heuristic)
struct s_14131f8a0_16 *sub_14131f8a0(struct s_14131f8a0_0 *a1)
{
    struct s_14131f8a0_16 *v1;
    struct s_141239440_0 *v2;
    struct s_141239440_0 *v3;
    struct s_1411f8880_0 *v4;
    uint64_t v5, v6, v7, v9;
    void *v8;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14131f8a0_16 *)sub_1411e1a00(72);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)&a1->f0x10_64;
    *(uint128_u *)&v1->f0x20_64 = *(uint128_u *)&a1->f0x20_64;
    *(uint128_u *)&v1->f0x30_64 = *(uint128_u *)&a1->f0x30_64;
    v1->f0x40_64 = a1->f0x40_64;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x40_64 = 0;
    v2 = (struct s_141239440_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_141239440(v2) == 0) goto L_b13;
    }
    v1->f0x8_64 = a1->f0x8_64;
    v3 = (struct s_141239440_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_141239440(v3) == 0) goto L_b13;
    }
    v1->f0x10_64 = a1->f0x10_64;
    v4 = (struct s_1411f8880_0 *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_1411f8880(v4) == 0) goto L_b13;
    }
    v1->f0x20_64 = a1->f0x20_64;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            v7 = sub_1411edb30(v5, v6, "providers\\implementations\\exchange\\dh_exch.c", 292) /* likely */;
            v1->f0x28_64 = v7;
            if (v7 == 0) goto L_b13;
        }
    }
    v8 = (void *)a1->f0x40_64;
    if (v8 == NULL) {
        return v1;
    }
    v9 = sub_1411edbf0(v8, "providers\\implementations\\exchange\\dh_exch.c", 298) /* likely */;
    v1->f0x40_64 = v9;
    if (v9 != 0) {
        return v1;
    }
L_b13:
    sub_1411e1720();
    sub_141239180(v1->f0x8_64);
    sub_141239180(v1->f0x10_64);
    sub_1411f87a0(v1->f0x20_64);
    sub_1411e1820(v1->f0x28_64, v1->f0x30_64, "providers\\implementations\\exchange\\dh_exch.c", 250) /* likely */;
    sub_1411e1720();
    return NULL;
}
