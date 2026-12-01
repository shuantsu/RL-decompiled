/* class_141f3ec38::vf2 @ 0x1410cef10
 * name: class_141f3ec38::vf2 (vtable); C name class_141f3ec38__vf2
 * 230 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cef38 (indirect)
 *   0x1410cef5a sub_1410cee10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ec70 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3ec38 g_141f3ec38 stored
 * class: class_141f3ec38 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f3ec38 vtable_141f3ec38 [code]
 * interface:
 *   signature: void class_141f3ec38__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ec38; /* likely: a class, its layout is in types.h; fields used here: f0x19_8, f0x2d_8, f0x41_8, f0x55_8, f0x69_8, f0x7d_8, f0x90_8, f0x98_32 */

// 0x1410cef10 class_141f3ec38__vf2 (230 bytes)
// likely: that there is no result (heuristic)
void class_141f3ec38__vf2(struct class_141f3ec38 *this, void *a2)
{
    struct class_141f3ec38 *v1;
    void *v2;

    v1 = (struct class_141f3ec38 *)VCALL(a2, 1)(a2, 160, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGuitarDistortion\\AkGuitarDistortionFXParams.cpp", 41) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 8;
    v1->vt = (void *)&g_141f3ec38;
    sub_1410cee10(v2);
    *(uint128_u *)v2 = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)((void *)v1 + 72) = *(uint128_u *)((void *)this + 72);
    *(uint128_u *)((void *)v1 + 88) = *(uint128_u *)((void *)this + 88);
    *(uint128_u *)((void *)v1 + 104) = *(uint128_u *)((void *)this + 104);
    *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)((void *)this + 120);
    *(uint128_u *)((void *)v1 + 136) = *(uint128_u *)((void *)this + 136);
    v1->f0x98_32 = this->f0x98_32;
    v1->f0x19_8 = 1;
    v1->f0x2d_8 = 1;
    v1->f0x41_8 = 1;
    v1->f0x55_8 = 1;
    v1->f0x69_8 = 1;
    v1->f0x7d_8 = 1;
    v1->f0x90_8 = 1;
    return;
}
