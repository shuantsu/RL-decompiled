/* sub_141382830 @ 0x141382830
 * 117 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141382830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141382830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141382830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382830_32) == 16, "");

struct s_141382830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382830_33) == 32, "");

struct s_141382830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382830_34) == 32, "");

// 0x141382830 sub_141382830 (117 bytes)
// likely: the result (heuristic)
uint64_t sub_141382830(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    struct s_141382830_32 *v2;
    uint64_t v4, v5;
    struct s_141382830_34 *v6;

    v1 = *(ptr_u *)a1;
    v2 = v1 + ((a3 + ((a3 + 1) << 1)) << 3);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    v3 = v1 + 8;
    if ((*(uint32_u *)(v2->f0x8_64 + 28) & *(uint64_u *)v3) != a3) {
        return 0xffffffffffffffff;
    }
    v4 = *(uint64_u *)v3;
    v5 = a3;
    for (;;) {
        v6 = (struct s_141382830_34 *)v2->f0x8_64;
        if ((v6->f0x1c_32 & v4) == a3 && (uint64_t)v6 == *(uint64_u *)a2) {
            return v5;
        }
        v5 = v2->f0x0_64;
        if (v5 == -1) break;
        v2 = v1 + ((v5 + ((v5 + 1) << 1)) << 3);
    }
    return 0xffffffffffffffff;
}
