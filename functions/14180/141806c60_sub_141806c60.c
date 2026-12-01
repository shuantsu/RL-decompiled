/* sub_141806c60 @ 0x141806c60
 * 112 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806c86 (indirect)
 *   0x141806c8c sub_141863170
 *   0x141806c9c sub_141808390
 *   0x141806cae (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141806c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141806c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806c60_1) == 116, "");

struct s_141806c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141806c60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806c60_0) == 96, "");

// 0x141806c60 sub_141806c60 (112 bytes)
// likely: that there is no result (heuristic)
void sub_141806c60(struct s_141806c60_0 *a1, struct s_141806c60_1 *a2)
{
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 5)(a2) /* likely */;
        sub_141863170(a2->f0x70_32);
        a2->f0x70_32 = 0;
    }
    sub_141808390((void *)a2 + 16);
    if (a2 != NULL) {
        VCALL(a2, 0)(a2, 0) /* likely */;
        a2->f0x0_64 = a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)a2;
    }
    return;
}
