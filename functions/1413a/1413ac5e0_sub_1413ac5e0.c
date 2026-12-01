/* sub_1413ac5e0 @ 0x1413ac5e0
 * 146 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac636 sub_140cd92e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ac5e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1568];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[145];
    uint8_t f0x6e9_8;
    uint8_t _pad_0x6ea[14];
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[24];
    uint64_t f0x718_64;
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac5e0_0) == 1832, "");

// 0x1413ac5e0 sub_1413ac5e0 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ac5e0(struct s_1413ac5e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1->f0x6e9_8 == 0) {
        return a1->f0x6f8_64;
    }
    v1 = a1->f0x6f8_64;
    v2 = sub_140cd92e0((v1 - 1 + ((a1->f0x718_64 - (a1->f0x650_64 << ((uint8_t)a1->f0x28_64 & 0x3f)) - a1->f0x720_64 + 16) >> 4)) / v1 * v1);
    v3 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
    v4 = v1 << 2;
    v5 = v3 < v1 ? v1 : v3;
    return v5 > v4 ? v4 : v5;
}
