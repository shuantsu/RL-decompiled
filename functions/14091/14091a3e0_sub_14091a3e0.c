/* sub_14091a3e0 @ 0x14091a3e0
 * 63 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14091a3e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091a3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a3e0_0) == 208, "");

// 0x14091a3e0 sub_14091a3e0 (63 bytes)
// likely: the result (heuristic)
int32_t sub_14091a3e0(struct s_14091a3e0_0 *a1, int32_t a2, int32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    if (a2 <= a3) {
        return 0;
    }
    v1 = (void *)a1->f0xc8_64;
    v2 = (uint64_t)v1 + (int64_t)a2 * 80;
    for (;;) {
        v3 = *(uint32_u *)(v2 + 64);
        if (v3 == (uint32_t)a3) break;
        v4 = v3;
        if (v4 == 0) {
            return 0;
        }
        v2 = (uint64_t)v1 + (int64_t)v4 * 80;
    }
    return 1;
}
