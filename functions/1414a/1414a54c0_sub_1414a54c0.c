/* sub_1414a54c0 @ 0x1414a54c0
 * 473 bytes, 27 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5539 sub_141533860
 *   0x1414a5593 sub_141532d20
 *   0x1414a55a8 NaN
 *   0x1414a55bc sub_1414e77a0
 *   0x1414a5625 strtol (import)
 *   0x1414a5643 NaN
 *   0x1414a564f sub_14152b730
 *   0x1414a5662 sub_1414e77a0
 *   0x1414a5686 sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a54c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a54c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a54c0_34 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a54c0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a54c0_0) == 64, "");

struct s_1414a54c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a54c0_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a54c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a54c0_33) == 36, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a54c0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a54c0_34) == 16, "");

// 0x1414a54c0 sub_1414a54c0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_1414a54c0(struct s_1414a54c0_0 *a1)
{
    struct s_1414a54c0_32 *v1, *v8;
    uint32_t v2, v5, v9, v18;
    struct s_141533860_0 *v3;
    struct s_1414a54c0_33 *v4;
    uint64_t v6, v11, v14, v15;
    void *v7;
    struct s_141532d20_0 *v10;
    uint128_t v12, v17;
    struct s_1414a54c0_34 *v13, *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414a54c0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v3, &shadow_1, v1, 0xffffffff, 0);
    v4 = (struct s_1414a54c0_33 *)shadow_1;
    if ((int32_t)a1->f0x38_32 < 2) {
        if (v4->f0x20_32 < 2) {
            v5 = 10;
            v6 = 0;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (*(uint8_t *)v7 != 48) {
                v5 = 10;
                v6 = 0;
            } else if (((*(uint8_t *)(v7 + 1) - 88) & 0xdf) != 0) {
                v5 = 8;
                v6 = 1;
            } else {
                v5 = 16;
                v6 = 2;
            }
        }
    } else {
        v8 = (struct s_1414a54c0_32 *)a1->f0x30_64;
        v9 = a1->f0x3c_32 - 1;
        if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
            v10 = NULL;
        } else {
            v10 = (struct s_141532d20_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        v11 = sub_141532d20(v10, v8);
        if ((uint32_t)(v11 - 2) >= 35) {
            NaN(/*out xmm0*/ &v12);
            v13 = (struct s_1414a54c0_34 *)a1->f0x8_64;
            if (v13->f0x0_8 >= 5) {
                sub_1414e77a0(v13);
            }
            v13->f0x8_64 = v12;
            v13->f0x0_8 = 3;
            goto L_b21;
        }
        v5 = v11;
        v6 = 0;
    }
    v14 = v4->f0x0_64;
    shadow_0 = 0;
    v15 = strtol(v4->f0x0_64 + v6, &shadow_0, v5) /* likely */;
    if (v6 + v14 != shadow_0 || v5 == 8) {
        v16 = (struct s_1414a54c0_34 *)a1->f0x8_64;
        if (v16->f0x0_8 >= 5) {
            sub_1414e77a0(v16);
        }
        v16->f0x0_8 = 4;
        v16->f0x8_32 = v15;
    } else {
        NaN(/*out xmm0*/ &v17);
        sub_14152b730(a1->f0x8_64, v17);
    }
L_b21:
    v18 = v4->f0x18_32;
    v4->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
