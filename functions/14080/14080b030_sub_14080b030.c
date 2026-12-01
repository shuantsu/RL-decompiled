/* sub_14080b030 @ 0x14080b030
 * 80 bytes, 11 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14080b030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080b030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b030_0) == 700, "");

struct s_14080b030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b030_32) == 173, "");

// 0x14080b030 sub_14080b030 (80 bytes)
// likely: the result (heuristic)
void *sub_14080b030(struct s_14080b030_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    int32_t v2, v5;
    struct s_14080b030_32 *v3;
    bool v4;

    if ((int32_t)a1->f0x2b8_32 < 1) {
        return NULL;
    }
    v1 = (void *)a1->f0x2b0_64;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_14080b06d;
        v4 = a3 == 0;
        if ((v4 || a3 == v3->f0x50_64) && ((v3->f0xac_8 & 0x10) == 0 || !v4) && v3->f0x80_64 == (uint64_t)a2) {
            return (void *)v3;
        }
    continue_14080b06d:
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x2b8_32);
    return NULL;
}
