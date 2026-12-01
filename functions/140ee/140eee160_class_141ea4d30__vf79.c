/* class_141ea4d30::vf79 @ 0x140eee160
 * name: class_141ea4d30::vf79 (vtable); C name class_141ea4d30__vf79
 * 35 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea4d30 (slot 79, overrides class_141ea4598::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea4d30 vtable_141ea4d30 [code]
 * interface:
 *   signature: i64@rax class_141ea4d30__vf79(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4d30; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_32 */

// 0x140eee160 class_141ea4d30__vf79 (35 bytes)
// likely: the result (heuristic)
uint64_t class_141ea4d30__vf79(struct class_141ea4d30 *this)
{
    uint64_t rdx; // = rdx at entry
    void *v1;

    v1 = (void *)this->f0x80_64;
    if (v1 == NULL) {
        return this->f0x90_32 & 1;
    }
    return VCALL(v1, 79)(v1, rdx) /* likely */;
}
