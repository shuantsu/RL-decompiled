/* sub_14104e390 @ 0x14104e390
 * 134 bytes, 12 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104e390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e390_32 * */
    uint64_t f0x8_64; /* struct s_14104e390_33 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e390_32) == 28, "");

struct s_14104e390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[36];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e390_33) == 216, "");

// 0x14104e390 sub_14104e390 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14104e390(void *a1, void *a2, void *a3, void *a4)
{
    struct s_14104e390_32 *v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    struct s_14104e390_33 *v5;

    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = 0;
    v1 = *(ptr_u *)a1;
    for (; v1 != NULL; v1 = v1->f0x0_64) {
        if (v1->f0x8_64 == 0) continue;
        v2 = (void *)v1->f0x10_64;
        v3 = v1->f0x18_32;
        for (v4 = (uint64_t)v2; (uint64_t)v4 != (uint64_t)v2 + v3 * 12; v3 = v1->f0x18_32, v2 = v1->f0x10_64, v4 = (uint64_t)v4 + 12) {
            if (!((*(uint64_u *)a2 >> ((uint64_t)*(uint32_u *)(v4 + 8) & 0x3f)) & 1)) continue;
            v5 = (struct s_14104e390_33 *)v1->f0x8_64;
            v6 = (void *)v5->f0xa8_64;
            if (v6 == NULL || v5->f0xd4_32 == 0 || *(uint64_u *)v6 == 0) {
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            } else {
                *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            }
        }
    }
    return;
}
