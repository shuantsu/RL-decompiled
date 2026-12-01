/* sub_141716fe0 @ 0x141716fe0
 * 47 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141716fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141716fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[43];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716fe0_1) == 56, "");

// 0x141716fe0 sub_141716fe0 (47 bytes)
// likely: the result (heuristic)
int32_t sub_141716fe0(uint64_t a1, struct s_141716fe0_1 *a2, void *a3)
{
    if (a1 == 0 || a2 == NULL || (a2->f0x8_8 & 1) == 0) {
        return 0;
    }
    *(double_u *)a3 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)a2->f0x34_32)) * 1e-5;
    return 1;
}
