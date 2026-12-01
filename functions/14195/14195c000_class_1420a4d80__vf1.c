/* class_1420a4d80::vf1 @ 0x14195c000
 * name: class_1420a4d80::vf1 (vtable); C name class_1420a4d80__vf1
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14195c350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4d80 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a4d80 vtable_1420a4d80 [code]
 * interface:
 *   signature: void class_1420a4d80__vf1(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64 */

struct s_14195c350_0; /* likely: accessed elsewhere (types.h) */

// 0x14195c000 class_1420a4d80__vf1 (19 bytes)
// likely: that there is no result (heuristic)
void class_1420a4d80__vf1(struct class_1420a4d80 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint16_t v1;

    v1 = this->f0xc_32;
    this->f0x10_32 = 5;
    sub_14195c350(this->f0x18_64, v1, r8, r9) /* likely */; return;
}
