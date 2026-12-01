/* sub_141060e60 @ 0x141060e60
 * 46 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060e79 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141060e60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141060e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060e60_0) == 16, "");

struct s_141060e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[298];
    uint8_t f0x12a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060e60_32) == 299, "");

// 0x141060e60 sub_141060e60 (46 bytes)
// likely: the result (heuristic)
int8_t sub_141060e60(struct s_141060e60_0 *a1)
{
    struct s_141060e60_32 *v1;

    v1 = (struct s_141060e60_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((v1->f0x12a_8 & 1) == 0) {
            if ((uint8_t)VCALL(a1, 5)(a1) /* likely */ == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
