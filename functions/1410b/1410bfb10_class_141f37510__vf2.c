/* class_141f37510::vf2 @ 0x1410bfb10
 * name: class_141f37510::vf2 (vtable); C name class_141f37510__vf2
 * 84 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bfb34 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f37540 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f37510 g_141f37510 stored
 * class: class_141f37510 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f37510 vtable_141f37510 [code]
 * interface:
 *   signature: void class_141f37510__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f37510; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1410bfb10 class_141f37510__vf2 (84 bytes)
// likely: that there is no result (heuristic)
void class_141f37510__vf2(struct class_141f37510 *this, void *a2)
{
    struct class_141f37510 *v1;

    v1 = (struct class_141f37510 *)VCALL(a2, 1)(a2, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkCompressor\\AkCompressorFXParams.cpp", 42) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f37510;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
    v1->f0x18_64 = this->f0x18_64;
    return;
}
