/* sub_1405778a0 @ 0x1405778a0
 * 54 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405778b2 sub_140581920
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1405778a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1405778a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405778a0_0) == 33, "");

// 0x1405778a0 sub_1405778a0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1405778a0(struct s_1405778a0_0 *a1)
{
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        if ((uint32_t)sub_140581920() == 0) {
            return;
        }
    }
    if ((a1->f0x20_8 & 1) != 0) {
        return;
    }
    VCALL(a1, 6)(a1) /* likely */; return;
}
