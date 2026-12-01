/* class_141f41390::vf2 @ 0x141104340
 * name: class_141f41390::vf2 (vtable); C name class_141f41390__vf2
 * 129 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141104364 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f413c0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41390 g_141f41390 stored
 * class: class_141f41390 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f41390 vtable_141f41390 [code]
 * interface:
 *   signature: i64@rax class_141f41390__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32 */

// 0x141104340 class_141f41390__vf2 (129 bytes)
// likely: the result (heuristic)
struct class_141f41390 *class_141f41390__vf2(struct class_141f41390 *this, void *a2)
{
    struct class_141f41390 *v1;

    v1 = (struct class_141f41390 *)VCALL(a2, 1)(a2, 48, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkTimeStretch\\AkTimeStretchFXParams.cpp", 42) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 2048;
    v1->f0x1c_32 = 0x3f800000;
    v1->f0x20_32 = 0x3c23d70a;
    v1->vt = (void *)&g_141f41390;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v1->f0x24_8 = 0;
    v1->f0x28_32 = 0;
    *(uint128_u *)&v1->f0x8_64 = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)&v1->f0x18_32 = *(uint128_u *)((void *)this + 24);
    v1->f0x28_32 = this->f0x28_32;
    return v1;
}
