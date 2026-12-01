/* class_14207a490::vf147 @ 0x1417cae20
 * name: class_14207a490::vf147 (vtable); C name class_14207a490__vf147
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cae3a sub_14180c7c0
 * tail calls:
 *   sub_14180c7c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 147, introduced)
 * vtable slots:
 *   slot 147 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf147(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x898_64 */

// 0x1417cae20 class_14207a490__vf147 (54 bytes)
void class_14207a490__vf147(struct class_14207a490 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    if (this->f0x898_64 != 0) {
        return;
    }
    sub_14180c7c0((void *)this + 1640, rdx, r8, r9) /* likely */;
    sub_14180c7c0((void *)this + 1784, __noarg, __noarg, __noarg) /* likely */; return;
}
