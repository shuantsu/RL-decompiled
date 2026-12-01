/* sub_141178270 @ 0x141178270
 * 45 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f4c060 g_141f4c060 addr|stored
 * interface:
 *   signature: void sub_141178270(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141178270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[52];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178270_0) == 80, "");

// 0x141178270 sub_141178270 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141178270(struct s_141178270_0 *a1)
{
    float v1;

    v1 = a1->f0x44_f32 * 4.0f;
    a1->f0x4c_32 = a1->f0x4c_32 & 0xfffffffb;
    a1->f0x48_32 = a1->f0x48_32 & 0xffffff00;
    a1->f0x4c_32 = a1->f0x4c_32 | 1;
    a1->f0x44_f32 = v1;
    a1->f0x8_64 = (uint64_t)&g_141f4c060;
    return;
}
