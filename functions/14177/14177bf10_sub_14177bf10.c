/* sub_14177bf10 @ 0x14177bf10
 * 45 bytes, 8 blocks, 19 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14177bf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177bf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177bf10_0) == 16, "");

// 0x14177bf10 sub_14177bf10 (45 bytes)
// likely: the result (heuristic)
int8_t sub_14177bf10(struct s_14177bf10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return 0;
        }
        v3 = v4;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = (uint32_t)v3;
    }
    return 1;
}
