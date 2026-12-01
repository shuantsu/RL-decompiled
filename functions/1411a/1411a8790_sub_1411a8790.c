/* sub_1411a8790 @ 0x1411a8790
 * 60 bytes, 8 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411a8790(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a8790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3156];
    uint32_t f0xc54_32;
    uint64_t f0xc58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a8790_0) == 3168, "");

// 0x1411a8790 sub_1411a8790 (60 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a8790(struct s_1411a8790_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (a1->f0xc54_32 == 241) {
        return 0;
    }
    v1 = a1->f0xc58_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 4768;
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint32_u *)(v2 - 4) != 23) {
            return 0;
        }
        v3 = v3 + *(uint64_u *)v2;
        v4 = v4 + 1;
        v2 = v2 + 72;
    } while (v4 < v1);
    return v3;
}
