/* sub_1411adc20 @ 0x1411adc20
 * 65 bytes, 3 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f599f0 g_141f599f0 stored
 * interface:
 *   signature: void sub_1411adc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411adc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411adc20_32 * */
    uint8_t _pad_0x898[512];
    uint64_t f0xa98_64;
    uint64_t f0xaa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adc20_0) == 2728, "");

struct s_1411adc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adc20_32) == 32, "");

// 0x1411adc20 sub_1411adc20 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1411adc20(struct s_1411adc20_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = a1->f0xaa0_64;
    if (v1 == 0) {
        *(ptr_u *)a2 = (void *)&g_141f599f0;
        *(uint64_u *)a3 = (int64_t)-(int32_t)((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) + 3;
        return;
    }
    *(uint64_u *)a2 = v1;
    *(uint64_u *)a3 = a1->f0xa98_64;
    return;
}
