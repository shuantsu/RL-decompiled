/* sub_140e3fb60 @ 0x140e3fb60
 * 108 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3fb9b sub_1403ae300
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e6d2a8 slot 72, class_141e6d520 slot 72, class_141e6d7a8 slot 72, class_141e742d0 slot 72, class_141e75d80 slot 72, class_141e76010 slot 72, class_141e762a0 slot 72, class_141e76530 slot 72, … (13 in all)
 * vtable slots:
 *   slot 72 of 0x141e6d2a8 vtable_141e6d2a8 [code]
 *   slot 72 of 0x141e6d520 vtable_141e6d520 [code]
 *   slot 72 of 0x141e6d7a8 vtable_141e6d7a8 [code]
 *   slot 72 of 0x141e742d0 vtable_141e742d0 [code]
 *   slot 72 of 0x141e75d80 vtable_141e75d80 [code]
 *   slot 72 of 0x141e76010 vtable_141e76010 [code]
 *   slot 72 of 0x141e762a0 vtable_141e762a0 [code]
 *   slot 72 of 0x141e76530 vtable_141e76530 [code]
 *   slot 72 of 0x141e767c0 vtable_141e767c0 [code]
 *   slot 72 of 0x141e76a38 vtable_141e76a38 [code]
 *   slot 72 of 0x141e76cb0 vtable_141e76cb0 [code]
 *   slot 72 of 0x141e76f28 vtable_141e76f28 [code]
 *   slot 72 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: i64@rax sub_140e3fb60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e771a0::vf74 at 0x140e3c308, through class_141e771a0::vf72
 */
struct s_140e3fb60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_140e3fb60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fb60_0) == 72, "");

// 0x140e3fb60 sub_140e3fb60 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_140e3fb60(struct s_140e3fb60_0 *a1)
{
    uint32_t v1;
    struct s_140e3fb60_0 *v2;

    v1 = a1->f0x10_32;
    if ((v1 >> 25) & 1) {
        return v1;
    }
    v2 = a1;
    do {
        if (((uint64_t)v2->f0x10_32 & 0x600) != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140e3fb60_0 *)v2->f0x40_64;
    } while (v2 != NULL);
    if (a1->f0x20_64 == (uint64_t)v2) {
        sub_1403ae300(a1);
        return VCALL(a1, 74)(a1, 690, 0, 0) /* likely */;
    }
    return (uint64_t)v2;
}
