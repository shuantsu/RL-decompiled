/* sub_140fdbe40 @ 0x140fdbe40
 * 138 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdbe9b sub_140fdb7f0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdbe40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdbe40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdbe40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbe40_1) == 28, "");

struct s_140fdbe40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbe40_0) == 52, "");

struct s_140fdbe40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdbe40_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbe40_32) == 16, "");

struct s_140fdb7f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdbe40 sub_140fdbe40 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140fdbe40(struct s_140fdbe40_0 *a1, struct s_140fdbe40_1 *a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3;
    struct s_140fdbe40_32 *v4;

    v1 = (void *)a2->f0x10_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a2->f0x18_32 << 3)) {
        return;
    }
    do {
        v2 = a1->f0x30_32;
        if (v2 == 0) goto continue_b8;
        v3 = *(uint64_u *)v1;
        v4 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)v3 % v2) << 3));
        while (v4 != NULL) {
            if (v4->f0x8_64 == v3) {
                v5 = (void *)v4 + 16;
                goto L_b6;
            }
            v4 = (struct s_140fdbe40_32 *)v4->f0x0_64;
        }
        v5 = NULL;
    L_b6:
        if (v5 != NULL) {
            sub_140fdb7f0(*(uint64_u *)v5);
        }
    continue_b8:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3));
    return;
}
