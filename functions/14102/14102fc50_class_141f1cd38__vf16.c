/* class_141f1cd38::vf16 @ 0x14102fc50
 * name: class_141f1cd38::vf16 (vtable); C name class_141f1cd38__vf16
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410681d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf16(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14102fc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint16_t f0x2f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fc50_32) == 762, "");

// 0x14102fc50 class_141f1cd38__vf16 (20 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf16(struct class_141f1cd38 *this)
{
    sub_1410681d0((void *)this + 40, *(uint16_u *)(this->f0x18_64 + 760)); return;
}
