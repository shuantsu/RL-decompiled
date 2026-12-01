/* sub_141084830 @ 0x141084830
 * 74 bytes, 8 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141084830(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084830_0) == 60, "");

// 0x141084830 sub_141084830 (74 bytes)
// likely: the result (heuristic)
int8_t sub_141084830(struct s_141084830_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x30_64;
    v2 = v1 + ((uint64_t)a1->f0x38_32 << 2);
    for (;;) {
        if (v1 == v2) {
            v3 = (void *)a1->f0x20_64;
            v4 = v3 + (uint64_t)a1->f0x28_32 * 12;
            for (; v3 != v4; v3 = (uint64_t)v3 + 12) {
                if (a2 == *(uint32_u *)v3) {
                    return 1;
                }
            }
            return 0;
        }
        if (a2 != *(uint32_u *)v1) goto continue_141084849;
        return 1;
    continue_141084849:
        v1 = v1 + 4;
    }
}
