/* sub_141400450 @ 0x141400450
 * 243 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141400450(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141400450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400450_0) == 40, "");

// 0x141400450 sub_141400450 (243 bytes)
// likely: that there is no result (heuristic)
void sub_141400450(struct s_141400450_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v6;
    uint64_t v2, v4, v5;
    void *v3, *v9;
    uint32_t v7, v8, v10, v11;
    bool v12;

    v1 = a1->f0x20_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0x24_32;
    v3 = *(ptr_u *)a1->f0x10_64;
    v4 = 0;
    v5 = (uint32_t)v1;
    do {
        v6 = v4 + v5;
        v7 = (v6 - (v6 >> 31)) >> 1;
        v8 = v2 + ((uint64_t)(v7 * 3) << 1);
        v9 = *(ptr_u *)a1->f0x10_64;
        v10 = ((uint32_t)*(uint8_t *)(v9 + (v8 + 1)) << 8) | *(uint8_t *)(v9 + v8);
        v11 = ((uint32_t)*(uint8_t *)(v3 + (v8 + 3)) << 8) | *(uint8_t *)(v3 + (v8 + 2));
        if (a2 != v10) {
            v12 = a2 < v10;
        } else {
            if (v11 == a3) {
                return;
            }
            v12 = a3 < v11;
        }
        if (v12) {
            v5 = v7 - 1;
        } else {
            v4 = v7 + 1;
        }
    } while ((int32_t)v4 <= (int32_t)v5);
    return;
}
