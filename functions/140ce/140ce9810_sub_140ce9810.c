/* sub_140ce9810 @ 0x140ce9810
 * 45 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9821 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 6, class_141dfd7b0 slot 6, class_142008610 slot 6, class_14200e958 slot 6, class_14200f1f0 slot 6, class_1420102a0 slot 6, class_1420125d0 slot 6, class_142012700 slot 6, … (19 in all)
 * vtable slots:
 *   slot 6 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 6 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 6 of 0x142008610 vtable_142008610 [code]
 *   slot 6 of 0x14200e958 vtable_14200e958 [code]
 *   slot 6 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 6 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 6 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 6 of 0x142012700 vtable_142012700 [code]
 *   slot 6 of 0x142012828 vtable_142012828 [code]
 *   slot 6 of 0x142012898 vtable_142012898 [code]
 *   slot 6 of 0x142012938 vtable_142012938 [code]
 *   slot 6 of 0x142012a78 vtable_142012a78 [code]
 *   slot 6 of 0x142012b48 vtable_142012b48 [code]
 *   slot 6 of 0x142012c08 vtable_142012c08 [code]
 *   slot 6 of 0x1420138a8 vtable_1420138a8 [code]
 *   slot 6 of 0x142013918 vtable_142013918 [code]
 * interface:
 *   signature: i64@rax sub_140ce9810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9810_1) == 16, "");

struct s_140ce9810_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9810_32) == 8, "");

// 0x140ce9810 sub_140ce9810 (45 bytes)
// likely: the result (heuristic)
struct s_140ce9810_1 *sub_140ce9810(void *a1, struct s_140ce9810_1 *a2)
{
    struct s_140ce9810_32 *v1;
    uint32_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ce9810_32 *)VCALL(a1, 5)(a1, shadow_0) /* likely */;
    a2->f0x0_64 = 0;
    v2 = v1->f0x0_32;
    a2->f0xc_32 = v1->f0x4_32;
    a2->f0x8_32 = v2;
    return a2;
}
