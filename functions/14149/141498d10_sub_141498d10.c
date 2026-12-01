/* sub_141498d10 @ 0x141498d10
 * 91 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498d40 sub_141497ae0
 *   0x141498d53 sub_1413743d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141498d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141496150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141498d10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498d10_1) == 8, "");

struct s_141498d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498d10_0) == 56, "");

// 0x141498d10 sub_141498d10 (91 bytes)
// likely: the result (heuristic)
int8_t sub_141498d10(struct s_141498d10_0 *a1, struct s_141498d10_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64 & 0xfffffffffffffffc;
    v2 = sub_141497ae0(a1, v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff);
    sub_1413743d0(a1->f0x30_64 + 24, a2);
    return v2;
}
