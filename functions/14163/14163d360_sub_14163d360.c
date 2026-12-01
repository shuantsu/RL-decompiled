/* sub_14163d360 @ 0x14163d360
 * 151 bytes, 8 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163d360(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14163d360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d360_32) == 40, "");

struct s_14163d360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d360_33) == 48, "");

struct s_14163d360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d360_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d360_34) == 48, "");

struct s_14163d360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_14163d360_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d360_35) == 504, "");

struct s_14163d360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d360_36) == 240, "");

// 0x14163d360 sub_14163d360 (151 bytes)
// likely: the result (heuristic)
uint64_t sub_14163d360(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2 & 0x1f;
    if (v1 == 5) {
        return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 496) + 208);
    }
    if (v1 == 7) {
        return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 496) + 232);
    }
    if (v1 == 16) {
        return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 496) + 216);
    }
    if (v1 != 17) {
        return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 496) + 200);
    }
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 496) + 232);
}
