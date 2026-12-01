/* class_142051230::vf31_off80 @ 0x1416481c0
 * name: class_142051230::vf31_off80 (vtable); C name class_142051230__vf31_off80
 * 72 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416481f5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051230 (slot 31 of its table at +0x50, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 31 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: i64@rax class_142051230__vf31_off80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416481c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416481c0_0) == 25, "");

// 0x1416481c0 class_142051230__vf31_off80 (72 bytes)
// likely: the result (heuristic)
uint64_t class_142051230__vf31_off80(struct s_1416481c0_0 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    if ((a1->f0x18_8 & 2) == 0) {
        v1 = (void *)a1 - 80;
        v2 = *(ptr_u *)v1;
        local_28 = 2;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0xff00;
        rax = VTCALL(v2, 7)(v1, &local_28) /* likely */;
        if ((uint8_t)rax == 0) {
            return rax;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
