/* sub_1413a6f40 @ 0x1413a6f40
 * 47 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6f65 sub_1413a78d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008840 slot 2, class_142016760 slot 2
 * vtable slots:
 *   slot 2 of 0x142008848 vtable_142008848 [code]
 *   slot 2 of 0x142016768 vtable_142016768 [code]
 * interface:
 *   signature: i64@rax sub_1413a6f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a6f40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6f40_2) == 52, "");

// 0x1413a6f40 sub_1413a6f40 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a6f40(void *a1, uint64_t a2, struct s_1413a6f40_2 *a3)
{
    if (a3->f0x30_32 == 0) {
        a3 = (struct s_1413a6f40_2 *)sub_1413a78d0(a1 - 16, a2, (void *)a3 + 72, (void *)a3 + 264, a3->f0x0_64);
    }
    return (uint64_t)a3;
}
