/* class_141d42218::vf171 @ 0x140b0c6b0
 * name: class_141d42218::vf171 (vtable); C name class_141d42218__vf171
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c6c5 sub_140a647f0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 171, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 171 of 0x141d42218 vtable_141d42218 [code]
 *   slot 171 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 171 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf171(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b0c6b0 class_141d42218__vf171 (56 bytes)
void class_141d42218__vf171(struct class_141d42218 *this)
{
    struct s_140a647f0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140a647f0_0 *)this->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140a647f0(v1);
    this->vt->vf170(this, v2) /* likely */; return;
}
