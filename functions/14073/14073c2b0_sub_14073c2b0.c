/* sub_14073c2b0 @ 0x14073c2b0
 * 163 bytes, 13 blocks, 44 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14073c2b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073c2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c2b0_0) == 112, "");

struct s_14073c2b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c2b0_32) == 12, "");

// 0x14073c2b0 sub_14073c2b0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_14073c2b0(struct s_14073c2b0_0 *a1, uint32_t a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    bool v4, v5, v6;
    struct s_14073c2b0_32 *v7;

    v1 = a5;
    v2 = (void *)a1->f0x68_64;
    v3 = (int64_t)a3 * 88;
    v4 = a2 == 0;
    if (!v4) {
        v5 = a2 == 1;
        if (!v5) {
            v6 = a2 == 2;
            if (v6) {
                *(float_u *)(v2 + v3 + 60) = a4;
                v7 = (struct s_14073c2b0_32 *)(a1->f0x68_64 + 68 + v3);
            } else {
                *(float_u *)(v2 + v3 + 64) = a4;
                v7 = (struct s_14073c2b0_32 *)(a1->f0x68_64 + 68 + v3);
                if (v4) {
                    v7->f0x0_32 = v1;
                    return a3;
                }
                if (v5) {
                    v7->f0x4_32 = v1;
                    return a3;
                }
                if (!v6) {
                    *(uint32_u *)((void *)v7 + 12) = v1;
                    return a3;
                }
            }
            v7->f0x8_32 = v1;
            return a3;
        }
        *(float_u *)(v2 + v3 + 56) = a4;
        v7 = (struct s_14073c2b0_32 *)(a1->f0x68_64 + 68 + v3);
        v7->f0x4_32 = v1;
        return a3;
    }
    *(float_u *)(v2 + v3 + 52) = a4;
    v7 = (struct s_14073c2b0_32 *)(a1->f0x68_64 + 68 + v3);
    v7->f0x0_32 = v1;
    return a3;
}
