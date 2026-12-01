/* class_1420107d0::vf58 @ 0x1413cfcd0
 * name: class_1420107d0::vf58 (vtable); C name class_1420107d0__vf58
 * 68 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cfcfc sub_1413cc2a0
 * tail calls:
 *   sub_1413c8540
 *   sub_1413c8540
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 58, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 58 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 58 of 0x142010a78 vtable_142010a78 [code]
 *   slot 58 of 0x142010d80 vtable_142010d80 [code]
 *   slot 58 of 0x142011168 vtable_142011168 [code]
 *   slot 58 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 58 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 58 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 58 of 0x142052058 vtable_142052058 [code]
 *   slot 58 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 58 of 0x142052d08 vtable_142052d08 [code]
 *   slot 58 of 0x142053880 vtable_142053880 [code]
 *   slot 58 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf58(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x6a_16 */

struct s_1413c8540_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cfcd0 class_1420107d0__vf58 (68 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf58(struct class_1420107d0 *this, uint8_t a2)
{
    struct s_1413c8540_0 *v1;

    if (a2 == 0) {
        this->f0x6a_16 = this->f0x6a_16 & 0xbfff;
        return sub_1413c8540(sub_1413cc2a0(this), 0);
    }
    this->f0x6a_16 = this->f0x6a_16 | 0x4000;
    v1 = (struct s_1413c8540_0 *)this->f0x48_64;
    if (v1 == NULL) {
        return 0x4000;
    }
    return sub_1413c8540(v1, a2);
}
