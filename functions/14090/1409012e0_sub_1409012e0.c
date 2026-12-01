/* sub_1409012e0 @ 0x1409012e0
 * 155 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409012e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409012e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409012e0_0) == 28, "");

// 0x1409012e0 sub_1409012e0 (155 bytes)
void sub_1409012e0(struct s_1409012e0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v6;
    uint32_t v2, v4;
    uint64_t v3;
    int32_t v7, v8, v9;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if ((int32_t)a1->f0x18_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1->f0x10_64;
        *(uint32_u *)a3 = v2;
        v6 = v5 + v3;
        v7 = *(uint32_u *)(v6 + 56) + v4;
        if (a2 < v7) break;
        v8 = *(uint32_u *)(v6 + 60) + v7;
        if (a2 < v8) {
            *(uint32_u *)a4 = a2 - v7;
            *(uint32_u *)v1 = 1;
            return;
        }
        v9 = v2 + 1;
        if (v9 >= (int32_t)a1->f0x18_32) {
            return;
        }
        v2 = v9;
        v3 = v3 + 72;
        v4 = v8;
    }
    *(uint32_u *)a4 = a2 - v4;
    *(uint32_u *)v1 = 0;
    return;
}
