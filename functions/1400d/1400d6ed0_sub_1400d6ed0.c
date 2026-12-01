/* sub_1400d6ed0 @ 0x1400d6ed0
 * 69 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d6f07 sub_1400d6f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d6ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d6ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6ed0_0) == 20, "");

struct s_1400d6ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6ed0_1) == 20, "");

// 0x1400d6ed0 sub_1400d6ed0 (69 bytes)
// likely: the result (heuristic)
struct s_1400d6ed0_0 *sub_1400d6ed0(struct s_1400d6ed0_0 *a1, struct s_1400d6ed0_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    *(uint64_u *)a1 = 0x142002060;
    *(uint64_u *)((void *)a1 + 8) = 0x1420021d0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    sub_1400d6f20(a1, a2);
    return a1;
}
