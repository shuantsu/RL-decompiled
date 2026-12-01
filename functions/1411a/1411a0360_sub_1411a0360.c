/* sub_1411a0360 @ 0x1411a0360
 * 56 bytes, 10 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a0360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[336];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0360_0) == 444, "");

// 0x1411a0360 sub_1411a0360 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1411a0360(struct s_1411a0360_0 *a1)
{
    uint32_t v1;
    bool v2;

    if (a1->f0x48_32 == 0 || a1->f0x1b8_32 == 0 || a1->f0x1b0_32 == 0) {
        return 0;
    }
    v1 = a1->f0x5c_32;
    if (a1->f0x38_32 == 0) {
        v2 = v1 == 12;
    } else {
        if (v1 == 0) {
            return 1;
        }
        v2 = v1 == 20;
    }
    if (v2) {
        return 1;
    }
    return 0;
}
