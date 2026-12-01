/* class_1420107d0::vf15 @ 0x1413cb4e0
 * name: class_1420107d0::vf15 (vtable); C name class_1420107d0__vf15
 * 70 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb4e9 sub_1413cc2a0
 *   0x1413cb4f6 sub_1413cc2a0
 *   0x1413cb503 sub_1413c6f30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 15, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 15 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 15 of 0x142010a78 vtable_142010a78 [code]
 *   slot 15 of 0x142010d80 vtable_142010d80 [code]
 *   slot 15 of 0x142011168 vtable_142011168 [code]
 *   slot 15 of 0x142011a40 vtable_142011a40 [code]
 *   slot 15 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 15 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 15 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 15 of 0x142052058 vtable_142052058 [code]
 *   slot 15 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 15 of 0x142052d08 vtable_142052d08 [code]
 *   slot 15 of 0x142053880 vtable_142053880 [code]
 *   slot 15 of 0x142053f30 vtable_142053f30 [code]
 *   slot 15 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x6c_8 */

struct s_1413cb4e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb4e0_16) == 12, "");

// 0x1413cb4e0 class_1420107d0__vf15 (70 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf15(struct class_1420107d0 *this)
{
    struct s_1413cb4e0_16 *v1;

    if (sub_1413cc2a0(this) == 0) {
        return this->f0x6c_8;
    }
    v1 = (struct s_1413cb4e0_16 *)sub_1413c6f30(sub_1413cc2a0(this), 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x8_32;
}
