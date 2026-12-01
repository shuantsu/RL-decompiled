/* sub_1414ab460 @ 0x1414ab460
 * 187 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab4c8 sub_141532de0
 * tail calls:
 *   sub_141386680
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ab460(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414ab460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414ab460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414ab460_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab460_0) == 64, "");

struct s_1414ab460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ab460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab460_32) == 232, "");

struct s_1414ab460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ab460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab460_33) == 40, "");

struct s_1414ab460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab460_34) == 24, "");

struct s_141386680_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ab460 sub_1414ab460 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1414ab460(struct s_1414ab460_0 *a1)
{
    struct s_1414ab460_32 *v1;
    struct s_141386680_0 *v2;
    uint32_t v3;
    struct s_141532de0_0 *v4;
    uint128_t v5;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414ab460_32 *)a1->f0x30_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16);
    v3 = a1->f0x3c_32;
    if (v3 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141532de0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141532de0(v4, v1, /*out xmm0*/ &v5);
    if (((uint64_t)v5 & 0x7ff0000000000000) != 0x7ff0000000000000 || ((uint64_t)v5 & 0xfffffffffffff) == 0) {
        sub_141386680(v2, f64_to_i32_trunc(as_f64((uint64_t)v5))); return;
    }
    return;
}
