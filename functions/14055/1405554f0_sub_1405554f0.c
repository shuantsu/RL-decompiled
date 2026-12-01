/* sub_1405554f0 @ 0x1405554f0
 * 19 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405554f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405554f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405554f0_0) == 64, "");

// 0x1405554f0 sub_1405554f0 (19 bytes)
void sub_1405554f0(struct s_1405554f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x30_32 = a2;
    a1->f0x34_32 = a4;
    a1->f0x38_32 = a3;
    a1->f0x3c_32 = 1;
    return;
}
