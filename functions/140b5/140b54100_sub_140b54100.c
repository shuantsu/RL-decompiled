/* sub_140b54100 @ 0x140b54100
 * 49 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b54100(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54100_0) == 188, "");

struct s_140b54100_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54100_3) == 12, "");

// 0x140b54100 sub_140b54100 (49 bytes)
// likely: the result (heuristic)
int32_t sub_140b54100(struct s_140b54100_0 *a1, int32_t a2, uint64_t a3, struct s_140b54100_3 *a4)
{
    uint64_t v1;

    if (a2 >= (int32_t)a1->f0xb8_32) {
        return 0;
    }
    v1 = a1->f0xb0_64 + (int64_t)a2 * 12;
    a4->f0x0_64 = *(uint64_u *)v1;
    a4->f0x8_32 = *(uint32_u *)(v1 + 8);
    return 1;
}
