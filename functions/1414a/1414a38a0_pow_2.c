/* pow @ 0x1414a38a0
 * name: pow (registration table, likely); C name pow_2
 * registered (likely) as "pow" in the table at 0x142017580 (18 entries)
 * 216 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a38f4 sub_141532de0
 *   0x1414a393c sub_141532de0
 *   0x1414a3947 pow (import)
 *   0x1414a395b sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void pow_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a38a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a38a0_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a38a0_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a38a0_0) == 64, "");

struct s_1414a38a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a38a0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a38a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a38a0_33) == 16, "");

// 0x1414a38a0 pow_2 (216 bytes)
// likely: that there is no result (heuristic)
void pow_2(struct s_1414a38a0_0 *a1)
{
    struct s_1414a38a0_32 *v1, *v4;
    uint32_t v2, v5;
    struct s_141532de0_0 *v3;
    struct s_141532de0_0 *v6;
    uint128_t v7, v8;
    struct s_1414a38a0_33 *v9;

    v1 = (struct s_1414a38a0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141532de0_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141532de0(v3, v1);
    v4 = (struct s_1414a38a0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32 - 1;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = pow(__noarg, v7) /* likely */;
    v9 = (struct s_1414a38a0_33 *)a1->f0x8_64;
    if (v9->f0x0_8 >= 5) {
        sub_1414e77a0(v9);
    }
    v9->f0x8_64 = v8;
    v9->f0x0_8 = 3;
    return;
}
