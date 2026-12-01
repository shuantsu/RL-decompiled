/* sub_141302c30 @ 0x141302c30
 * 102 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141302c37 __chkstk
 *   0x141302c6f sub_1412ddcd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141302c30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301cf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141302c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[824];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302c30_0) == 880, "");

// 0x141302c30 sub_141302c30 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141302c30(struct s_141302c30_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x360_32;
    if (v1 == 3 || v1 == 0) {
        return 0;
    }
    if (v1 == 1) {
        if ((uint32_t)sub_1412ddcd0((void *)a1 + 688, (void *)a1 + 148, a1->f0x20_64, a1->f0x368_64) != 1) {
            return 0;
        }
        a1->f0x360_32 = 2;
    }
    return 1;
}
