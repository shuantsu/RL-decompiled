/* sub_140fe3690 @ 0x140fe3690
 * 81 bytes, 7 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe3690(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3690_0) == 12, "");

struct s_140fe3690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3690_1) == 66, "");

// 0x140fe3690 sub_140fe3690 (81 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3690(struct s_140fe3690_0 *a1, struct s_140fe3690_1 *a2)
{
    void *v1, *v2;
    uint16_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint64_t)a1->f0x8_32 << 3);
    for (; v1 != v2; v1 = (uint64_t)v1 + 8) {
        if (*(uint64_u *)v1 == (uint64_t)a2) break;
    }
    if ((v1 != v2 ? (uint64_t)v1 : 0) != 0) {
        v3 = a2->f0x40_16;
        if (v3 != 0xffff) {
            a2->f0x40_16 = v3 + 1;
            return 1;
        }
    }
    return 2;
}
