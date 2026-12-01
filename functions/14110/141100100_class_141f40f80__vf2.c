/* class_141f40f80::vf2 @ 0x141100100
 * name: class_141f40f80::vf2 (vtable); C name class_141f40f80__vf2
 * 190 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100124 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f40fb0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * globals:
 *   0x141f40f80 g_141f40f80 stored
 * class: class_141f40f80 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f40f80 vtable_141f40f80 [code]
 * interface:
 *   signature: void class_141f40f80__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_64, f0x1c_32, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_64, f0x38_64, f0x3c_32, f0x40_16, f0x40_32 */

// 0x141100100 class_141f40f80__vf2 (190 bytes)
// likely: that there is no result (heuristic)
void class_141f40f80__vf2(struct class_141f40f80 *this, void *a2)
{
    struct class_141f40f80 *v1;

    v1 = (struct class_141f40f80 *)VCALL(a2, 1)(a2, 72, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFXParams.cpp", 42) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x10_32 = 0x43340000;
    v1->f0x14_64 = 0x3f800000;
    v1->f0x1c_32 = 0x43340000;
    v1->f0x20_32 = 0x3f800000;
    v1->f0x24_32 = 0x3f800000;
    v1->f0x28_64 = 0x3f800000;
    v1->f0x30_32 = 0x3f800000;
    v1->f0x34_64 = 0x3e800000;
    v1->f0x40_16 = 2;
    v1->vt = (void *)&g_141f40f80;
    v1->f0x8_64 = 0;
    v1->f0x3c_32 = 0;
    *(uint128_u *)&v1->f0x8_64 = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)&v1->f0x28_64 = *(uint128_u *)((void *)this + 40);
    v1->f0x38_64 = this->f0x38_64;
    v1->f0x40_32 = this->f0x40_32;
    return;
}
