/* sub_1413ce8f0 @ 0x1413ce8f0
 * 104 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ce90a (indirect)
 *   0x1413ce920 sub_1413ce6e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ce8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413ce8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce8f0_0) == 138, "");

// 0x1413ce8f0 sub_1413ce8f0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1413ce8f0(struct s_1413ce8f0_0 *a1, uint64_t a2)
{
    if (a1->f0x78_64 != 0) {
        if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ == 0 && a1->f0x78_64 != 0) {
            sub_1413ce6e0(a1, 0) /* likely */;
        }
    }
    a1->f0x78_64 = a2;
    if (a2 == 0) {
        a1->f0x88_16 = a1->f0x88_16 & 0xfffb;
        return;
    }
    a1->f0x88_16 = a1->f0x88_16 | 4;
    return;
}
