/* class_141f3eab0::vf2 @ 0x1410ce150
 * name: class_141f3eab0::vf2 (vtable); C name class_141f3eab0__vf2
 * 96 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce174 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3eae0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3eab0 g_141f3eab0 stored
 * class: class_141f3eab0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f3eab0 vtable_141f3eab0 [code]
 * interface:
 *   signature: void class_141f3eab0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eab0; /* likely: a class, its layout is in types.h; fields used here: f0x18_8, f0x18_32, f0x1c_64, f0x22_8 */

// 0x1410ce150 class_141f3eab0__vf2 (96 bytes)
// likely: that there is no result (heuristic)
void class_141f3eab0__vf2(struct class_141f3eab0 *this, void *a2)
{
    struct class_141f3eab0 *v1;

    v1 = (struct class_141f3eab0 *)VCALL(a2, 1)(a2, 40, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPeakLimiter\\AkPeakLimiterFXParams.cpp", 43) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f3eab0;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
    v1->f0x18_32 = this->f0x18_32;
    v1->f0x18_8 = 1;
    v1->f0x1c_64 = this->f0x1c_64;
    v1->f0x22_8 = 1;
    return;
}
