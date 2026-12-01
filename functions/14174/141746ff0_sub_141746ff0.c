/* sub_141746ff0 @ 0x141746ff0
 * 123 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141747059 sub_141746e60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141746ff0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417468d0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141746ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746ff0_0) == 72, "");

// 0x141746ff0 sub_141746ff0 (123 bytes)
// likely: the result (heuristic)
int8_t sub_141746ff0(struct s_141746ff0_0 *a1)
{
    bool v1;

    if (a1->f0x30_64 != 0 && a1->f0x28_32 <= 3) {
        return 0;
    }
    if (a1->f0x38_64 != 0 && a1->f0x2c_32 <= 3) {
        return 0;
    }
    if (a1->f0x40_32 >= 11) {
        return 0;
    }
    if (!(0.0f > a1->f0x44_f32)) {
        v1 = (uint32_t)(sub_141746e60(a1) * 5) == 0;
        return v1;
    }
    return 0;
}
