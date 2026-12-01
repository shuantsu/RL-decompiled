/* sub_14177a8a0 @ 0x14177a8a0
 * 60 bytes, 3 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14177a8a0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a8a0_0) == 16, "");

// 0x14177a8a0 sub_14177a8a0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14177a8a0(struct s_14177a8a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 & 0x1fffffff;
    if (v1 != 0x1fffffff) {
        v2 = a1->f0x8_64 + (uint64_t)v1 * 12 + ((uint64_t)a2 >> 30 << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & 0x1fffffff;
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)a3 << 30);
    }
    return;
}
