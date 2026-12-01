/* sub_140922860 @ 0x140922860
 * 196 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140922860(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140922860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[420];
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922860_0) == 736, "");

struct s_140922860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140922860_32) == 28, "");

// 0x140922860 sub_140922860 (196 bytes)
// likely: the result (heuristic)
int32_t sub_140922860(struct s_140922860_0 *a1)
{
    struct s_140922860_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v7;
    int64_t v5;
    void *v6, *v8, *v9;

    v1 = *(ptr_u *)a1->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if (v2 < 2) {
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
            return (uint32_t)(v3 + v4) + 0 == a1->f0x2dc_32;
        }
        v5 = 0;
        v6 = (void *)v1->f0x10_64;
        v3 = 0;
        v4 = 0;
    } else {
        v6 = (void *)v1->f0x10_64;
        v7 = ((uint64_t)((int64_t)v2 - 2) >> 1) + 1;
        v5 = v7 << 1;
        v8 = v6 + 56;
        v4 = 0;
        v3 = 0;
        do {
            v4 = (uint32_t)v4 + (*(uint32_u *)(v8 + 4) + *(uint32_u *)v8);
            v3 = (uint32_t)v3 + (*(uint32_u *)(v8 + 76) + *(uint32_u *)(v8 + 72));
            v8 = v8 + 144;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v5 >= v2) {
            return (uint32_t)(v3 + v4) + 0 == a1->f0x2dc_32;
        }
    }
    v9 = v6 + v5 * 72;
    return (uint32_t)(v3 + v4) + (*(uint32_u *)(v9 + 60) + *(uint32_u *)(v9 + 56)) == a1->f0x2dc_32;
}
