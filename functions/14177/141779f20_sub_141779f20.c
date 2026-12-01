/* sub_141779f20 @ 0x141779f20
 * 104 bytes, 16 blocks, 35 instructions; found by GapScan (Low confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141779f20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141779f20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779f20_0) == 12, "");

// 0x141779f20 sub_141779f20 (104 bytes)
// likely: the result (heuristic)
int8_t sub_141779f20(struct s_141779f20_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32 & 0x1fffffff;
    if (v1 != 0x1fffffff && v1 == a2) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0;
        }
        return 1;
    }
    v2 = a1->f0x4_32 & 0x1fffffff;
    if (v2 != 0x1fffffff && v2 == a2) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = 1;
        }
        return 1;
    }
    v3 = a1->f0x8_32 & 0x1fffffff;
    if (v3 == 0x1fffffff || v3 != a2) {
        return 0;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = 2;
    }
    return 1;
}
