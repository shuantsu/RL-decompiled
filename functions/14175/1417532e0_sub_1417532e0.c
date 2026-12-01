/* sub_1417532e0 @ 0x1417532e0
 * 201 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb480, unwind sub_1419fb48c, unwind sub_1419fb49c
 * calls:
 *   0x14175334d void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417532e0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417532e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[771];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint64_t f0x360_64;
    uint64_t f0x368_64;
    uint64_t f0x370_64;
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417532e0_0) == 896, "");

// 0x1417532e0 sub_1417532e0 (201 bytes)
// likely: the result (heuristic)
struct s_1417532e0_0 *sub_1417532e0(struct s_1417532e0_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;
    uint64_t local_18;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    local_18 = 0xfffffffffffffffe;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = a2;
    a1->f0x4c_8 = a3;
    local_28 = (uint64_t)sub_141746da0;
    eh_vector_constructor_iterator((void *)a1 + 80, 24, 32, sub_1403002c0);
    a1->f0x350_64 = 0;
    a1->f0x358_64 = (uint64_t)a4;
    a1->f0x360_64 = v4;
    a1->f0x368_64 = v3;
    a1->f0x370_64 = v2;
    a1->f0x378_64 = v1;
    return a1;
}
