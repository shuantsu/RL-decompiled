/* sub_141891400 @ 0x141891400
 * 146 bytes, 7 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141891400(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141891400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891400_0) == 40, "");

// 0x141891400 sub_141891400 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141891400(struct s_141891400_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4, v5, v6;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = a2 >> 1;
    v3 = ~(uint8_t)a2;
    v4 = v2 * 3;
    if (*(uint8_t *)(v2 * a1->f0x1c_32 + a1->f0x20_64 + 2) < 128) {
        if ((v3 & 1) == 0) {
            v5 = a1->f0x14_32;
            *(uint32_u *)a3 = v5 + (uint32_t)(v4 + ((uint64_t)v5 << 1));
            *(uint32_u *)a4 = v4 + 1;
            *(uint32_u *)v1 = v4 + 5;
            return;
        }
        *(uint32_u *)a3 = v4;
        *(uint32_u *)a4 = v4 + 1;
        *(uint32_u *)v1 = v4 + 2;
        return;
    }
    if ((v3 & 1) == 0) {
        *(uint32_u *)a3 = v4 + 5;
        *(uint32_u *)a4 = v4 + 1;
        *(uint32_u *)v1 = v4;
        return;
    }
    *(uint32_u *)a3 = v4 + 2;
    *(uint32_u *)a4 = v4 + 1;
    v6 = a1->f0x14_32;
    *(uint32_u *)v1 = v6 + (uint32_t)(v4 + ((uint64_t)v6 << 1));
    return;
}
