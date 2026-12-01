/* class_142008130::vf24 @ 0x14135bab0
 * name: class_142008130::vf24 (vtable); C name class_142008130__vf24
 * 133 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bad2 (indirect)
 *   0x14135bae6 (indirect)
 *   0x14135bb00 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135bab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bab0_1) == 80, "");

struct class_142008130; /* likely: a class, its layout is in types.h */

// 0x14135bab0 class_142008130__vf24 (133 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf24(struct class_142008130 *this, struct s_14135bab0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x40_64 = 0;
    a2->f0x48_64 = 0;
    this->vt->vf34__purecall(this, a2) /* likely */;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    v1 = this->vt->vf21__purecall(this) /* likely */;
    a2->f0x0_64 = a2->f0x40_64 + v1 + a2->f0x30_64;
    v2 = this->vt->vf23__purecall(this) /* likely */;
    v3 = a2->f0x40_64 + v2 + a2->f0x30_64;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x8_64 = v3;
    return;
}
