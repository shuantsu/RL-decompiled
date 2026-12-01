/* sub_141486ad0 @ 0x141486ad0
 * 165 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141486ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141486ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141486ad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ad0_32) == 24, "");

struct s_141486ad0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ad0_33) == 20, "");

struct s_141486ad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ad0_34) == 20, "");

// 0x141486ad0 sub_141486ad0 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_141486ad0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_141486ad0_32 *v2;
    struct s_141486ad0_33 *v4;
    struct s_141486ad0_34 *v5;

    v1 = *(uint64_u *)a1 + 16;
    v2 = (struct s_141486ad0_32 *)(v1 + (a3 << 5));
    if (v2->f0x0_64 == -2 || v2->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        if (v2->f0x8_64 == a3) {
            v4 = *(ptr_u *)a2;
            v5 = (struct s_141486ad0_34 *)v2->f0x10_64;
            if (v5->f0x0_64 == v4->f0x0_64 && v5->f0x8_16 == v4->f0x8_16 && v5->f0xa_16 == v4->f0xa_16 && v5->f0xc_16 == v4->f0xc_16 && v5->f0xe_16 == v4->f0xe_16 && v5->f0x10_16 == v4->f0x10_16 && v5->f0x12_16 == v4->f0x12_16) {
                return v3;
            }
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v2 = (struct s_141486ad0_32 *)(v1 + (v3 << 5));
    }
    return 0xffffffffffffffff;
}
