/* sub_140e4c0f0 @ 0x140e4c0f0
 * 45 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140e4c0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4c0f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c0f0_2) == 128, "");

struct s_140e4c0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c0f0_0) == 16, "");

// 0x140e4c0f0 sub_140e4c0f0 (45 bytes)
// likely: the result (heuristic)
int32_t sub_140e4c0f0(struct s_140e4c0f0_0 *a1, uint64_t a2, struct s_140e4c0f0_2 *a3)
{
    uint64_t v1;

    v1 = a3->f0x78_64;
    if (a2 != a1->f0x8_64) {
        return ~(uint32_t)(v1 >> 13) & 1;
    }
    return ((uint32_t)v1 & 0x480) == 128;
}
