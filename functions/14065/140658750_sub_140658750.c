/* sub_140658750 @ 0x140658750
 * 76 bytes, 3 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140658750(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140658750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658750_0) == 24, "");

// 0x140658750 sub_140658750 (76 bytes)
// likely: that there is no result (heuristic)
void sub_140658750(struct s_140658750_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)a5;
    v2 = a3;
    v3 = (void *)a1->f0x10_64;
    if (a2 != 0) {
        v4 = v2 * 48;
        *(uint32_u *)a4 = *(uint32_u *)(v3 + v4 + 16);
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x10_64 + v4 + 24);
        return;
    }
    v5 = v2 * 48;
    *(uint32_u *)a4 = *(uint32_u *)(v3 + v5 + 12);
    *(uint32_u *)v1 = *(uint32_u *)(a1->f0x10_64 + v5 + 20);
    return;
}
