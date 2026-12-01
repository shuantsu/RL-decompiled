/* sub_140f031a0 @ 0x140f031a0
 * 62 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f031a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f031a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140f031a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031a0_0) == 2056, "");

struct s_140f031a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031a0_32) == 172, "");

struct s_140f031a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031a0_33) == 353, "");

// 0x140f031a0 sub_140f031a0 (62 bytes)
// likely: the result (heuristic)
int32_t sub_140f031a0(struct s_140f031a0_0 *a1)
{
    struct s_140f031a0_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = (struct s_140f031a0_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xa8_32;
        if (v3 < 1) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0xa0_64;
            v2 = 0;
            v5 = v3;
            do {
                v2 = (*(uint8_t *)(*(uint64_u *)v4 + 352) & 2) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 1);
                v4 = v4 + 8;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    return v2;
}
