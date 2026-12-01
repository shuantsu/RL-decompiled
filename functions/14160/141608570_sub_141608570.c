/* sub_141608570 @ 0x141608570
 * 31 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608570(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608570_0) == 48, "");

struct s_141608570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608570_32) == 136, "");

struct s_141608570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608570_33) == 736, "");

struct s_141608570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141608570_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608570_34) == 24, "");

struct s_141608570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17168];
    uint32_t f0x4310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608570_35) == 17172, "");

// 0x141608570 sub_141608570 (31 bytes)
// likely: that there is no result (heuristic)
void sub_141608570(struct s_141608570_0 *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 0x4310);
    return;
}
