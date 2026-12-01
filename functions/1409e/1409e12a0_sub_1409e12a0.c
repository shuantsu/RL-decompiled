/* sub_1409e12a0 @ 0x1409e12a0
 * 125 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e12cc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d094e0 slot 90, class_141e71590 slot 90
 * vtable slots:
 *   slot 90 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 90 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: void sub_1409e12a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e71590::vf81 at 0x140e42959, through class_141e71590::vf90
 */
struct s_1409e12a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[456];
    uint32_t f0x1d0_32;
    uint64_t f0x1d4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e12a0_0) == 476, "");

// 0x1409e12a0 sub_1409e12a0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1409e12a0(struct s_1409e12a0_0 *a1, void *a2, float a3)
{
    if (f32_unordered(a3, 0.0f) || f32_lessgreater(a3, 0.0f)) {
        if ((uint32_t)VCALL(a1, 92)(a1, a1->f0x1d4_64) /* likely */ == 0) {
            if (a1->f0x1d4_64 != 84) {
                a1->f0x1d0_32 = a1->f0x1d0_32 & 0xfffffffe;
            }
        } else {
            a1->f0x1d0_32 = a1->f0x1d0_32 | 1;
        }
    }
    *(float_u *)a2 = a3 + *(float_u *)a2;
    a1->f0x1d4_64 = 84;
    return;
}
