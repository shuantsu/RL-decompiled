/* sub_1419bd810 @ 0x1419bd810
 * 51 bytes, 4 blocks, 15 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419bd810(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419bd810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd810_32) == 12, "");

struct s_1419bd810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1419bd810_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd810_1) == 44, "");

// 0x1419bd810 sub_1419bd810 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1419bd810(uint64_t a1, struct s_1419bd810_1 *a2)
{
    struct s_1419bd810_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((int32_t)a2->f0x28_32 >= 2) {
        v1 = (struct s_1419bd810_32 *)a2->f0x20_64;
        v2 = v1->f0x0_64 + ((int64_t)(int32_t)v1->f0x8_32 << 2) - 4;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = (uint8_t)((v3 + 1) ^ v3) ^ v3;
    }
    return;
}
