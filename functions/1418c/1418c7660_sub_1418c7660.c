/* sub_1418c7660 @ 0x1418c7660
 * 26 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418c7660(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418c7660_32 * */
    uint64_t f0x10_64; /* struct s_1418c7660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7660_0) == 24, "");

struct s_1418c7660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7660_32) == 113, "");

// 0x1418c7660 sub_1418c7660 (26 bytes)
// likely: the result (heuristic)
int8_t sub_1418c7660(struct s_1418c7660_0 *a1)
{
    if (*(uint8_t *)(a1->f0x8_64 + 112) == 0) {
        if (*(uint8_t *)(a1->f0x10_64 + 112) == 0) {
            return 0;
        }
    }
    return 1;
}
