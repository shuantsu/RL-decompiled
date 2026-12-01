/* sub_1411a5e40 @ 0x1411a5e40
 * 27 bytes, 3 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411a5e40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a5e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411a5e40_32 * */
    uint8_t _pad_0x9a8[32];
    uint64_t f0x9c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a5e40_0) == 2512, "");

struct s_1411a5e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a5e40_32) == 296, "");

// 0x1411a5e40 sub_1411a5e40 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a5e40(struct s_1411a5e40_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x9c8_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x9a0_64 + 288);
    }
    return v1;
}
