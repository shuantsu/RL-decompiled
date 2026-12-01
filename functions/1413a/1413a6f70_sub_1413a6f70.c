/* sub_1413a6f70 @ 0x1413a6f70
 * 101 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6fba sub_1413a7260
 * tail calls:
 *   sub_1413a6fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008840 slot 1, class_142016760 slot 1
 * vtable slots:
 *   slot 1 of 0x142008848 vtable_142008848 [code]
 *   slot 1 of 0x142016768 vtable_142016768 [code]
 * interface:
 *   signature: i32@rax sub_1413a6f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a6f70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6f70_2) == 80, "");

// 0x1413a6f70 sub_1413a6f70 (101 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1413a6f70(void *a1, uint64_t a2, struct s_1413a6f70_2 *a3, uint8_t a4)
{
    if (a3->f0x2c_32 != 0) {
        return 0;
    }
    if (a2 != a3->f0x48_64) {
        sub_1413a7260((void *)a3 + 72, a2, a1 - 16, (void *)a3 + 264, a3->f0x0_64, a3->f0x8_64);
    }
    return sub_1413a6fe0((void *)a3 + 72, a4) /* likely */;
}
