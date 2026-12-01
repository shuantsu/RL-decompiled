/* class_142054740::vf17 @ 0x141650ae0
 * name: class_142054740::vf17 (vtable); C name class_142054740__vf17
 * 68 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141650b18 sub_141563ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054740 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf17(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650ae0_1) == 68, "");

// 0x141650ae0 class_142054740__vf17 (68 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf17(uint64_t a1, struct s_141650ae0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2;

    v1 = a2->f0x40_32;
    if (a3 >= v1) {
        return 0;
    }
    if ((int32_t)a4 <= -1) {
        a4 = v1 - a3;
    }
    v2 = v1 - a3;
    sub_141563ad0((void *)a2 + 64, a3, v2 < (uint32_t)a4 ? v2 : (uint32_t)a4, 0);
    return 1;
}
