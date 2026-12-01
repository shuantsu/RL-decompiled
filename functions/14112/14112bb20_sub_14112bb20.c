/* sub_14112bb20 @ 0x14112bb20
 * 90 bytes, 5 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14112bb20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112bb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb20_0) == 112, "");

// 0x14112bb20 sub_14112bb20 (90 bytes)
// likely: that there is no result (heuristic)
void sub_14112bb20(struct s_14112bb20_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    int32_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (int32_t)a3 + (uint64_t)v1;
    do {
        *(uint64_u *)v1 = *(uint64_u *)a2;
        v1 = v1 + 8;
        a2 = a2 + 8;
    } while ((uint64_t)v1 < v2);
    v3 = (void *)a1->f0x58_64;
    a1->f0x8_64 = v2;
    v4 = a3 - 3;
    if (v4 > 254) {
        *(uint8_t *)v3 = 255;
        v5 = (void *)a1->f0x68_64;
        a1->f0x58_64 = a1->f0x58_64 + 1;
        *(uint32_u *)v5 = v4 - 255;
        a1->f0x68_64 = a1->f0x68_64 + 4;
        return;
    }
    *(uint8_t *)v3 = v4;
    a1->f0x58_64 = a1->f0x58_64 + 1;
    return;
}
