/* sub_141761ea0 @ 0x141761ea0
 * 37 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141761ea0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141761ea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761ea0_0) == 16, "");

struct s_141761ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141761ea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761ea0_32) == 24, "");

// 0x141761ea0 sub_141761ea0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_141761ea0(struct s_141761ea0_0 *a1)
{
    struct s_141761ea0_32 *v1, *v2, *v4;
    uint32_t v3;

    v1 = (struct s_141761ea0_32 *)a1->f0x8_64;
    v2 = (struct s_141761ea0_32 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v3 = v3 + v1->f0x8_32;
            v4 = (struct s_141761ea0_32 *)v2->f0x10_64;
            if (v4 != NULL) {
                v1 = v2;
                v2 = v4;
            } else {
                v1 = v2;
                break;
            }
        }
    }
    return v1->f0x8_32 + v3;
}
