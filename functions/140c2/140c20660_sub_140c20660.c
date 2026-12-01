/* sub_140c20660 @ 0x140c20660
 * 76 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20698 sub_1403a6150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d86de8 slot 5, class_141d87100 slot 5, class_141d873a0 slot 5, class_141d87648 slot 5, class_141d87970 slot 5, class_141d87c30 slot 5
 * vtable slots:
 *   slot 5 of 0x141d870a0 vtable_141d870a0 [code]
 *   slot 5 of 0x141d87370 vtable_141d87370 [code]
 *   slot 5 of 0x141d87618 vtable_141d87618 [code]
 *   slot 5 of 0x141d878e8 vtable_141d878e8 [code]
 *   slot 5 of 0x141d87c00 vtable_141d87c00 [code]
 *   slot 5 of 0x141d87ea0 vtable_141d87ea0 [code]
 * interface:
 *   signature: i64@rax sub_140c20660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c20660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20660_32) == 8, "");

// 0x140c20660 sub_140c20660 (76 bytes)
// likely: the result (heuristic)
void *sub_140c20660(struct class_141c070c0 *this, void *a2)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)((void *)this - 64) == -1) {
        *(uint64_u *)a2 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        return a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)((void *)this - 48);
    return a2;
}
