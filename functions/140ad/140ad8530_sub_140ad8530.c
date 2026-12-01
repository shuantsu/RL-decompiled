/* sub_140ad8530 @ 0x140ad8530
 * 90 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad8557 (indirect)
 *   0x140ad8577 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d3b4e0 slot 94, class_141d4a208 slot 94, class_141d4b988 slot 94, class_141d4c390 slot 94, class_141d4d0f0 slot 94
 * vtable slots:
 *   slot 94 of 0x141d3b4e0 vtable_141d3b4e0 [code]
 *   slot 94 of 0x141d4a208 vtable_141d4a208 [code]
 *   slot 94 of 0x141d4b988 vtable_141d4b988 [code]
 *   slot 94 of 0x141d4c390 vtable_141d4c390 [code]
 *   slot 94 of 0x141d4d0f0 vtable_141d4d0f0 [code]
 * interface:
 *   signature: void sub_140ad8530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad8530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8530_0) == 161, "");

// 0x140ad8530 sub_140ad8530 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140ad8530(struct s_140ad8530_0 *a1, void *a2)
{
    uint64_t v1;

    if ((a1->f0xa0_8 & 4) != 0) {
        v1 = VCALL(a2, 19)(a2, a1) /* likely */;
        VCALL(a1, 104)(a1, a2, v1, (void *)a1 + 152) /* likely */;
    }
    return;
}
