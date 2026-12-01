/* class_141b79590::vf1 @ 0x1403d7950
 * name: class_141b79590::vf1 (vtable); C name class_141b79590__vf1
 * 183 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7983 memmove (import)
 *   0x1403d7994 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b79590 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b79590 vtable_141b79590 [code]
 * interface:
 *   signature: void class_141b79590__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d7950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7950_1) == 232, "");

struct class_141b79590; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xc8_64, f0xcc_32, f0xd0_64, f0xd8_64, f0xe0_64 */

// 0x1403d7950 class_141b79590__vf1 (183 bytes)
// likely: that there is no result (heuristic)
void class_141b79590__vf1(struct class_141b79590 *this, struct s_1403d7950_1 *a2)
{
    uint64_t v1;

    a2->f0xc0_64 = 0;
    if (this->f0xc0_64 == 0) {
        memmove(a2, this, 192) /* likely */;
    }
    v1 = a2->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a2->f0xc0_64 = this->f0xc0_64;
    this->f0xc0_64 = 0;
    a2->f0xc8_32 = this->f0xc8_32;
    a2->f0xcc_32 = this->f0xcc_32;
    this->f0xc8_64 = 0;
    a2->f0xd0_64 = this->f0xd0_64;
    a2->f0xd8_64 = this->f0xd8_64;
    a2->f0xe0_64 = this->f0xe0_64;
    return;
}
