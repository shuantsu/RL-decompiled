/* sub_140598cc0 @ 0x140598cc0
 * 31 bytes, 4 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140598cc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140598cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140598cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[668];
    uint32_t f0x29c_32;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[12];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598cc0_0) == 696, "");

// 0x140598cc0 sub_140598cc0 (31 bytes)
void sub_140598cc0(struct s_140598cc0_0 *a1, int32_t a2, int32_t a3)
{
    if (a2 < (int32_t)a1->f0x29c_32) {
        if (a3 < (int32_t)a1->f0x2a0_32) {
            a1->f0x2b0_32 = a2;
            a1->f0x2b4_32 = a3;
        }
    }
    return;
}
