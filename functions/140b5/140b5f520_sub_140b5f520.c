/* sub_140b5f520 @ 0x140b5f520
 * 38 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 85, class_141d8a4a8 slot 85, class_141e2bcf0 slot 85
 * vtable slots:
 *   slot 85 of 0x141d57908 vtable_141d57908 [code]
 *   slot 85 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 *   slot 85 of 0x141e2bcf0 vtable_141e2bcf0 [code]
 * interface:
 *   signature: i64@rax sub_140b5f520()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5f520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140b5f520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f520_32) == 1912, "");

struct s_140b5f520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f520_33) == 120, "");

// 0x140b5f520 sub_140b5f520 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_140b5f520(void)
{
    struct s_140b5f520_32 *v1;
    struct s_140b5f520_33 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    v2 = (struct s_140b5f520_33 *)v1->f0x770_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x70_64;
        if (v3 != NULL) {
            return VCALL(v3, 8)(v3) /* likely */;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}
