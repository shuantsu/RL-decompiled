/* sub_140efb6b0 @ 0x140efb6b0
 * 125 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efb6b9 sub_140f1cab0
 *   0x140efb6ca sub_140f4f270
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140efb6b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140efb6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb6b0_0) == 132, "");

struct s_140efb6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efb6b0_32 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140efb6b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb6b0_32) == 136, "");

// 0x140efb6b0 sub_140efb6b0 (125 bytes)
// likely: the result (heuristic)
int8_t sub_140efb6b0(struct s_140efb6b0_0 *a1)
{
    struct s_140efb6b0_32 *v1, *v5, *v6;
    int32_t v2, v4, v7;
    void *v3;

    if ((uint32_t)sub_140f1cab0(a1) == 0) {
        return 2;
    }
    v1 = (struct s_140efb6b0_32 *)sub_140f4f270();
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x80_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x78_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b9;
        v6 = (struct s_140efb6b0_32 *)v5->f0x50_64;
        if (v6 == NULL) goto continue_b9;
        do {
            if (v6 == v1) {
                return 1;
            }
            v6 = (struct s_140efb6b0_32 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_b9:
        v7 = v4 + 1;
        v3 = v3 + 8;
        v4 = v7;
    } while (v4 < v2);
    return 0;
}
