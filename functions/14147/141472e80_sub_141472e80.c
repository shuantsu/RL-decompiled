/* sub_141472e80 @ 0x141472e80
 * 288 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141472e80(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x100_32 */

struct s_141472e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472e80_32) == 40, "");

// 0x141472e80 sub_141472e80 (288 bytes)
// likely: that there is no result (heuristic)
void sub_141472e80(struct class_142016120 *this, uint16_t a2, uint16_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x100_32;
    v2 = v1 + 4;
    *(uint8_t *)((v2 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v2 >> 12 << 3))) = a2;
    v3 = v1 + 5;
    *(uint8_t *)((v3 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v3 >> 12 << 3))) = (uint8_t)(a2 >> 8);
    v4 = this->f0x100_32;
    v5 = v4 + 6;
    *(uint8_t *)((v5 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v5 >> 12 << 3))) = a3;
    v6 = v4 + 7;
    *(uint8_t *)((v6 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v6 >> 12 << 3))) = (uint8_t)(a3 >> 8);
    v7 = this->f0x100_32;
    v8 = v7 + 8;
    *(uint8_t *)((v8 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v8 >> 12 << 3))) = a4;
    v9 = v7 + 9;
    *(uint8_t *)((v9 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v9 >> 12 << 3))) = (uint8_t)(a4 >> 8);
    return;
}
