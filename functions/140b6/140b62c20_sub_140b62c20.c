/* sub_140b62c20 @ 0x140b62c20
 * 76 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b62c58 sub_1403a6150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 5, class_141d858f8 slot 5, class_141d88650 slot 5, class_141d89d10 slot 5, class_141d8a4a8 slot 5, class_141d8a7d0 slot 5, class_141e34ed8 slot 5, class_141e603f0 slot 5, … (14 in all)
 * vtable slots:
 *   slot 5 of 0x141d57bf8 vtable_141d57bf8 [code]
 *   slot 5 of 0x141d85b68 vtable_141d85b68 [code]
 *   slot 5 of 0x141d888c8 vtable_141d888c8 [code]
 *   slot 5 of 0x141d89f80 vtable_141d89f80 [code]
 *   slot 5 of 0x141d8a7a0 vtable_141d8a7a0 [code]
 *   slot 5 of 0x141d8aa50 vtable_141d8aa50 [code]
 *   slot 5 of 0x141e35148 vtable_141e35148 [code]
 *   slot 5 of 0x141e60660 vtable_141e60660 [code]
 *   slot 5 of 0x141e64e78 vtable_141e64e78 [code]
 *   slot 5 of 0x141e6a6f8 vtable_141e6a6f8 [code]
 *   slot 5 of 0x141e7a690 vtable_141e7a690 [code]
 *   slot 5 of 0x141e7a9c8 vtable_141e7a9c8 [code]
 *   slot 5 of 0x141ed8758 vtable_141ed8758 [code]
 *   slot 5 of 0x141ee0010 vtable_141ee0010 [code]
 * interface:
 *   signature: i64@rax sub_140b62c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140b62c20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62c20_32) == 8, "");

// 0x140b62c20 sub_140b62c20 (76 bytes)
// likely: the result (heuristic)
void *sub_140b62c20(struct class_141c070c0 *this, void *a2)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)((void *)this - 40) == -1) {
        *(uint64_u *)a2 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        return a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)((void *)this - 24);
    return a2;
}
