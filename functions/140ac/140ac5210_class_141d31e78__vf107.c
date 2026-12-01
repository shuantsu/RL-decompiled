/* class_141d31e78::vf107 @ 0x140ac5210
 * name: class_141d31e78::vf107 (vtable); C name class_141d31e78__vf107
 * 88 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac5257 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d31e78 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d31e78 vtable_141d31e78 [code]
 * interface:
 *   signature: i8@rax class_141d31e78__vf107(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d31e78::vf79 at 0x140acfa2a, through class_141d31e78::vf107
 */
struct s_140ac5210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5210_1) == 24, "");

// 0x140ac5210 class_141d31e78__vf107 (88 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_141d31e78__vf107(uint64_t a1, struct s_140ac5210_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    void *v1;
    bool v2;

    v1 = (void *)a2->f0x10_64;
    v2 = (uint32_t)VCALL(v1, 168)(v1, a4, a5, a6, a7, a8, a9) /* likely */ == 0;
    return v2;
}
