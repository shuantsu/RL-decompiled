/* sub_140e3c280 @ 0x140e3c280
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3c2aa (indirect)
 * tail calls:
 *   sub_140371a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e6d2a8 slot 74, class_141e6d520 slot 74, class_141e6d7a8 slot 74, class_141e742d0 slot 74, class_141e75d80 slot 74, class_141e76010 slot 74, class_141e762a0 slot 74, class_141e76530 slot 74, … (12 in all)
 * vtable slots:
 *   slot 74 of 0x141e6d2a8 vtable_141e6d2a8 [code]
 *   slot 74 of 0x141e6d520 vtable_141e6d520 [code]
 *   slot 74 of 0x141e6d7a8 vtable_141e6d7a8 [code]
 *   slot 74 of 0x141e742d0 vtable_141e742d0 [code]
 *   slot 74 of 0x141e75d80 vtable_141e75d80 [code]
 *   slot 74 of 0x141e76010 vtable_141e76010 [code]
 *   slot 74 of 0x141e762a0 vtable_141e762a0 [code]
 *   slot 74 of 0x141e76530 vtable_141e76530 [code]
 *   slot 74 of 0x141e767c0 vtable_141e767c0 [code]
 *   slot 74 of 0x141e76a38 vtable_141e76a38 [code]
 *   slot 74 of 0x141e76cb0 vtable_141e76cb0 [code]
 *   slot 74 of 0x141e76f28 vtable_141e76f28 [code]
 * interface:
 *   signature: void sub_140e3c280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3c280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c280_0) == 40, "");

// 0x140e3c280 sub_140e3c280 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140e3c280(struct s_140e3c280_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    if (a1->f0x20_64 == 0) {
        VCALL(a1, 72)(a1) /* likely */;
    }
    sub_140371a60(a1, a2, a3, a4); return;
}
