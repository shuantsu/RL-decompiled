/* sub_1418916c0 @ 0x1418916c0
 * 177 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418916c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418916c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418916c0_0) == 40, "");

// 0x1418916c0 sub_1418916c0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1418916c0(struct s_1418916c0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = a2 >> 1;
    v3 = ~(uint8_t)a2;
    if (*(uint8_t *)(a1->f0x1c_32 * v2 + a1->f0x20_64 + 2) < 128) {
        if ((v3 & 1) == 0) {
            *(uint32_u *)a3 = a1->f0x14_32 + 1 + v2;
            *(uint32_u *)a4 = a1->f0x14_32 + v2;
            *(uint32_u *)v1 = v2 + 1;
            return;
        }
        *(uint32_u *)a3 = v2;
        *(uint32_u *)a4 = v2 + 1;
        *(uint32_u *)v1 = a1->f0x14_32 + v2;
        return;
    }
    if ((v3 & 1) == 0) {
        *(uint32_u *)a3 = v2 + 1;
        *(uint32_u *)a4 = a1->f0x14_32 + 1 + v2;
        *(uint32_u *)v1 = v2;
        return;
    }
    *(uint32_u *)a3 = a1->f0x14_32 + v2;
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = a1->f0x14_32 + 1 + v2;
    return;
}
