/* sub_14163d670 @ 0x14163d670
 * 126 bytes, 10 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14163d6f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14163d670(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d670_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163d670_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_1) == 24, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14163d670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_32) == 48, "");

struct s_14163d670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_33) == 48, "");

struct s_14163d670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14163d670_35 * */
    uint8_t _pad_0x1e0[144];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_34) == 632, "");

struct s_14163d670_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_16) == 208, "");

struct s_14163d670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d670_35) == 208, "");

// 0x14163d670 sub_14163d670 (126 bytes)
// likely: the result (heuristic)
void *sub_14163d670(struct class_142051ec8 *this, struct s_14163d670_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 - 12 <= 3 && a2->f0x10_64 == 0) {
        return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 624);
    }
    if (v1 == 0) {
        return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 472) + 200);
    }
    if (v1 == 8) {
        return (void *)a2->f0x10_64;
    }
    if (v1 == 9) {
        return *(ptr_u *)(a2->f0x10_64 + 200);
    }
    return sub_14163d6f0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), a2);
}
