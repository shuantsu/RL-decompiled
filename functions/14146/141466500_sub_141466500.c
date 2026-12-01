/* sub_141466500 @ 0x141466500
 * 79 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141466500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141466500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466500_2) == 20, "");

struct s_141466500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466500_0) == 32, "");

// 0x141466500 sub_141466500 (79 bytes)
// likely: the result (heuristic)
int8_t sub_141466500(struct s_141466500_0 *a1, void *a2, struct s_141466500_2 *a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a3->f0x12_16;
    v2 = a1->f0x18_64;
    if (v1 < v2) {
        if (*(uint64_u *)(a1->f0x10_64 + (v1 << 3)) == (uint64_t)a3) {
            *(uint64_u *)a2 = v1;
            return 1;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a3) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v3 + 8;
    }
    a3->f0x12_16 = v4;
    *(uint64_u *)a2 = v4;
    return 1;
}
