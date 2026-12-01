/* class_141f3eec0::vf2 @ 0x1410d2e60
 * name: class_141f3eec0::vf2 (vtable); C name class_141f3eec0__vf2
 * 114 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d2e84 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3eef0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3eec0 g_141f3eec0 stored
 * class: class_141f3eec0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f3eec0 vtable_141f3eec0 [code]
 * interface:
 *   signature: void class_141f3eec0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eec0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_16, f0x4e_8 */

// 0x1410d2e60 class_141f3eec0__vf2 (114 bytes)
// likely: that there is no result (heuristic)
void class_141f3eec0__vf2(struct class_141f3eec0 *this, void *a2)
{
    struct class_141f3eec0 *v1;

    v1 = (struct class_141f3eec0 *)VCALL(a2, 1)(a2, 80, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkParametricEQ\\AkParametricEQFXParams.cpp", 47) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f3eec0;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)((void *)this + 56);
    v1->f0x48_32 = this->f0x48_32;
    v1->f0x4c_16 = 257;
    v1->f0x4e_8 = 1;
    return;
}
