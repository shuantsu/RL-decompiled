/* sub_140fe0b00 @ 0x140fe0b00
 * 83 bytes, 9 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fe0b00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0b00_0) == 28, "");

struct s_140fe0b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0b00_32) == 64, "");

// 0x140fe0b00 sub_140fe0b00 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140fe0b00(struct s_140fe0b00_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)v1 << 3)) {
        return;
    }
    do {
        v3 = *(uint64_u *)v2 + 60;
        v4 = *(uint32_u *)v3;
        if (v4 != 2) {
            if (v4 == 1) {
                *(uint32_u *)v3 = 0;
            }
        } else {
            *(uint32_u *)v3 = 3;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v2 != a1->f0x10_64 + ((uint64_t)a1->f0x18_32 << 3));
    return;
}
