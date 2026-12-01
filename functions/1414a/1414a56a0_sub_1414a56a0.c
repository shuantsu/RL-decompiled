/* sub_1414a56a0 @ 0x1414a56a0
 * 225 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5710 sub_141533860
 *   0x1414a572e sub_141373b30
 *   0x1414a573d NaN
 *   0x1414a5751 sub_1414e77a0
 *   0x1414a5771 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a56a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a56a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a56a0_34 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a56a0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a56a0_0) == 64, "");

struct s_1414a56a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a56a0_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a56a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a56a0_33) == 28, "");

struct s_1414a56a0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a56a0_34) == 16, "");

// 0x1414a56a0 sub_1414a56a0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1414a56a0(struct s_1414a56a0_0 *a1)
{
    struct s_1414a56a0_32 *v1;
    uint32_t v2, v10;
    struct s_141533860_0 *v3;
    struct s_1414a56a0_33 *v4;
    uint64_t v5, v7;
    uint128_t v6, v8;
    struct s_1414a56a0_34 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414a56a0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v3, &shadow_1, v1, 0xffffffff, 0);
    v4 = (struct s_1414a56a0_33 *)shadow_1;
    v5 = v4->f0x0_64;
    shadow_0 = 0;
    sub_141373b30(v4->f0x0_64, &shadow_0, /*out xmm0*/ &v6) /* likely */;
    if (v5 != shadow_0) {
        v7 = v6;
    } else {
        NaN(/*out xmm0*/ &v8);
        v7 = v8;
    }
    v9 = (struct s_1414a56a0_34 *)a1->f0x8_64;
    if (v9->f0x0_8 >= 5) {
        sub_1414e77a0(v9);
    }
    v9->f0x8_64 = v7;
    v9->f0x0_8 = 3;
    v10 = v4->f0x18_32;
    v4->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
