/* sub_14173ba70 @ 0x14173ba70
 * 137 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173bab0 sub_14173c850
 *   0x14173bac1 sub_14173cbf0
 *   0x14173bad7 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173ba70(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173ba70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173ba70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ba70_0) == 24, "");

struct s_14173ba70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14173ba70_32 * */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ba70_32) == 96, "");

// 0x14173ba70 sub_14173ba70 (137 bytes)
// likely: that there is no result (heuristic)
void sub_14173ba70(struct s_14173ba70_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_14173ba70_32 *v1, *v2;

    v1 = (struct s_14173ba70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_14173ba70_32 *)v1->f0x8_64;
        if ((uint8_t)sub_14173c850(v1, a2) == 0) goto continue_b6;
        if (a3 != 0) {
            if ((uint8_t)sub_14173cbf0(v1) != 0) goto continue_b6;
        }
        VCALL(&v1->f0x58_64, 0)((void *)v1 + 88, 0xffffffff) /* likely */;
    continue_b6:
        v1 = v2;
    } while (v1 != NULL);
    return;
}
