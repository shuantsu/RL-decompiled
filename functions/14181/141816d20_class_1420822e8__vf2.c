/* class_1420822e8::vf2 @ 0x141816d20
 * name: class_1420822e8::vf2 (vtable); C name class_1420822e8__vf2
 * 43 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420822e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i64@rax class_1420822e8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf1 at 0x141816c2b, through class_1420822e8::vf2
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32 */

struct s_141816d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816d20_1) == 48, "");

// 0x141816d20 class_1420822e8__vf2 (43 bytes)
// likely: the result (heuristic)
struct s_141816d20_1 *class_1420822e8__vf2(struct class_1420822e8 *this, struct s_141816d20_1 *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 48);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 64);
    a2->f0x20_32 = this->f0x50_32;
    a2->f0x24_32 = this->f0x54_32;
    a2->f0x28_32 = this->f0x58_32;
    a2->f0x2c_32 = this->f0x5c_32;
    return a2;
}
