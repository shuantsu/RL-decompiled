/* sub_140fd7d10 @ 0x140fd7d10
 * 80 bytes, 8 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: i64@rax sub_140fd7d10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7d10_0) == 24, "");

struct s_140fd7d10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7d10_16) == 136, "");

// 0x140fd7d10 sub_140fd7d10 (80 bytes)
// likely: the result (heuristic)
struct s_140fd7d10_16 *sub_140fd7d10(struct s_140fd7d10_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140fd7d10_16 *v4;

    v1 = *(ptr_u *)&g_1425185a8;
    v2 = v1 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3);
    if (v1 == v2) {
        return NULL;
    }
    v3 = a1->f0x0_64;
    for (;;) {
        v4 = *(ptr_u *)v1;
        if (v4->f0x70_64 == v3 && v4->f0x78_64 == a1->f0x8_64 && v4->f0x80_64 == a1->f0x10_64) break;
        v1 = v1 + 8;
        if (v1 == v2) {
            return NULL;
        }
    }
    return v4;
}
