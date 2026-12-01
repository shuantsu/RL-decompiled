/* class_141bd6a58::vf127 @ 0x14050ae20
 * name: class_141bd6a58::vf127 (vtable); C name class_141bd6a58__vf127
 * 27 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd6a58 (slot 127, overrides class_141bd6178::vf127) [likely]
 * vtable slots:
 *   slot 127 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf127(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x14050ae20 class_141bd6a58__vf127 (27 bytes)
void class_141bd6a58__vf127(struct class_141bd6a58 *this, uint64_t a2)
{
    void *v1;

    if (this->f0x280_64 == a2) {
        return;
    }
    v1 = (void *)(uint64_t)this->vt;
    this->f0x280_64 = a2;
    ((struct class_141bd6a58_vtbl *)v1)->vf134(this) /* likely */; return;
}
