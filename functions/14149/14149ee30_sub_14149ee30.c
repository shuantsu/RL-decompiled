/* sub_14149ee30 @ 0x14149ee30
 * 51 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14149ee30(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_14149ee30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ee30_0) == 68, "");

// 0x14149ee30 sub_14149ee30 (51 bytes)
// likely: the result (heuristic)
int64_t sub_14149ee30(struct s_14149ee30_0 *a1, float a2)
{
    int64_t v1;

    if (!(3276.8f > a2)) {
        a1->f0x42_16 = a1->f0x42_16 | 8;
        a1->f0x3e_16 = 0xffff;
        return 0xffff;
    }
    a1->f0x42_16 = a1->f0x42_16 | 8;
    v1 = f32_to_i64_trunc(a2 * 20.0f);
    a1->f0x3e_16 = v1;
    return v1;
}
