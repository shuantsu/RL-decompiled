/* sub_1411e42b0 @ 0x1411e42b0
 * 84 bytes, 9 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e42b5 __chkstk
 *   0x1411e42f5 sub_1411ef680
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e42b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e42b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e42b0_0) == 72, "");

struct s_1411e42b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e42b0_32) == 16, "");

// 0x1411e42b0 sub_1411e42b0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1411e42b0(struct s_1411e42b0_0 *a1)
{
    void *v1;
    struct s_1411e42b0_32 *v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x2c_32 == 0 || a1->f0x28_32 == 0) {
        return 1;
    }
    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if ((a1->f0x30_32 & 0x200) != 0) {
            v2->f0x8_64 = 0;
        }
        sub_1411ef680(v2);
    }
    return 1;
}
