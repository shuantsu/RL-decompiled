/* sub_140f7ab80 @ 0x140f7ab80
 * 56 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f7ab80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f7ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f7ab80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ab80_0) == 16, "");

struct s_140f7ab80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f7ab80_1 * */
    uint64_t f0x18_64; /* struct s_140f7ab80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ab80_1) == 32, "");

// 0x140f7ab80 sub_140f7ab80 (56 bytes)
// likely: the result (heuristic)
struct s_140f7ab80_1 *sub_140f7ab80(struct s_140f7ab80_0 *a1, struct s_140f7ab80_1 *a2)
{
    uint64_t v1;

    a2->f0x18_64 = a1->f0x8_64;
    v1 = *(uint64_u *)(a1->f0x8_64 + 16);
    if (v1 != 0) {
        a2->f0x10_64 = v1;
        *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 24) = a2;
    }
    *(ptr_u *)(a1->f0x8_64 + 16) = a2;
    a1->f0x8_64 = (uint64_t)a2;
    return a2;
}
