/* sub_1409c17a0 @ 0x1409c17a0
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c17a9 class_141cfe248::vf146
 *   0x1409c17c2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfe900 slot 146, class_141cfefb8 slot 146, class_141d02578 slot 146, class_141d039a0 slot 146, class_141d04058 slot 146
 * vtable slots:
 *   slot 146 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 146 of 0x141cfefb8 vtable_141cfefb8 [code]
 *   slot 146 of 0x141d02578 vtable_141d02578 [code]
 *   slot 146 of 0x141d039a0 vtable_141d039a0 [code]
 *   slot 146 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: void sub_1409c17a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct s_1409c17a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c17a0_0) == 752, "");

struct s_1409c17e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409c17a0 sub_1409c17a0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1409c17a0(struct s_1409c17a0_0 *a1, struct s_1409c17e0_1 *a2)
{
    void *v1;

    class_141cfe248__vf146((struct class_141cfe248 *)a1, a2);
    v1 = (void *)a1->f0x2e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    a1->f0x2e8_64 = 0;
    return;
}
