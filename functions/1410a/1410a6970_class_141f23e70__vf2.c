/* class_141f23e70::vf2 @ 0x1410a6970
 * name: class_141f23e70::vf2 (vtable); C name class_141f23e70__vf2
 * 31 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23e70 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: void class_141f23e70__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6970_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6970_1) == 26, "");

struct class_141f23e70; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

// 0x1410a6970 class_141f23e70__vf2 (31 bytes)
// likely: that there is no result (heuristic)
void class_141f23e70__vf2(struct class_141f23e70 *this, struct s_1410a6970_1 *a2)
{
    a2->f0x18_8 = 1;
    a2->f0x0_32 = 0xffffffff;
    a2->f0x8_64 = this->f0x40_64;
    a2->f0x10_64 = this->f0x28_64;
    a2->f0x19_8 = 0;
    return;
}
