/* class_141f1d6a8::vf2 @ 0x141041940
 * name: class_141f1d6a8::vf2 (vtable); C name class_141f1d6a8__vf2
 * 122 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141041964 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f1d6a8 g_141f1d6a8 stored
 * class: class_141f1d6a8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f1d6a8 vtable_141f1d6a8 [code]
 * interface:
 *   signature: void class_141f1d6a8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d6a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_8, f0xc_32, f0x10_8, f0x10_32, f0x14_8, f0x16_16 */

// 0x141041940 class_141f1d6a8__vf2 (122 bytes)
// likely: that there is no result (heuristic)
void class_141f1d6a8__vf2(struct class_141f1d6a8 *this, void *a2)
{
    struct class_141f1d6a8 *v1;

    v1 = (struct class_141f1d6a8 *)VCALL(a2, 1)(a2, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkSinkPluginParams.cpp", 69) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0xc_8 = 0;
    v1->f0xc_32 = v1->f0xc_32 & 0xff;
    v1->f0x10_8 = 0;
    v1->f0x10_32 = v1->f0x10_32 & 0xff;
    v1->vt = (void *)&g_141f1d6a8;
    v1->f0x8_8 = this->f0x8_8;
    v1->f0xc_32 = this->f0xc_32;
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x16_16 = this->f0x16_16;
    return;
}
