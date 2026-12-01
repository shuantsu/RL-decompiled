/* sub_1404f7550 @ 0x1404f7550
 * 124 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f756c sub_1404fbaf0
 *   0x1404f75b9 sub_1404fbaf0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f7550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404f7550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7550_1) == 12, "");

struct s_1404f7550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7550_0) == 12, "");

struct s_1404f7550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7550_32) == 12, "");

// 0x1404f7550 sub_1404f7550 (124 bytes)
// likely: the result (heuristic)
struct s_1404f7550_0 *sub_1404f7550(struct s_1404f7550_0 *a1, struct s_1404f7550_1 *a2)
{
    int32_t v1, v2, v5, v7, v8;
    uint32_t v3;
    uint64_t v4;
    struct s_1404f7550_32 *v6;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_1404fbaf0(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return a1;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a2->f0x0_64);
            *(ptr_u *)(v4 + a1->f0x0_64) = v6;
            if (v6 != NULL) {
                v6->f0x8_32 = v6->f0x8_32 + 1;
            }
            v7 = a2->f0x8_32;
            v8 = v5 + 1;
            v4 = v4 + 8;
            v5 = v8;
        } while (v5 < v7);
        v3 = v7;
        a1->f0x8_32 = v3;
        return a1;
    }
    sub_1404fbaf0(a1, 0);
    return a1;
}
