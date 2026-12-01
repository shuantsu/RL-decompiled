/* sub_1414a53f0 @ 0x1414a53f0
 * 205 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5404 sub_1414e77a0
 *   0x1414a5464 sub_141533860
 *   0x1414a5472 sub_1414c8630
 *   0x1414a5486 sub_141522040
 *   0x1414a549d sub_14151f780
 *   0x1414a54ad sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a53f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a53f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a53f0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a53f0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a53f0_0) == 64, "");

struct s_1414a53f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a53f0_32) == 1, "");

struct s_1414a53f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a53f0_33) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a53f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a53f0_34) == 28, "");

struct s_1414a53f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a53f0_35) == 28, "");

// 0x1414a53f0 sub_1414a53f0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1414a53f0(struct s_1414a53f0_0 *a1)
{
    struct s_1414a53f0_32 *v1;
    struct s_1414a53f0_33 *v2;
    uint32_t v3, v6, v8;
    struct s_141533860_0 *v4;
    struct s_1414a53f0_34 *v5;
    struct s_1414a53f0_35 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414a53f0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 1;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v2 = (struct s_1414a53f0_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141533860(v4, &shadow_0, v2, 0xffffffff, 0);
    v5 = (struct s_1414a53f0_34 *)sub_1414c8630(a1->f0x30_64, &shadow_0);
    if (v5 != NULL) {
        sub_141522040(a1->f0x8_64, v5);
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v7 = (struct s_1414a53f0_35 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
