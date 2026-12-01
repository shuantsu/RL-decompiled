/* sub_14096b2b0 @ 0x14096b2b0
 * 66 bytes, 6 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14096b2b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096b2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b2b0_0) == 228, "");

struct s_14096b2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b2b0_32) == 104, "");

// 0x14096b2b0 sub_14096b2b0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14096b2b0(struct s_14096b2b0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    v1 = a1->f0xe0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)(*(uint64_u *)v2 + 96) != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0xffffffff;
        }
        v2 = v2 + 8;
        v3 = v3 + 1;
    }
    return v3;
}
