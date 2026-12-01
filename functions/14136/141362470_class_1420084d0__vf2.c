/* class_1420084d0::vf2 @ 0x141362470
 * name: class_1420084d0::vf2 (vtable); C name class_1420084d0__vf2
 * 28 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420084d0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420084d0 vtable_1420084d0 [code]
 * interface:
 *   signature: i32@rax class_1420084d0__vf2(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141362470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141362470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362470_1) == 24, "");

struct s_141362470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141362470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362470_32) == 24, "");

struct s_141362470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362470_33) == 32, "");

// 0x141362470 class_1420084d0__vf2 (28 bytes)
// likely: the result (heuristic)
int32_t class_1420084d0__vf2(uint64_t a1, struct s_141362470_1 *a2, uint32_t a3)
{
    struct s_141362470_33 *v1;

    v1 = *(ptr_u *)(a2->f0x10_64 + 16);
    a2->f0x8_64 = v1->f0x8_64 * a3 + v1->f0x18_64;
    return a3;
}
