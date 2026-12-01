/* class_141f1d5b0::vf6 @ 0x141040770
 * name: class_141f1d5b0::vf6 (vtable); C name class_141f1d5b0__vf6
 * 111 bytes, 8 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d5b0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f1d5b0 vtable_141f1d5b0 [code]
 * interface:
 *   signature: i32@rax class_141f1d5b0__vf6(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {rcx, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fceed0 at 0x140fcf008, through class_141f1d5b0::vf6
 */
struct class_141f1d6d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_8 */

struct class_141f1d5b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_141040770_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040770_32) == 8, "");

// 0x141040770 class_141f1d5b0__vf6 (111 bytes)
// likely: the result (heuristic)
int32_t class_141f1d5b0__vf6(struct class_141f1d5b0 *this, uint64_t a2, uint64_t a3, struct class_141f1d6d8 *a4, uint64_t a5)
{
    struct s_141040770_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_141040770_32 *)a5;
    v2 = a4->f0x18_8;
    *(uint128_u *)&this->f0x8_32 = *(uint128_u *)((void *)a4 + 8);
    v3 = v1->f0x4_32;
    v4 = v3 & 0xf00;
    if (v4 <= 768 && (uint8_t)v3 != 0 && v4 != 768) {
        this->f0x8_32 = v3;
    }
    if (v2 == 0 || (this->f0x8_32 & 0xfffff000) == 0x4000) {
        v1->f0x4_32 = this->f0x8_32;
        return 1;
    }
    v1->f0x4_8 = 0;
    v1->f0x4_32 = (uint32_t)v1->f0x4_8 | 0x300;
    return 1;
}
