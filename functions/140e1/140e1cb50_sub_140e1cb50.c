/* sub_140e1cb50 @ 0x140e1cb50
 * 57 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1cb59 class_141b84018::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e5ee38 slot 80, class_141e5f128 slot 80, class_141e5f418 slot 80, class_141e5fdb0 slot 80, class_141e600d8 slot 80, class_141e9c668 slot 80, class_141e9d818 slot 80, class_141e9e9c0 slot 80, … (27 in all)
 * vtable slots:
 *   slot 80 of 0x141e5ee38 vtable_141e5ee38 [code]
 *   slot 80 of 0x141e5f128 vtable_141e5f128 [code]
 *   slot 80 of 0x141e5f418 vtable_141e5f418 [code]
 *   slot 80 of 0x141e5fdb0 vtable_141e5fdb0 [code]
 *   slot 80 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 80 of 0x141e9c668 vtable_141e9c668 [code]
 *   slot 80 of 0x141e9d818 vtable_141e9d818 [code]
 *   slot 80 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 *   slot 80 of 0x141e9ecb8 vtable_141e9ecb8 [code]
 *   slot 80 of 0x141e9efb8 vtable_141e9efb8 [code]
 *   slot 80 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 *   slot 80 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 *   slot 80 of 0x141ea59a8 vtable_141ea59a8 [code]
 *   slot 80 of 0x141eb2a50 vtable_141eb2a50 [code]
 *   slot 80 of 0x141eb2e38 vtable_141eb2e38 [code]
 *   slot 80 of 0x141eb3128 vtable_141eb3128 [code]
 * interface:
 *   signature: void sub_140e1cb50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1cb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cb50_0) == 164, "");

// 0x140e1cb50 sub_140e1cb50 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140e1cb50(struct s_140e1cb50_0 *a1)
{
    uint32_t v1;

    class_141b84018__vf80((struct class_141b84018 *)a1);
    v1 = a1->f0xa0_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0xa0_32 = v1 & 0xfffffffd;
        return;
    }
    VCALL(a1, 92)(a1) /* likely */; return;
}
