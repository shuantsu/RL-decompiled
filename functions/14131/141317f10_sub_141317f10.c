/* sub_141317f10 @ 0x141317f10
 * 175 bytes, 8 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141317f10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141317f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[40];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141317f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317f10_0) == 256, "");

struct s_141317f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317f10_32) == 52, "");

// 0x141317f10 sub_141317f10 (175 bytes)
// likely: the result (heuristic)
int32_t sub_141317f10(struct s_141317f10_0 *a1)
{
    struct s_141317f10_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141317f10_32 *)a1->f0xf8_64;
    a1->f0x88_64 = 0x10000;
    if (v1->f0x30_32 == 0) {
        if (v1->f0x28_64 == 0) {
            v2 = 0x7fffffff;
        } else {
            v2 = a1->f0xe8_64;
        }
        a1->f0x90_64 = v2;
        a1->f0xa0_64 = 0;
        a1->f0xa8_64 = 0;
        a1->f0x98_64 = v2;
        a1->f0xb0_64 = v2;
        a1->f0xb8_64 = v2;
    } else {
        a1->f0x90_64 = 0;
        a1->f0x98_64 = 0x7fffffff;
        a1->f0xa0_64 = 0;
        a1->f0xa8_64 = 0x7fffffff;
        a1->f0xb0_64 = 0x7fffffff;
        a1->f0xb8_64 = 0x7fffffff;
        v3 = v1->f0x28_64;
        if (v3 != 0) {
            a1->f0x90_64 = v3;
            a1->f0xa0_64 = v3 >> 1;
            return 1;
        }
    }
    return 1;
}
