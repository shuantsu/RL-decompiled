/* sub_140900e00 @ 0x140900e00
 * 68 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140900e00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140900e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900e00_0) == 380, "");

struct s_140900e00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900e00_16) == 104, "");

// 0x140900e00 sub_140900e00 (68 bytes)
// likely: the result (heuristic)
struct s_140900e00_16 *sub_140900e00(struct s_140900e00_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140900e00_16 *v3;
    int32_t v4;

    if (a2 == 0) {
        return NULL;
    }
    if ((int32_t)a1->f0x178_32 < 1) {
        return NULL;
    }
    v1 = (void *)a1->f0x170_64;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL && v3->f0x60_64 == a2) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)a1->f0x178_32) {
            return NULL;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return v3;
}
