/* class_14200c4f0::vf2 @ 0x141378160
 * name: class_14200c4f0::vf2 (vtable); C name class_14200c4f0__vf2
 * 76 bytes, 1 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200c4f0 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x14200c4f0 vtable_14200c4f0 [code]
 *   slot 2 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void class_14200c4f0__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141378160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[1];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[14];
    uint64_t f0xa0_64; /* struct s_141378160_32 * */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378160_1) == 176, "");

struct s_141378160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378160_32) == 16, "");

// 0x141378160 class_14200c4f0__vf2 (76 bytes)
// likely: that there is no result (heuristic)
void class_14200c4f0__vf2(uint64_t a1, struct s_141378160_1 *a2)
{
    *(uint64_u *)(a2->f0xa0_64 + 8) = a2->f0xa8_64;
    *(uint64_u *)a2->f0xa8_64 = a2->f0xa0_64;
    a2->f0xa0_64 = 0xffffffffffffffff;
    a2->f0xa8_64 = 0xffffffffffffffff;
    a2->f0x88_64 = 0;
    a2->f0x91_8 = 0;
    return;
}
