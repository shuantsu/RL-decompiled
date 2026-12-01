/* class_141d30380::vf16 @ 0x140abd470
 * name: class_141d30380::vf16 (vtable); C name class_141d30380__vf16
 * 36 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 16, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 16 of 0x141d30380 vtable_141d30380 [code]
 *   slot 16 of 0x141d30540 vtable_141d30540 [code]
 *   slot 16 of 0x141d30700 vtable_141d30700 [code]
 *   slot 16 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 16 of 0x141d39258 vtable_141d39258 [code]
 *   slot 16 of 0x141d39418 vtable_141d39418 [code]
 *   slot 16 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 16 of 0x141d39798 vtable_141d39798 [code]
 *   slot 16 of 0x141d39978 vtable_141d39978 [code]
 *   slot 16 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d30380__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x154_64, f0x15c_32 */

struct s_140abd470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd470_1) == 28, "");

// 0x140abd470 class_141d30380__vf16 (36 bytes)
// likely: the result (heuristic)
struct s_140abd470_1 *class_141d30380__vf16(struct class_141d30380 *this, struct s_140abd470_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x15c_32;
    v2 = this->f0x154_64;
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 324);
    a2->f0x10_64 = v2;
    a2->f0x18_32 = v1;
    return a2;
}
