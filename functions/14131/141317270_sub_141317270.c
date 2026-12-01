/* sub_141317270 @ 0x141317270
 * 102 bytes, 14 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141317270(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141317270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141317270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317270_0) == 256, "");

struct s_141317270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317270_32) == 128, "");

// 0x141317270 sub_141317270 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141317270(struct s_141317270_0 *a1)
{
    struct s_141317270_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_141317270_32 *)a1->f0xf8_64;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)v1 + v2 + 52) == 0) goto continue_141317286;
        return 0;
    continue_141317286:
        v2 = v2 + 1;
        if (v2 >= 32) {
            v3 = 0;
            do {
                if (*(uint8_t *)((void *)v1 + v3 + 84) != 0) {
                    return 0;
                }
                v3 = v3 + 1;
            } while (v3 < 16);
            v4 = 0;
            do {
                if (*(uint8_t *)((void *)v1 + v4 + 100) != 0) {
                    return 0;
                }
                v4 = v4 + 1;
            } while (v4 < 16);
            v5 = 0;
            do {
                if (*(uint8_t *)((void *)v1 + v5 + 128) != 0) {
                    return 0;
                }
                v5 = v5 + 1;
            } while (v5 < 48);
            if (v1->f0x78_64 != 0) {
                return 0;
            }
            return 1;
        }
    }
}
