/* class_141f41630::vf2 @ 0x14110a1e0
 * name: class_141f41630::vf2 (vtable); C name class_141f41630__vf2
 * 161 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a204 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41660 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41630 g_141f41630 stored
 * class: class_141f41630 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f41630 vtable_141f41630 [code]
 * interface:
 *   signature: void class_141f41630__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41630; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_32, f0x28_32, f0x2c_32, f0x2c_64, f0x30_16 */

// 0x14110a1e0 class_141f41630__vf2 (161 bytes)
// likely: that there is no result (heuristic)
void class_141f41630__vf2(struct class_141f41630 *this, void *a2)
{
    struct class_141f41630 *v1;

    v1 = (struct class_141f41630 *)VCALL(a2, 1)(a2, 56, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPitchShifter\\AkPitchShifterFXParams.cpp", 42) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41630;
    v1->f0x8_16 = 0;
    v1->f0xc_32 = 0;
    v1->f0x10_32 = 0x3f800000;
    v1->f0x14_32 = 0x447a0000;
    v1->f0x18_32 = 0x3f800000;
    v1->f0x1c_64 = 0x3f800000;
    v1->f0x24_32 = 0x3f800000;
    v1->f0x28_32 = 0x3f800000;
    v1->f0x2c_32 = 0x42480000;
    v1->f0x30_16 = 0;
    *(uint128_u *)&v1->f0xc_32 = *(uint128_u *)((void *)this + 12);
    *(uint128_u *)&v1->f0x1c_64 = *(uint128_u *)((void *)this + 28);
    v1->f0x2c_64 = this->f0x2c_64;
    v1->f0x8_16 = 0xffff;
    return;
}
