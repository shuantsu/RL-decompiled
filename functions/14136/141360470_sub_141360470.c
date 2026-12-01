/* sub_141360470 @ 0x141360470
 * 107 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141360470(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141360470_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141360470_32) == 4, "");

// 0x141360470 sub_141360470 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141360470(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3;
    void *v4, *v7;
    uint64_t v5;
    struct s_141360470_32 *v6, *v8;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a6;
    v5 = a4 * a9 + (uint64_t)a3;
    if ((uint64_t)a3 < v5) {
        v6 = a3 + v1;
        v7 = v4 + 4 + v3;
        do {
            *(uint16_u *)(v7 - 4) = v6->f0x0_16;
            v8 = (void *)v6 + a4;
            *(uint16_u *)(v7 - 2) = v6->f0x2_16;
            *(uint16_u *)v7 = 0;
            v6 = v8;
            v7 = v7 + v2;
        } while ((uint64_t)v6 - v1 < v5);
    }
    return;
}
