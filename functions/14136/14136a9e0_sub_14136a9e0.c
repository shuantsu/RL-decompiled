/* sub_14136a9e0 @ 0x14136a9e0
 * 124 bytes, 3 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136a9e0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a9e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136a9e0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a9e0_2) == 72, "");

struct s_14136a9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a9e0_32) == 16, "");

// 0x14136a9e0 sub_14136a9e0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14136a9e0(uint64_t a1, int32_t a2, struct s_14136a9e0_2 *a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    uint64_t v2;

    if (a3 != NULL) {
        v1 = (void *)a3->f0x10_64;
        *(uint64_u *)(a3->f0x0_64 + 8) = a3->f0x8_64;
        *(uint64_u *)a3->f0x8_64 = a3->f0x0_64;
        v2 = (int32_t)a3->f0x18_32;
        a3->f0x0_64 = 0xffffffffffffffff;
        a3->f0x8_64 = 0xffffffffffffffff;
        v3 = v1 + (v2 + 1) * 24;
        *(uint64_u *)v3 = *(uint64_u *)v3 - a3->f0x40_64;
        v4 = (void *)a3->f0x10_64;
        a3->f0x18_32 = a2;
        v5 = v4 + (int64_t)a2 * 24;
        v6 = v5 + 16;
        a3->f0x8_64 = *(uint64_u *)v6;
        a3->f0x0_64 = (uint64_t)v5 + 8;
        *(ptr_u *)*(uint64_u *)v6 = a3;
        *(ptr_u *)v6 = a3;
        v7 = v5 + 24;
        *(uint64_u *)v7 = *(uint64_u *)v7 + a3->f0x40_64;
    }
    return;
}
