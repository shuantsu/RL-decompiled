/* sub_140661990 @ 0x140661990
 * 38 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140661990(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140661990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661990_0) == 24, "");

// 0x140661990 sub_140661990 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140661990(struct s_140661990_0 *a1, uint64_t a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = (int64_t)a3 * 28;
    *(float_u *)(a1->f0x10_64 + v2 + 8) = a4;
    *(uint32_u *)(a1->f0x10_64 + v2 + 12) = v1;
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
