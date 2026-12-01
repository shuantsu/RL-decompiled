/* class_141cedd98::vf79 @ 0x140958600
 * name: class_141cedd98::vf79 (vtable); C name class_141cedd98__vf79
 * 32 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141cedd98 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141cedd98 vtable_141cedd98 [code]
 *   slot 79 of 0x141cee018 vtable_141cee018 [code]
 *   slot 79 of 0x141cee298 vtable_141cee298 [code]
 * interface:
 *   signature: i64@rax class_141cedd98__vf79(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cedd98; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32 */

// 0x140958600 class_141cedd98__vf79 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141cedd98__vf79(struct class_141cedd98 *this)
{
    uint64_t rdx; // = rdx at entry

    if (*(uint32_u *)&g_1423c1728 == 0) {
        return (this->f0xcc_32 >> 3) & 1;
    }
    return this->vt->vf78(this, rdx) /* likely */;
}
