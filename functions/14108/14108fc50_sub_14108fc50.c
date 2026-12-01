/* sub_14108fc50 @ 0x14108fc50
 * 131 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14108fc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108fc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14108fc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fc50_0) == 32, "");

struct s_14108fc50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14108fc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fc50_1) == 16, "");

struct s_14108fc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14108fc50_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fc50_32) == 28, "");

// 0x14108fc50 sub_14108fc50 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14108fc50(struct s_14108fc50_0 *a1, struct s_14108fc50_1 *a2, int64_t a3)
{
    struct s_14108fc50_32 *v1, *v2, *v4;
    int64_t v3;
    uint64_t v5;

    v1 = (struct s_14108fc50_32 *)a1->f0x18_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = v1->f0x8_64;
        if (v3 > a3 || (v1->f0x18_32 == 0 && v3 == a3)) {
            v4 = (struct s_14108fc50_32 *)v1->f0x10_64;
            if ((uint64_t)v1 != a1->f0x18_64) {
                v2->f0x10_64 = (uint64_t)v4;
            } else {
                a1->f0x18_64 = (uint64_t)v4;
            }
            v5 = a2->f0x8_64;
            if (v5 != 0) {
                v1->f0x10_64 = v5;
                a2->f0x8_64 = (uint64_t)v1;
                v1 = v4;
            } else {
                a2->f0x8_64 = (uint64_t)v1;
                v1->f0x10_64 = 0;
                v1 = v4;
            }
        } else {
            v2 = v1;
            v1 = (struct s_14108fc50_32 *)v1->f0x10_64;
        }
    }
    return;
}
