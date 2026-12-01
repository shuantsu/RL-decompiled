/* sub_14190c850 @ 0x14190c850
 * 72 bytes, 1 blocks, 17 instructions; found by TailTarget (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14190c850(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[16];
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c850_0) == 616, "");

struct s_14190c850_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c850_2) == 24, "");

// 0x14190c850 sub_14190c850 (72 bytes)
// likely: that there is no result (heuristic)
void sub_14190c850(struct s_14190c850_0 *a1, uint32_t a2, struct s_14190c850_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x260_64;
    v2 = (uint64_t)a2 << 4;
    v3 = a1->f0x248_64 + v2;
    a3->f0x0_32 = *(uint32_u *)v3;
    a3->f0x4_32 = *(uint32_u *)(v3 + 4);
    a3->f0x8_32 = *(uint32_u *)(v3 + 8);
    v4 = v1 + v2;
    a3->f0xc_32 = *(uint32_u *)v4;
    a3->f0x10_32 = *(uint32_u *)(v4 + 4);
    a3->f0x14_32 = *(uint32_u *)(v4 + 8);
    return;
}
