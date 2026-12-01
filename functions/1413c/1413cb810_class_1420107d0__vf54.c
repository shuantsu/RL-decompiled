/* class_1420107d0::vf54 @ 0x1413cb810
 * name: class_1420107d0::vf54 (vtable); C name class_1420107d0__vf54
 * 72 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb819 sub_1413cc2a0
 *   0x1413cb826 sub_1413cc2a0
 *   0x1413cb833 sub_1413c6f30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 54, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 54 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 54 of 0x142010a78 vtable_142010a78 [code]
 *   slot 54 of 0x142010d80 vtable_142010d80 [code]
 *   slot 54 of 0x142011168 vtable_142011168 [code]
 *   slot 54 of 0x142011a40 vtable_142011a40 [code]
 *   slot 54 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 54 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 54 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 54 of 0x142052058 vtable_142052058 [code]
 *   slot 54 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 54 of 0x142052d08 vtable_142052d08 [code]
 *   slot 54 of 0x142053880 vtable_142053880 [code]
 *   slot 54 of 0x142053f30 vtable_142053f30 [code]
 *   slot 54 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_1420107d0__vf54(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h */

struct s_1413cb810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413cb810_32 * */
    uint8_t _pad_0x10[25];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb810_32) == 42, "");

// 0x1413cb810 class_1420107d0__vf54 (72 bytes)
// likely: the result (heuristic)
int8_t class_1420107d0__vf54(struct class_1420107d0 *this)
{
    struct s_1413cb810_32 *v1, *v2;

    if (sub_1413cc2a0(this) != 0) {
        v1 = (struct s_1413cb810_32 *)sub_1413c6f30(sub_1413cc2a0(this), 3);
        if (v1 != NULL) {
            v2 = (struct s_1413cb810_32 *)v1->f0x8_64;
            if (v2 != NULL) {
                return v2->f0x29_8;
            }
        }
    }
    return 0;
}
