/* sub_14101f350 @ 0x14101f350
 * 360 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101f39d sub_14101ecc0
 *   0x14101f3bb sub_14101ecc0
 *   0x14101f3ee sub_14101ecc0
 *   0x14101f407 sub_14101ecc0
 *   0x14101f418 sub_14101f1e0
 * structure: 12 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101f350(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101f350_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f350_1) == 40, "");

struct s_14101f350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f350_0) == 11, "");

struct s_14101f350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f350_32) == 7, "");

struct s_14101f1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14101f350 sub_14101f350 (360 bytes)
// likely: the result (heuristic)
void *sub_14101f350(struct s_14101f350_0 *a1, struct s_14101f350_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    struct s_14101f350_32 *v3;
    struct s_14101f1e0_0 *v6;
    uint64_t v7;
    uint128_t v8, v9, v10, v11;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a2->f0x0_32;
    if (v1 == 0 && a2->f0x8_32 == 0) {
        if (a2->f0x10_8 == 255 && a2->f0x18_8 == 255 && a2->f0x20_64 == 0) goto L_14101f459;
    }
    v2 = (void *)a1 + 16;
    v3 = (struct s_14101f350_32 *)sub_14101ecc0(v2, v1);
    if (v3 == NULL) {
        if (v1 == 0) goto L_14101f459;
        a2->f0x0_32 = 0;
        v3 = (struct s_14101f350_32 *)sub_14101ecc0(v2, 0);
    }
    if (v3 != NULL) {
        v4 = a2->f0x8_32;
        if (v4 == 0) {
            if (a2->f0x10_8 == 255 && a2->f0x18_8 == 255 && a2->f0x20_64 == 0) goto L_14101f422;
        }
        v5 = (void *)v3 + 8;
        v6 = (struct s_14101f1e0_0 *)sub_14101ecc0(v5, v4);
        if (v6 == NULL) {
            if (v4 == 0) goto L_14101f422;
            a2->f0x8_32 = 0;
            v6 = (struct s_14101f1e0_0 *)sub_14101ecc0(v5, 0);
            if (v6 == NULL) goto L_14101f422;
        }
        v7 = sub_14101f1e0(v6, (void *)a2 + 16);
        if (v7 != 0) {
            return (void *)v7;
        }
    L_14101f422:
        *(uint32_u *)local_58 = 0;
        *(uint8_t *)&local_58[8] = 255;
        v8 = *(uint128_u *)local_58;
        *(uint8_t *)local_48 = 255;
        *(uint64_u *)&local_48[8] = 0;
        v9 = *(uint128_u *)local_48;
        *(uint128_u *)&a2->f0x8_32 = v8;
        *(uint128_u *)&a2->f0x18_8 = v9;
        v7 = v3->f0x6_8 == 0 ? 0 : (uint64_t)v3 + 4;
        if (v7 != 0) {
            return (void *)v7;
        }
    }
L_14101f459:
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v10 = *(uint128_u *)local_58;
    *(uint8_t *)local_48 = 255;
    *(uint8_t *)&local_48[8] = 255;
    v11 = *(uint128_u *)local_48;
    *(uint128_u *)a2 = v10;
    *(uint128_u *)&a2->f0x10_8 = v11;
    a2->f0x20_64 = 0;
    return (void *)(a1->f0xa_8 == 0 ? 0 : (uint64_t)a1 + 8);
}
