/* sub_1411be4f0 @ 0x1411be4f0
 * 106 bytes, 5 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411be4f0(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411be4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4008];
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[8];
    uint64_t f0xfb8_64; /* struct s_1411be4f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be4f0_0) == 4032, "");

struct s_1411be4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be4f0_32) == 96, "");

// 0x1411be4f0 sub_1411be4f0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1411be4f0(struct s_1411be4f0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    struct s_1411be4f0_32 *v2, *v4;
    uint64_t v3;

    v1 = a2;
    v2 = (struct s_1411be4f0_32 *)a1->f0xfb8_64;
    v3 = v2->f0x2_16;
    if (v1 == (uint32_t)(v3 - 1)) {
        v2->f0x58_64 = a1->f0xfa8_64;
        v4 = (struct s_1411be4f0_32 *)a1->f0xfb8_64;
        a1->f0xfa8_64 = v4->f0x50_64;
        v4->f0x2_16 = a2;
        return;
    }
    if (v1 == (uint32_t)(v3 + 1)) {
        v2->f0x50_64 = a1->f0xfa8_64;
        v2 = (struct s_1411be4f0_32 *)a1->f0xfb8_64;
        a1->f0xfa8_64 = v2->f0x58_64;
    }
    v2->f0x2_16 = a2;
    return;
}
