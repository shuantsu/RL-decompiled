/* sub_1402cbcc0 @ 0x1402cbcc0
 * 165 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cbce7 sub_1402cbd70
 *   0x1402cbcf3 sub_1402cbd70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402cbcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402cbcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbcc0_0) == 184, "");

struct s_1402cbcc0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbcc0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbcc0_16) == 44, "");

struct s_1402cbcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbcc0_16 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbcc0_32) == 44, "");

// 0x1402cbcc0 sub_1402cbcc0 (165 bytes)
// likely: the result (heuristic)
struct s_1402cbcc0_16 *sub_1402cbcc0(struct s_1402cbcc0_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_1402cbcc0_16 *v2;
    struct s_1402cbcc0_32 *v3;
    int32_t v4;

    v1 = (void *)a1 + 64;
    v2 = (struct s_1402cbcc0_16 *)sub_1402cbd70(v1);
    v3 = (struct s_1402cbcc0_32 *)sub_1402cbd70(v1);
    v2->f0x10_64 = (uint64_t)v3;
    v3->f0x10_64 = (uint64_t)v2;
    v2->f0x28_32 = a1->f0xa0_32;
    v3->f0x28_32 = a1->f0xa0_32;
    v2->f0x18_64 = (uint64_t)a3;
    v3->f0x18_64 = (uint64_t)a2;
    v2->f0x20_64 = 0;
    v3->f0x20_64 = 0;
    v4 = a1->f0xb0_32 + 1;
    a1->f0xb0_32 = v4;
    if (v4 > (int32_t)a1->f0xb4_32) {
        a1->f0xb4_32 = v4;
    }
    return v2;
}
