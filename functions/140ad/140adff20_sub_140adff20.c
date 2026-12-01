/* sub_140adff20 @ 0x140adff20
 * 124 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140adff20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adff20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[188];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[144];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adff20_0) == 444, "");

// 0x140adff20 sub_140adff20 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140adff20(struct s_140adff20_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3;
    void *v4, *v5, *v6, *v8, *v9, *v10;
    uint16_t v7, v11;

    v1 = a1->f0x124_32;
    if ((int32_t)a2 < v1) {
        v2 = v1 - 1;
        v3 = v2 - a1->f0x1b8_32;
        if ((int32_t)a2 < v3) {
            v4 = (void *)a1->f0x60_64;
            v5 = v4 + ((int64_t)v3 << 1);
            v6 = v4 + ((int64_t)(int32_t)a2 << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = *(uint16_u *)v5;
            *(uint16_u *)v5 = v7;
            a2 = (uint32_t)v3;
        }
        v8 = (void *)a1->f0x60_64;
        v9 = v8 + ((int64_t)v2 << 1);
        v10 = v8 + ((int64_t)(int32_t)a2 << 1);
        v11 = *(uint16_u *)v10;
        *(uint16_u *)v10 = *(uint16_u *)v9;
        *(uint16_u *)v9 = v11;
        a1->f0x124_32 = a1->f0x124_32 - 1;
    }
    return;
}
