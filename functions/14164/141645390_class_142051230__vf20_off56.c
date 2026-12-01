/* class_142051230::vf20_off56 @ 0x141645390
 * name: class_142051230::vf20_off56 (vtable); C name class_142051230__vf20_off56
 * 68 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416453b9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051230 (slot 20 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 20 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: i64@rax class_142051230__vf20_off56(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645390_0) == 49, "");

// 0x141645390 class_142051230__vf20_off56 (68 bytes)
// likely: the result (heuristic)
uint64_t class_142051230__vf20_off56(struct s_141645390_0 *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    v1 = a2 - 1;
    if (a2 != 1) {
        if (a2 == 3) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        return VCALL(a1, 12)(a1, v1) /* likely */;
    }
    if ((a1->f0x30_8 & 1) == 0) {
        if ((uint8_t)VCALL(a1, 21)(a1, v1) /* likely */ == 0) {
            return 0;
        }
    }
    return 1;
}
