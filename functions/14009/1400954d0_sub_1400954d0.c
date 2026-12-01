/* sub_1400954d0 @ 0x1400954d0
 * 49 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400954d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400954d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400954d0_1) == 16, "");

struct s_1400954d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400954d0_2) == 16, "");

struct s_1400954d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400954d0_0) == 16, "");

// 0x1400954d0 sub_1400954d0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1400954d0(struct s_1400954d0_0 *a1, struct s_1400954d0_1 *a2, struct s_1400954d0_2 *a3)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    a1->f0x0_64 = v1 * v2;
    a1->f0x8_64 = a3->f0x0_64 * a2->f0x8_64 + (a3->f0x8_64 * a2->f0x0_64 + mulhi_u64(v1, v2));
    return;
}
