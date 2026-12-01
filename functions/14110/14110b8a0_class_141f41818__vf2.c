/* class_141f41818::vf2 @ 0x14110b8a0
 * name: class_141f41818::vf2 (vtable); C name class_141f41818__vf2
 * 218 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b8c4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41850 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41818 g_141f41818 stored
 * class: class_141f41818 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f41818 vtable_141f41818 [code]
 * interface:
 *   signature: i64@rax class_141f41818__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41818; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_64, f0x48_16 */

// 0x14110b8a0 class_141f41818__vf2 (218 bytes)
// likely: the result (heuristic)
struct class_141f41818 *class_141f41818__vf2(struct class_141f41818 *this, void *a2)
{
    struct class_141f41818 *v1;

    v1 = (struct class_141f41818 *)VCALL(a2, 1)(a2, 80, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkStereoDelay\\AkStereoDelayFXParams.cpp", 44) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f41818;
    v1->f0x8_16 = 0;
    v1->f0xa_8 = 0;
    v1->f0xc_32 = 0x3f000000;
    v1->f0x10_32 = 0x3e800000;
    v1->f0x14_32 = 0x3e800000;
    v1->f0x18_32 = 0x3f000000;
    v1->f0x1c_32 = 0x3e800000;
    v1->f0x20_64 = 0x3e800000;
    v1->f0x2c_32 = 0;
    v1->f0x28_32 = 0;
    v1->f0x48_16 = 0;
    v1->f0x30_32 = 0x3f800000;
    v1->f0x34_32 = 0x447a0000;
    v1->f0x38_32 = 0x3f800000;
    v1->f0x3c_32 = 0x3f800000;
    v1->f0x40_64 = 0x3f800000;
    *(uint128_u *)&v1->f0xc_32 = *(uint128_u *)((void *)this + 12);
    *(uint128_u *)&v1->f0x1c_32 = *(uint128_u *)((void *)this + 28);
    *(uint128_u *)&v1->f0x2c_32 = *(uint128_u *)((void *)this + 44);
    *(uint128_u *)&v1->f0x3c_32 = *(uint128_u *)((void *)this + 60);
    v1->f0x8_16 = 0xffff;
    v1->f0xa_8 = 255;
    return v1;
}
