/* sub_141486c50 @ 0x141486c50
 * 99 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141486c59 sub_141487810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141486c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141487810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141486c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486c50_1) == 64, "");

struct s_141487810_0; /* likely: accessed elsewhere (types.h) */

struct s_141486c50_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486c50_16) == 64, "");

// 0x141486c50 sub_141486c50 (99 bytes)
// likely: the result (heuristic)
struct s_141486c50_16 *sub_141486c50(struct s_141487810_0 *a1, struct s_141486c50_1 *a2)
{
    struct s_141486c50_16 *v1;
    uint16_t v2;

    v1 = (struct s_141486c50_16 *)sub_141487810(a1);
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x10_64 = a2->f0x10_64;
    v1->f0x18_64 = a2->f0x18_64;
    v1->f0x20_64 = a2->f0x20_64;
    v1->f0x28_64 = a2->f0x28_64;
    v1->f0x30_64 = a2->f0x30_64;
    v2 = a2->f0x3a_16;
    v1->f0x38_16 = a2->f0x38_16;
    v1->f0x3a_16 = v2;
    v1->f0x3c_32 = a2->f0x3c_32;
    return v1;
}
