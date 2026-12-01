/* sub_1413969b0 @ 0x1413969b0
 * 184 bytes, 17 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413969b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396c70_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413969b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413969b0_32) == 80, "");

// 0x1413969b0 sub_1413969b0 (184 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413969b0(void *a1, uint64_t a2)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v7, v8, v10;
    struct s_1413969b0_32 *v4, *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = 0xffffffffffffffff;
    v3 = a2;
    v4 = NULL;
    v5 = NULL;
    for (;;) {
        v6 = v1 + 72;
        v7 = *(uint64_u *)v6;
        v8 = v7 - a2;
        if (*(uint64_u *)v6 >= a2 && v8 < v2) {
            if (v7 == a2) {
                return v1;
            }
            v2 = v8;
            v5 = v1;
        }
        v9 = *(ptr_u *)(v1 + 32);
        v1 = *(ptr_u *)(v1 + (v3 >> 63 << 3) + 24);
        if (v9 != NULL) {
            v4 = v9 != v1 ? v9 : v4;
        }
        if (v1 != NULL) goto continue_141396a0e;
        if (v4 == NULL) break;
        for (;;) {
            v10 = v4->f0x48_64 - a2;
            if (v4->f0x48_64 >= a2 && v10 < v2) {
                v2 = v10;
                v5 = (void *)v4;
            }
            v4 = *(ptr_u *)((void *)v4 + (v4->f0x18_64 == 0 ? (uint64_t)32 : 24));
            if (v4 == NULL) {
                return v5;
            }
        }
    continue_141396a0e:
        v3 = v3 << 1;
    }
    return v5;
}
