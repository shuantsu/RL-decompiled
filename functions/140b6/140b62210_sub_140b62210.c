/* sub_140b62210 @ 0x140b62210
 * 27 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b62210(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b62210_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62210_1) == 12, "");

// 0x140b62210 sub_140b62210 (27 bytes)
// likely: the result (heuristic)
int32_t sub_140b62210(uint64_t a1, struct s_140b62210_1 *a2, void *a3, void *a4)
{
    uint32_t v1;

    if (a2->f0x0_8 != 7) {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
        return 0;
    }
    *(uint32_u *)a3 = a2->f0x4_32;
    v1 = a2->f0x8_32;
    *(uint32_u *)a4 = v1;
    return v1;
}
