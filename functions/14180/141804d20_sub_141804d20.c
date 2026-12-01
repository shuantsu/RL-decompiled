/* sub_141804d20 @ 0x141804d20
 * 97 bytes, 5 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141804d20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804d20_1) == 100, "");

struct s_141804d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804d20_0) == 192, "");

struct s_141804d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804d20_32) == 100, "");

// 0x141804d20 sub_141804d20 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_141804d20(struct s_141804d20_0 *a1, struct s_141804d20_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    int64_t v4;

    v1 = a2->f0x60_32;
    a2->f0x60_32 = 0xffffffff;
    v2 = (void *)a1->f0xb8_64;
    v3 = a1->f0xb0_64;
    if (v1 != (uint32_t)(((uint64_t)v2 - v3) >> 3) - 1) {
        *(uint64_u *)(v3 + ((uint64_t)v1 << 3)) = *(uint64_u *)(v2 - 8);
    }
    a1->f0xb8_64 = a1->f0xb8_64 - 8;
    v4 = a1->f0xb8_64 - a1->f0xb0_64;
    if (v1 >= (uint32_t)((uint64_t)v4 >> 3)) {
        v5 = (void *)(uint64_t)(v4 >> 3);
    } else {
        v5 = (void *)a1->f0xb0_64;
        *(uint32_u *)(*(uint64_u *)(v5 + ((uint64_t)v1 << 3)) + 96) = v1;
    }
    return (uint64_t)v5;
}
