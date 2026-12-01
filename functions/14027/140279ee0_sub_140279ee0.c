/* sub_140279ee0 @ 0x140279ee0
 * 152 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140279f18 sub_1402c4250
 *   0x140279f58 sub_140279f80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140279ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140279ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279f80_1 * */
    uint64_t f0x8_64; /* struct s_140279ee0_16 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279ee0_0) == 24, "");

struct s_140279ee0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279ee0_16) == 64, "");

struct s_140279f80_1; /* likely: accessed elsewhere (types.h) */

// 0x140279ee0 sub_140279ee0 (152 bytes)
// likely: the result (heuristic)
struct s_140279ee0_16 *sub_140279ee0(struct s_140279ee0_0 *a1, void *a2, uint64_t a3)
{
    struct s_140279ee0_16 *v1;

    v1 = (struct s_140279ee0_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        v1 = (struct s_140279ee0_16 *)sub_1402c4250(64, 16) /* likely */;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x38_64 = 0;
    } else {
        a1->f0x8_64 = 0;
    }
    v1->f0x20_64 = 0;
    v1->f0x28_64 = a3;
    v1->f0x30_64 = 0;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)(a2 + 16);
    sub_140279f80(a1, a1->f0x0_64, v1);
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return v1;
}
