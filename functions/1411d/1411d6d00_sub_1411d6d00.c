/* sub_1411d6d00 @ 0x1411d6d00
 * 109 bytes, 13 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411d6d00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6d00_0) == 136, "");

// 0x1411d6d00 sub_1411d6d00 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1411d6d00(struct s_1411d6d00_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;
    uint64_t v6;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint8_t)a2 & 1) == 0 ? a4 : a4 ^ 1;
    v3 = a2 & 0xf00;
    if (v3 != 0) {
        if (v3 == 256) {
            v4 = (void *)a1->f0x78_64;
        } else {
            if (v3 != 512) {
                return;
            }
            v4 = (void *)a1->f0x80_64;
        }
        v5 = *(uint32_u *)v4;
        if (v2 == 0) {
            *(uint32_u *)v4 = ~(uint32_t)a3 & v5;
            return;
        }
        *(uint32_u *)v4 = v5 | (uint32_t)a3;
        return;
    }
    v6 = *(uint64_u *)v1;
    if (v2 != 0) {
        *(uint64_u *)v1 = v6 | a3;
        return;
    }
    *(uint64_u *)v1 = ~a3 & v6;
    return;
}
