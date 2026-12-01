/* sub_140300220 @ 0x140300220
 * 146 bytes, 8 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140300220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140300220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300220_1) == 56, "");

struct s_140300220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140300220_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300220_0) == 24, "");

// 0x140300220 sub_140300220 (146 bytes)
// likely: the result (heuristic)
struct s_140300220_0 *sub_140300220(struct s_140300220_0 *a1, struct s_140300220_1 *a2, uint64_t a3)
{
    struct s_140300220_1 *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    a1->f0x0_64 = (uint64_t)a2;
    a2->f0x30_32 = 1;
    v1 = (struct s_140300220_1 *)a1->f0x0_64;
    v2 = v1->f0x34_32;
    v3 = v1->f0x10_64;
    v4 = (struct s_140300220_1 *)a1->f0x0_64;
    if (v3 == v4->f0x8_64) {
        v3 = v4->f0x0_64;
    }
    a1->f0x8_64 = v3;
    v5 = (((uint32_t)(a3 - 1) + v2) & -v2) + v3;
    a1->f0x10_64 = v4->f0x8_64 <= v5 ? v4->f0x8_64 : v5;
    v6 = v4->f0x10_64;
    for (; v4->f0x20_64 != v6 && a1->f0x8_64 <= *(uint64_u *)(a1->f0x0_64 + 32) && *(uint64_u *)(a1->f0x0_64 + 32) <= a1->f0x10_64; v4 = a1->f0x0_64, v6 = v4->f0x10_64) {
    }
    return a1;
}
