/* sub_14102f410 @ 0x14102f410
 * 178 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518aa0 g_142518aa0 read 8
 *   0x142518aa8 g_142518aa8 read 4
 * interface:
 *   signature: i64@rax sub_14102f410(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f410_32) == 20, "");

// 0x14102f410 sub_14102f410 (178 bytes)
// likely: the result (heuristic)
void *sub_14102f410(uint32_t a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14102f410_32 *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_142518aa0;
    v3 = (uint64_t)*(uint32_u *)&g_142518aa8 * 40;
    for (;;) {
        v4 = v3 + (uint64_t)v2;
        if ((uint64_t)v2 == v4) {
            v5 = v2;
        } else {
            v5 = v2;
            while (v5->f0x0_32 != a1 || v5->f0x10_32 != a3 || v5->f0x8_64 != a2) {
                v5 = (void *)v5 + 40;
                if ((uint64_t)v5 == v4) break;
            }
        }
        v6 = (uint64_t)v5 == v4 ? 0 : (uint64_t)v5 + 24;
        if (v6 != 0) {
            *(uint64_u *)a4 = *(uint64_u *)v6;
            *(uint32_u *)v1 = *(uint32_u *)(v6 + 8);
            return v1;
        }
        if (a2 == -1) {
            *(uint64_u *)a4 = 0;
            *(uint32_u *)v1 = 0;
            return v1;
        }
        a2 = 0xffffffffffffffff;
    }
}
