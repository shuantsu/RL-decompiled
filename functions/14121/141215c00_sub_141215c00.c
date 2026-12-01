/* sub_141215c00 @ 0x141215c00
 * 35 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141215c00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215c00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141215c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215c00_0) == 24, "");

// 0x141215c00 sub_141215c00 (35 bytes)
// likely: the result (heuristic)
int32_t sub_141215c00(struct s_141215c00_0 *a1, void *a2)
{
    if (a2 == NULL || a1 == NULL || a1->f0x8_32 != 6) {
        return 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1->f0x10_64;
    return 1;
}
