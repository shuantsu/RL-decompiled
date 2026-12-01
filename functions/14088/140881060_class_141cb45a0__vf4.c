/* class_141cb45a0::vf4 @ 0x140881060
 * name: class_141cb45a0::vf4 (vtable); C name class_141cb45a0__vf4
 * 37 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb45a0 (slot 4, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 4 of 0x141cb45a0 vtable_141cb45a0 [code]
 *   slot 4 of 0x141cb45f0 vtable_141cb45f0 [code]
 *   slot 4 of 0x141cb4640 vtable_141cb4640 [code]
 *   slot 4 of 0x141cb4690 vtable_141cb4690 [code]
 *   slot 4 of 0x141cb46e0 vtable_141cb46e0 [code]
 * interface:
 *   signature: i64@rax class_141cb45a0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb45a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140881060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881060_1) == 12, "");

struct s_140881060_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881060_16) == 156, "");

// 0x140881060 class_141cb45a0__vf4 (37 bytes)
// likely: the result (heuristic)
struct s_140881060_16 *class_141cb45a0__vf4(struct class_141cb45a0 *this, struct s_140881060_1 *a2)
{
    struct s_140881060_16 *v1;

    v1 = (struct s_140881060_16 *)this->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    a2->f0x0_64 = v1->f0x90_64;
    a2->f0x8_32 = v1->f0x98_32;
    return (struct s_140881060_16 *)1;
}
