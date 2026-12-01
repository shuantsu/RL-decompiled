/* sub_14196df70 @ 0x14196df70
 * 25 bytes, 4 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14196df70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196df70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196df70_1) == 12, "");

struct s_14196df70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196df70_0) == 12, "");

// 0x14196df70 sub_14196df70 (25 bytes)
// likely: the result (heuristic)
int8_t sub_14196df70(struct s_14196df70_0 *a1, struct s_14196df70_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2->f0x0_64 == (uint64_t)a1) {
        v1 = a2->f0x8_32;
        if (v1 == a1->f0x8_32) {
            a1->f0x4_32 = v1 + a3;
            return 1;
        }
    }
    return 0;
}
