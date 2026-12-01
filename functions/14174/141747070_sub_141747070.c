/* sub_141747070 @ 0x141747070
 * 114 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417470d0 sub_141746e60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141747070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417468d0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141747070_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747070_0) == 56, "");

// 0x141747070 sub_141747070 (114 bytes)
// likely: the result (heuristic)
int8_t sub_141747070(struct s_141747070_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x0_32;
    if (v1 <= 2) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        if (v1 != v1 / 3 * 3) {
            return 0;
        }
    }
    if (a1->f0x30_64 == 0 || a1->f0x28_32 > 1) {
        v2 = (uint32_t)sub_141746e60(a1) << 2 == 0;
        return v2;
    }
    return 0;
}
