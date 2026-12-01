/* class_141bd7708::vf3 @ 0x1405006b0
 * name: class_141bd7708::vf3 (vtable); C name class_141bd7708__vf3
 * 83 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405006c0 (indirect)
 *   0x1405006c7 atanf (import)
 *   0x1405006d5 atanf (import)
 *   0x1405006e4 atanf (import)
 *   0x1405006f3 atanf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7708 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7708 vtable_141bd7708 [code]
 * interface:
 *   signature: void class_141bd7708__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1405006b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405006b0_2) == 16, "");

// 0x1405006b0 class_141bd7708__vf3 (83 bytes)
// likely: that there is no result (heuristic)
void class_141bd7708__vf3(struct class_141bd7708 *this, uint64_t a2, struct s_1405006b0_2 *a3)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 3)(v1) /* likely */;
    a3->f0x0_32 = (uint32_t)atanf(a3->f0x0_32) /* likely */;
    a3->f0x4_32 = (uint32_t)atanf(a3->f0x4_32) /* likely */;
    a3->f0x8_32 = (uint32_t)atanf(a3->f0x8_32) /* likely */;
    a3->f0xc_32 = (uint32_t)atanf(a3->f0xc_32) /* likely */;
    return;
}
