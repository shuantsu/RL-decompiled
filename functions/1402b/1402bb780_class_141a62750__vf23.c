/* class_141a62750::vf23 @ 0x1402bb780
 * name: class_141a62750::vf23 (vtable); C name class_141a62750__vf23
 * 83 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bb7a5 sub_1402c4290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x179_8 */

struct s_1402bb780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb780_32) == 24, "");

// 0x1402bb780 class_141a62750__vf23 (83 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf23(struct class_141a62750 *this, uint64_t a2)
{
    struct s_1402bb780_32 *v1;

    if (this->f0x179_8 != 0) {
        sub_1402c4290(this->f0x108_64);
    }
    v1 = (struct s_1402bb780_32 *)this->f0x100_64;
    this->f0x108_64 = a2;
    this->f0x179_8 = 0;
    v1->f0x10_64 = a2;
    return;
}
