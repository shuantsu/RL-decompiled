/* sub_1413209e0 @ 0x1413209e0
 * source (likely, from 4 reporter calls): providers\implementations\exchange\ecdh_exch.c:168-215
 * 341 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413209eb __chkstk
 *   0x1413209f6 sub_14028edf0
 *   0x141320a14 sub_1411e1a00
 *   0x141320a5e sub_141227870
 *   0x141320a78 sub_141227870
 *   0x141320a92 sub_1411f8880
 *   0x141320ac2 sub_1411edb30
 *   0x141320ad4 sub_1412270e0
 *   0x141320add sub_1412270e0
 *   0x141320ae6 sub_1411f87a0
 *   0x141320b00 sub_1411e1820
 *   0x141320b15 sub_1411e1720
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 * interface:
 *   signature: i64@rax sub_1413209e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413209e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141227870_0 * */
    uint64_t f0x10_64; /* struct s_141227870_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f8880_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413209e0_0) == 56, "");

struct s_1413209e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412270e0_0 * */
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413209e0_16) == 56, "");

struct s_141227870_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413209e0 sub_1413209e0 (341 bytes)
// likely: the result (heuristic)
struct s_1413209e0_16 *sub_1413209e0(struct s_1413209e0_0 *a1)
{
    struct s_1413209e0_16 *v1;
    struct s_141227870_0 *v2;
    struct s_141227870_0 *v3;
    struct s_1411f8880_0 *v4;
    uint64_t v5, v6, v7;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_1413209e0_16 *)sub_1411e1a00(64);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)&a1->f0x10_64;
    *(uint128_u *)&v1->f0x20_64 = *(uint128_u *)&a1->f0x20_64;
    *(uint128_u *)&v1->f0x30_64 = *(uint128_u *)&a1->f0x30_64;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v2 = (struct s_141227870_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_141227870(v2) == 0) goto L_b11;
    }
    v1->f0x8_64 = a1->f0x8_64;
    v3 = (struct s_141227870_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_141227870(v3) == 0) goto L_b11;
    }
    v1->f0x10_64 = a1->f0x10_64;
    v4 = (struct s_1411f8880_0 *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_1411f8880(v4) == 0) goto L_b11;
    }
    v1->f0x20_64 = a1->f0x20_64;
    v5 = a1->f0x28_64;
    if (v5 == 0) {
        return v1;
    }
    v6 = a1->f0x30_64;
    if (v6 == 0) {
        return v1;
    }
    v7 = sub_1411edb30(v5, v6, "providers\\implementations\\exchange\\ecdh_exch.c", 215) /* likely */;
    v1->f0x28_64 = v7;
    if (v7 != 0) {
        return v1;
    }
L_b11:
    sub_1412270e0(v1->f0x8_64);
    sub_1412270e0(v1->f0x10_64);
    sub_1411f87a0(v1->f0x20_64);
    sub_1411e1820(v1->f0x28_64, v1->f0x30_64, "providers\\implementations\\exchange\\ecdh_exch.c", 168) /* likely */;
    sub_1411e1720();
    return NULL;
}
