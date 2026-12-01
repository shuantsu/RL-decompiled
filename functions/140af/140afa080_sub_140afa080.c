/* sub_140afa080 @ 0x140afa080
 * 52 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140afa080(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afa080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa080_0) == 836, "");

struct s_140afa080_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa080_16) == 100, "");

// 0x140afa080 sub_140afa080 (52 bytes)
// likely: the result (heuristic)
struct s_140afa080_16 *sub_140afa080(struct s_140afa080_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140afa080_16 *v3;
    int32_t v4;

    if ((int32_t)a1->f0x340_32 < 1) {
        return NULL;
    }
    v1 = (void *)a1->f0x338_64;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL && v3->f0x60_32 == a2) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)a1->f0x340_32) {
            return NULL;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return v3;
}
