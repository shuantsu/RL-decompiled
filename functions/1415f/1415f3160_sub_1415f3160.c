/* sub_1415f3160 @ 0x1415f3160
 * 24 bytes, 3 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f3160(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f3160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f3160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3160_0) == 104, "");

struct s_1415f3160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f3160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3160_32) == 232, "");

struct s_1415f3160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3160_33) == 204, "");

// 0x1415f3160 sub_1415f3160 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3160(struct s_1415f3160_0 *a1, uint64_t a2, int32_t a3)
{
    if (a3 >= 0) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 224) + 200) = a3;
    }
    return;
}
