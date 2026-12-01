/* class_141e5f708::vf96 @ 0x140e5fcc0
 * name: class_141e5f708::vf96 (vtable); C name class_141e5f708__vf96
 * 81 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5fcc9 class_141b7eaa0::vf96
 *   0x140e5fcdd (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e5f708 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 96 of 0x141eb7078 vtable_141eb7078 [code]
 *   slot 96 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 96 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 96 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 96 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 96 of 0x141eb9460 vtable_141eb9460 [code]
 *   slot 96 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 96 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: i32@rax class_141e5f708__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x294_32 */

// 0x140e5fcc0 class_141e5f708__vf96 (81 bytes)
// likely: the result (heuristic)
int32_t class_141e5f708__vf96(struct class_141e5f708 *this)
{
    void *v1;

    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
            this->f0x294_32 = this->f0x294_32 & 0xffffffdf;
            this->f0x294_32 = this->f0x294_32 | 0x20;
            return 32;
        }
    }
    this->f0x294_32 = this->f0x294_32 & 0xffffffdf;
    this->f0x294_32 = this->f0x294_32;
    return 0;
}
