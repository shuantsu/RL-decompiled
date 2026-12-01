/* class_141c54100::vf6_off616 @ 0x140661f50
 * name: class_141c54100::vf6_off616 (vtable); C name class_141c54100__vf6_off616
 * 74 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c54100 (slot 6 of its table at +0x268, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x141c54798 vtable_141c54798 [code]
 * interface:
 *   signature: void class_141c54100__vf6_off616(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140661f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661f50_1) == 52, "");

struct class_141c13cf8; /* likely: a class, its layout is in types.h */

// 0x140661f50 class_141c54100__vf6_off616 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c54100__vf6_off616(struct class_141c13cf8 *this, struct s_140661f50_1 *a2)
{
    uint32_t v1;

    a2->f0x8_32 = a2->f0x8_32 | 4;
    a2->f0xc_32 = 0x3f800000;
    a2->f0x10_32 = 0x3f800000;
    a2->f0x14_64 = 0x3f800000;
    a2->f0x1c_64 = *(uint64_u *)((void *)this - 472);
    v1 = *(uint32_u *)((void *)this - 464);
    a2->f0x8_32 = a2->f0x8_32 & 0xfffffffc;
    a2->f0x24_32 = v1;
    a2->f0x28_32 = 0;
    a2->f0x2c_32 = 0x3f333333;
    a2->f0x30_32 = 0xbf800000;
    return;
}
