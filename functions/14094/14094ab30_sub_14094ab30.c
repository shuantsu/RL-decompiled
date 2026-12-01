/* sub_14094ab30 @ 0x14094ab30
 * 41 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffe78 g_1424ffe78 read 8
 * interface:
 *   signature: i64@rax sub_14094ab30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ab30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14094ab30_16 * */
    uint64_t f0x8_64; /* struct s_14094ab30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ab30_32) == 16, "");

struct s_14094ab30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ab30_16) == 32, "");

// 0x14094ab30 sub_14094ab30 (41 bytes)
// likely: the result (heuristic)
struct s_14094ab30_16 *sub_14094ab30(uint64_t a1)
{
    struct s_14094ab30_32 *v1;
    struct s_14094ab30_16 *v2;

    v1 = *(ptr_u *)&g_1424ffe78;
    if (v1 == NULL) {
        return NULL;
    }
    for (;;) {
        v2 = (struct s_14094ab30_16 *)v1->f0x0_64;
        if (v2->f0x18_64 == a1) break;
        v1 = (struct s_14094ab30_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return v2;
}
