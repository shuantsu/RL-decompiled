/* sub_141717630 @ 0x141717630
 * 40 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141717630(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141717630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[112];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717630_1) == 133, "");

// 0x141717630 sub_141717630 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141717630(void *a1, struct s_141717630_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a1 != NULL && a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 | 0x100;
        a2->f0x84_8 = v1;
        a2->f0x7c_32 = a3;
        a2->f0x80_32 = a4;
    }
    return;
}
