/* class_141f41990::vf2 @ 0x14110d520
 * name: class_141f41990::vf2 (vtable); C name class_141f41990__vf2
 * 76 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d544 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f419c0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41990 g_141f41990 stored
 * class: class_141f41990 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f41990 vtable_141f41990 [code]
 * interface:
 *   signature: void class_141f41990__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41990; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14110d520 class_141f41990__vf2 (76 bytes)
// likely: that there is no result (heuristic)
void class_141f41990__vf2(struct class_141f41990 *this, void *a2)
{
    struct class_141f41990 *v1;

    v1 = (struct class_141f41990 *)VCALL(a2, 1)(a2, 16, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGain\\AkGainFXParams.cpp", 41) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41990;
    v1->f0x8_64 = this->f0x8_64;
    return;
}
