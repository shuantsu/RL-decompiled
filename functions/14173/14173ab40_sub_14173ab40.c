/* sub_14173ab40 @ 0x14173ab40
 * 161 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ab8b SwitchToThread (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173ab40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141739030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14173ab40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173ab40_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ab40_1) == 16, "");

struct s_14173ab40_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ab40_0) == 16, "");

struct s_14173ab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ab40_32) == 16, "");

// 0x14173ab40 sub_14173ab40 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14173ab40(struct s_14173ab40_0 *a1, struct s_14173ab40_1 *a2)
{
    uint8_t v1, v4;
    int32_t v2;
    uint64_t v3;
    void *v5, *v7;
    struct s_14173ab40_32 *v6;

    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        v2 = 1;
        do {
            if (v2 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v2 != 0) {
                    v3 = v2;
                    do {
                        pause();
                        v3 = v3 - 1;
                    } while (v3 != 0);
                }
                v2 = v2 << 1;
            }
            v4 = a1->f0x0_8;
            a1->f0x0_8 = v4 == 0 ? 1 : v4;
        } while ((uint8_t)-v4 != 0);
    }
    v5 = (void *)a1->f0x8_64;
    if (v5 == a2) {
        a1->f0x8_64 = *(uint64_u *)v5;
    }
    v6 = (struct s_14173ab40_32 *)a2->f0x0_64;
    if (v6 != NULL) {
        v6->f0x8_64 = a2->f0x8_64;
    }
    v7 = (void *)a2->f0x8_64;
    if (v7 != NULL) {
        *(uint64_u *)v7 = a2->f0x0_64;
    }
    a1->f0x0_8 = 0;
    return;
}
