/* class_142014ad8::vf6 @ 0x14143c8e0
 * name: class_142014ad8::vf6 (vtable); C name class_142014ad8__vf6
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c8f4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014ad8 (slot 6, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 6 of 0x142014ad8 vtable_142014ad8 [code]
 * interface:
 *   signature: i64@rax class_142014ad8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420115c0::vf5 at 0x1413d9df3, through class_1420115c0::vf6
 */
struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14143c8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c8e0_32) == 24, "");

// 0x14143c8e0 class_142014ad8__vf6 (32 bytes)
// likely: the result (heuristic)
uint64_t class_142014ad8__vf6(struct class_142014ad8 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    VCALL(v1, 6)(v1) /* likely */;
    return a2;
}
