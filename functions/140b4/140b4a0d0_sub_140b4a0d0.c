/* sub_140b4a0d0 @ 0x140b4a0d0
 * 23 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b4a0d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a0d0_0) == 113, "");

// 0x140b4a0d0 sub_140b4a0d0 (23 bytes)
// likely: that there is no result (heuristic)
void sub_140b4a0d0(struct s_140b4a0d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    if (a1->f0x70_8 == 1) {
        *(uint32_u *)v1 = *(uint32_u *)a4;
    }
    return;
}
