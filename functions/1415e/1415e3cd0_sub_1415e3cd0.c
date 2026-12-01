/* sub_1415e3cd0 @ 0x1415e3cd0
 * 33 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415e3cd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3cd0_0) == 48, "");

struct s_1415e3cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415e3cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3cd0_32) == 136, "");

struct s_1415e3cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415e3cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3cd0_33) == 736, "");

struct s_1415e3cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e3cd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3cd0_34) == 24, "");

struct s_1415e3cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3cd0_35) == 17220, "");

// 0x1415e3cd0 sub_1415e3cd0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3cd0(struct s_1415e3cd0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 0x4340;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x200000;
    return;
}
