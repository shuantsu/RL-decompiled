/* sub_1417d9bf0 @ 0x1417d9bf0
 * 98 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417d9bf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d9bf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d9bf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9bf0_0) == 24, "");

// 0x1417d9bf0 sub_1417d9bf0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1417d9bf0(struct s_1417d9bf0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x0_32 - 1;
    do {
        if ((int32_t)v1 < 0) break;
        v2 = a1->f0x10_64 - a1->f0x8_64;
        v3 = 0;
        rdx = (rdx & 0xffffffffffffff00) | 0;
        for (;;) {
            if ((uint32_t)v3 >= (uint32_t)(v2 >> 2)) break;
            v4 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2)) == (uint32_t)v1 ? 1 : (uint32_t)(uint8_t)rdx;
            if ((uint8_t)v4 != 0) {
                rdx = v4;
                break;
            }
            v3 = (uint32_t)v3 + 1;
            rdx = v4;
        }
        v1 = (uint8_t)rdx == 0 ? (uint32_t)v1 : (uint32_t)(v1 - 1);
    } while ((uint8_t)rdx != 0);
    return v1;
}
