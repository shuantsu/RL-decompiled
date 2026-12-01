/* sub_14019ab90 @ 0x14019ab90
 * 103 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14019ab99 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1422be388 g_1422be388 stored
 *   0x1424f5e78 g_1424f5e78 read|write|stored 8
 * interface:
 *   signature: void sub_14019ab90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14019ab90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14019ab90_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ab90_32) == 24, "");

struct s_14019ab90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ab90_33) == 24, "");

// 0x14019ab90 sub_14019ab90 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14019ab90(void)
{
    struct s_14019ab90_32 *v1;
    struct s_14019ab90_33 *v2;

    v1 = (struct s_14019ab90_32 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x0_64 = (uint64_t)&g_1422be388;
        v1->f0x10_64 = 0;
    }
    v2 = *(ptr_u *)&g_1424f5e78;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
        v2 = *(ptr_u *)&g_1424f5e78;
    }
    v1->f0x8_64 = (uint64_t)v2;
    v1->f0x10_64 = (uint64_t)&g_1424f5e78;
    *(ptr_u *)&g_1424f5e78 = v1;
    return;
}
