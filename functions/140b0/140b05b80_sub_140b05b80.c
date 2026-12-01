/* sub_140b05b80 @ 0x140b05b80
 * 35 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b05b80(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b05b80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b05b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05b80_0) == 196, "");

// 0x140b05b80 sub_140b05b80 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140b05b80(struct s_140b05b80_0 *a1, int32_t a2, float a3)
{
    if (a2 < (int32_t)a1->f0xc0_32) {
        *(float_u *)(a1->f0xb8_64 + ((int64_t)a2 << 2)) = a3;
        return 1;
    }
    return 0;
}
