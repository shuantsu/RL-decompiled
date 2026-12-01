/* sub_14096b270 @ 0x14096b270
 * 51 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096b270(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096b270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b270_0) == 228, "");

struct s_14096b270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b270_32) == 104, "");

// 0x14096b270 sub_14096b270 (51 bytes)
// likely: the result (heuristic)
void *sub_14096b270(struct s_14096b270_0 *a1, void *a2, int32_t a3)
{
    if (a3 < 0 || a3 >= (int32_t)a1->f0xe0_32) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(a1->f0xd8_64 + ((int64_t)a3 << 3)) + 96);
    return a2;
}
