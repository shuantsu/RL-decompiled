/* sub_14186d810 @ 0x14186d810
 * 46 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14186d810(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186d810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_14186d810_32 * */
    uint8_t _pad_0x1b8[80];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d810_0) == 524, "");

struct s_14186d810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d810_32) == 208, "");

// 0x14186d810 sub_14186d810 (46 bytes)
// likely: the result (heuristic)
int8_t sub_14186d810(struct s_14186d810_0 *a1)
{
    uint32_t v1;
    struct s_14186d810_32 *v2;

    v1 = a1->f0x208_32;
    if (v1 != -1) {
        v2 = (struct s_14186d810_32 *)a1->f0x1b0_64;
        if (v2->f0xc0_32 >= ((v2->f0xcc_32 - v1 - 1) & 0x7fffffff)) {
            return 1;
        }
    }
    return 0;
}
