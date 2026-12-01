/* class_141a61820::vf0 @ 0x140283740
 * name: class_141a61820::vf0 (vtable); C name class_141a61820__vf0
 * 122 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283768 (indirect)
 *   0x14028376e sub_1402c4290
 *   0x140283776 class_141a61e08::class_141a61e08 (2)
 *   0x14028378b sub_1402c4290
 *   0x1402837a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61820 g_141a61820 stored
 * class: class_141a61820 (slot 0, overrides class_141a61e08::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141a61820 vtable_141a61820 [code]
 * interface:
 *   signature: i64@rax class_141a61820__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x59_8 */

struct class_141a61eb0; /* likely: a class, its layout is in types.h */

// 0x140283740 class_141a61820__vf0 (122 bytes)
// likely: the result (heuristic)
struct class_141a61820 *class_141a61820__vf0(struct class_141a61820 *this, uint8_t a2)
{
    struct class_141a61eb0 *v1;

    this->vt = (void *)&g_141a61820;
    if (this->f0x59_8 != 0) {
        v1 = (struct class_141a61eb0 *)this->f0x48_64;
        v1->vt->vf0(v1, 0) /* likely */;
        sub_1402c4290(this->f0x48_64);
    }
    class_141a61e08__ctor_2((struct class_141a61e08 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
