/* sub_140f7ab40 @ 0x140f7ab40
 * 58 bytes, 9 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f7ab40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7ab40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f7ab40_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ab40_0) == 132, "");

struct s_140f7ab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ab40_32) == 2, "");

// 0x140f7ab40 sub_140f7ab40 (58 bytes)
// likely: the result (heuristic)
int8_t sub_140f7ab40(struct s_140f7ab40_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    v1 = a1->f0x0_64 + 1;
    if (v1 == a1->f0x10_64) {
        return 0;
    }
    v2 = a1->f0x80_32;
    if ((v2 & 8) == 0) {
        v3 = *(uint8_t *)v1;
        if (v3 == 40 || v3 == 41) {
            return 1;
        }
    }
    if ((v2 & 0x10) == 0) {
        v4 = *(uint8_t *)v1;
        if (v4 == 123 || v4 == 125) {
            return 1;
        }
    }
    return 0;
}
