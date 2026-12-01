/* class_1420107d0::vf77 @ 0x1413cbcc0
 * name: class_1420107d0::vf77 (vtable); C name class_1420107d0__vf77
 * 45 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413cb860
 *   sub_1413cb860
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 77, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 77 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 77 of 0x142010a78 vtable_142010a78 [code]
 *   slot 77 of 0x142010d80 vtable_142010d80 [code]
 *   slot 77 of 0x142011168 vtable_142011168 [code]
 *   slot 77 of 0x142011a40 vtable_142011a40 [code]
 *   slot 77 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 77 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 77 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 77 of 0x142052058 vtable_142052058 [code]
 *   slot 77 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 77 of 0x142052d08 vtable_142052d08 [code]
 *   slot 77 of 0x142053880 vtable_142053880 [code]
 *   slot 77 of 0x142053f30 vtable_142053f30 [code]
 *   slot 77 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf77(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6a_8 */

struct s_1413cbcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cb860_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbcc0_32) == 24, "");

struct s_1413cb860_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cbcc0 class_1420107d0__vf77 (45 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf77(struct class_1420107d0 *this)
{
    for (; this != NULL; this = this->f0x38_64) {
        if (this->f0x6a_8 >> 7 != 0) {
            return sub_1413cb860(*(uint64_u *)(this->f0x20_64 + 16));
        }
    }
    return sub_1413cb860(0);
}
