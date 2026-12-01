/* sub_1410ea6a0 @ 0x1410ea6a0
 * 35 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1410ea6a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea6a0_1) == 24, "");

struct s_1410ea6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea6a0_0) == 64, "");

// 0x1410ea6a0 sub_1410ea6a0 (35 bytes)
// likely: the result (heuristic)
uint128_t sub_1410ea6a0(struct s_1410ea6a0_0 *a1, struct s_1410ea6a0_1 *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t v2;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x20_32 = v1;
    a1->f0x30_64 = a2->f0x10_64;
    v2 = a1->f0x2c_8;
    a1->f0x3c_32 = a3;
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    return v1;
}
