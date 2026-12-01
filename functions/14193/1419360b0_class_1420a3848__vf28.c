/* class_1420a3848::vf28 @ 0x1419360b0
 * name: class_1420a3848::vf28 (vtable); C name class_1420a3848__vf28
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 28, overrides _purecall) [likely]
 * vtable slots:
 *   slot 28 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: void class_1420a3848__vf28(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1419360b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419360b0_32) == 368, "");

// 0x1419360b0 class_1420a3848__vf28 (11 bytes)
// likely: that there is no result (heuristic)
void class_1420a3848__vf28(struct class_1420a3848 *this, uint32_t a2)
{
    *(uint32_u *)(this->f0x50_64 + 364) = a2;
    return;
}
