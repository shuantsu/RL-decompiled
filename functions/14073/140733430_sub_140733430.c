/* sub_140733430 @ 0x140733430
 * 158 bytes, 9 blocks, 49 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140733430(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140733430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140733430_0) == 112, "");

// 0x140733430 sub_140733430 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140733430(struct s_140733430_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = (int64_t)a3 * 88;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x68_64 + v2 + 20);
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x68_64 + v2 + 36);
        return;
    }
    if (a2 == 1) {
        v3 = (int64_t)a3 * 88;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x68_64 + v3 + 24);
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x68_64 + v3 + 40);
        return;
    }
    if (a2 == 2) {
        v4 = (int64_t)a3 * 88;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x68_64 + v4 + 28);
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x68_64 + v4 + 44);
        return;
    }
    if (a2 == 3) {
        v5 = (int64_t)a3 * 88;
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x68_64 + v5 + 32);
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x68_64 + v5 + 48);
    }
    return;
}
