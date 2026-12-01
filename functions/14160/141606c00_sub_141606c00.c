/* sub_141606c00 @ 0x141606c00
 * 19 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141606c00(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141606c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141606c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c00_0) == 48, "");

struct s_141606c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141606c00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c00_32) == 136, "");

struct s_141606c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c00_33) == 937, "");

// 0x141606c00 sub_141606c00 (19 bytes)
// likely: that there is no result (heuristic)
void sub_141606c00(struct s_141606c00_0 *a1, uint64_t a2, uint8_t a3)
{
    *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 936) = a3;
    return;
}
