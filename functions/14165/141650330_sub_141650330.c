/* sub_141650330 @ 0x141650330
 * 94 bytes, 3 blocks, 22 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141650330(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141650330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141650330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141650330_32 * */
    uint64_t f0x18_64; /* struct s_141650330_1 * */
    uint8_t _pad_0x20[3];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650330_1) == 36, "");

struct s_141650330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141650330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650330_0) == 136, "");

struct s_141650330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650330_32) == 32, "");

struct s_141650330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141650330_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650330_33) == 24, "");

// 0x141650330 sub_141650330 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141650330(struct s_141650330_0 *a1, struct s_141650330_1 *a2)
{
    if ((a2->f0x23_8 & 1) != 0) {
        *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
        *(uint64_u *)(a2->f0x10_64 + 24) = a2->f0x18_64;
        a2->f0x18_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24);
        a2->f0x10_64 = *(uint64_u *)(a1->f0x80_64 + 16);
        *(ptr_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24) = a2;
        *(ptr_u *)(a1->f0x80_64 + 16) = a2;
    }
    return;
}
