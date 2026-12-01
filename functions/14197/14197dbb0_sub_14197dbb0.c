/* sub_14197dbb0 @ 0x14197dbb0
 * 93 bytes, 1 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14197dbb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197dbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[102];
    uint8_t f0x16e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197dbb0_0) == 367, "");

// 0x14197dbb0 sub_14197dbb0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14197dbb0(struct s_14197dbb0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x1fff;
    a1->f0xb4_32 = a2 & 3;
    a1->f0xc4_32 = (v1 >> 2) & 3;
    a1->f0xd4_32 = (v1 >> 4) & 3;
    a1->f0xe4_32 = (v1 >> 6) & 3;
    a1->f0xf4_32 = (v1 >> 8) & 3;
    a1->f0x104_32 = (v1 >> 10) & 3;
    a1->f0x16e_8 = 1;
    return;
}
