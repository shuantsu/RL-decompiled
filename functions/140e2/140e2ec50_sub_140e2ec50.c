/* sub_140e2ec50 @ 0x140e2ec50
 * 73 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ec76 (indirect)
 * tail calls:
 *   class_141b84018::vf82
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e5ee38 slot 82, class_141e5f128 slot 82, class_141e5f418 slot 82, class_141e5fdb0 slot 82, class_141e600d8 slot 82, class_141e9c668 slot 82, class_141e9d818 slot 82, class_141e9e9c0 slot 82, … (27 in all)
 * vtable slots:
 *   slot 82 of 0x141e5ee38 vtable_141e5ee38 [code]
 *   slot 82 of 0x141e5f128 vtable_141e5f128 [code]
 *   slot 82 of 0x141e5f418 vtable_141e5f418 [code]
 *   slot 82 of 0x141e5fdb0 vtable_141e5fdb0 [code]
 *   slot 82 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 82 of 0x141e9c668 vtable_141e9c668 [code]
 *   slot 82 of 0x141e9d818 vtable_141e9d818 [code]
 *   slot 82 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 *   slot 82 of 0x141e9ecb8 vtable_141e9ecb8 [code]
 *   slot 82 of 0x141e9efb8 vtable_141e9efb8 [code]
 *   slot 82 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 *   slot 82 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 *   slot 82 of 0x141ea59a8 vtable_141ea59a8 [code]
 *   slot 82 of 0x141eb2a50 vtable_141eb2a50 [code]
 *   slot 82 of 0x141eb2e38 vtable_141eb2e38 [code]
 *   slot 82 of 0x141eb3128 vtable_141eb3128 [code]
 * interface:
 *   signature: void sub_140e2ec50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2ec50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ec50_0) == 164, "");

// 0x140e2ec50 sub_140e2ec50 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140e2ec50(struct s_140e2ec50_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        a1->f0xa0_32 = a1->f0xa0_32 | 2;
    } else if ((a1->f0x10_64 & 0x200000000) == 0) {
        VCALL(a1, 93)(a1) /* likely */;
    }
    class_141b84018__vf82((struct class_141b84018 *)a1); return;
}
