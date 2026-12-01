/* round @ 0x1414a3eb0
 * name: round (registration table, likely)
 * registered (likely) as "round" in the table at 0x142017580 (18 entries)
 * 135 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a3efe sub_141532de0
 *   0x1414a3f0b floor (import)
 *   0x1414a3f1f sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void round(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a3eb0_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a3eb0_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3eb0_0) == 64, "");

struct s_1414a3eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3eb0_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a3eb0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3eb0_33) == 16, "");

// 0x1414a3eb0 round (135 bytes)
// likely: that there is no result (heuristic)
void round(struct s_1414a3eb0_0 *a1)
{
    struct s_1414a3eb0_32 *v1;
    uint32_t v2;
    struct s_141532de0_0 *v3;
    uint128_t v4, v5;
    struct s_1414a3eb0_33 *v6;

    v1 = (struct s_1414a3eb0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141532de0_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141532de0(v3, v1, /*out xmm0*/ &v4);
    v5 = floor(insert128(v4, as_u64(as_f64((uint64_t)v4) + 0.5), 0, 64)) /* likely */;
    v6 = (struct s_1414a3eb0_33 *)a1->f0x8_64;
    if (v6->f0x0_8 >= 5) {
        sub_1414e77a0(v6);
    }
    v6->f0x8_64 = v5;
    v6->f0x0_8 = 3;
    return;
}
