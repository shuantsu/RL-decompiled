/* sub_14100e4b0 @ 0x14100e4b0
 * 67 bytes, 3 blocks, 18 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14100e4b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e4b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e4b0_0) == 16, "");

struct s_14100e4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e4b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e4b0_32) == 16, "");

struct s_14100e4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e4b0_33) == 58, "");

// 0x14100e4b0 sub_14100e4b0 (67 bytes)
// likely: the result (heuristic)
int32_t sub_14100e4b0(struct s_14100e4b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14100e4b0_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 8);
    if (a2 >= v1->f0x38_16) {
        return 2;
    }
    v2 = (uint64_t)a2 * 56 + v1->f0x20_64;
    *(uint128_u *)a3 = *(uint128_u *)v2;
    *(uint128_u *)(a3 + 16) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)(a3 + 32) = *(uint128_u *)(v2 + 32);
    return 1;
}
