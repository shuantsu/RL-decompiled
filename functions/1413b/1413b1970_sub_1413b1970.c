/* sub_1413b1970 @ 0x1413b1970
 * 115 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413b1970(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b18e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413b1970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b1970_0) == 40, "");

// 0x1413b1970 sub_1413b1970 (115 bytes)
// likely: the result (heuristic)
void *sub_1413b1970(struct s_1413b1970_0 *a1, uint32_t a2)
{
    int64_t v1, v4;
    uint64_t v2, v5;
    void *v3, *v6;

    v1 = a1->f0x20_64;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v2 = 0;
        do {
            v4 = v1 >> 1;
            v5 = v4 + v2;
            if ((int32_t)(*(uint32_u *)(v3 + (v5 << 4) + 4) - a2) > -1) {
                v1 = v4;
            } else {
                v1 = v1 + (-1 - v4);
                v2 = v5 + 1;
            }
        } while (v1 > 0);
    }
    if (v2 < a1->f0x20_64) {
        v6 = (void *)(a1->f0x18_64 + (v2 << 4));
        if (*(uint32_u *)(v6 + 4) == a2) {
            return v6;
        }
    }
    return NULL;
}
