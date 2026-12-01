/* sub_141418000 @ 0x141418000
 * 34 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141418000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141418000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418000_1) == 96, "");

struct s_141418000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141418000_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418000_0) == 192, "");

// 0x141418000 sub_141418000 (34 bytes)
// likely: that there is no result (heuristic)
void sub_141418000(struct s_141418000_0 *a1, struct s_141418000_1 *a2, uint64_t a3)
{
    if ((int32_t)a2->f0x54_32 >= 0) {
        a2->f0x58_64 = a1->f0xb8_64;
        a1->f0xb8_64 = (uint64_t)a2;
        a3 = (uint32_t)a3 | 0x80000000;
    }
    a2->f0x54_32 = a2->f0x54_32 | (uint32_t)a3;
    return;
}
