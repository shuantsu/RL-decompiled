/* class_141f42068::vf2 @ 0x14111bbc0
 * name: class_141f42068::vf2 (vtable); C name class_141f42068__vf2
 * 128 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111bbe4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f420a0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCo..."
 * globals:
 *   0x141f42068 g_141f42068 stored
 * class: class_141f42068 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f42068 vtable_141f42068 [code]
 * interface:
 *   signature: void class_141f42068__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42068; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x14111bbc0 class_141f42068__vf2 (128 bytes)
// likely: that there is no result (heuristic)
void class_141f42068__vf2(struct class_141f42068 *this, void *a2)
{
    struct class_141f42068 *v1;

    v1 = (struct class_141f42068 *)VCALL(a2, 1)(a2, 128, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFXParams.cpp", 43) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f42068;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)((void *)v1 + 72) = *(uint128_u *)((void *)this + 72);
    *(uint128_u *)((void *)v1 + 88) = *(uint128_u *)((void *)this + 88);
    *(uint128_u *)((void *)v1 + 104) = *(uint128_u *)((void *)this + 104);
    v1->f0x78_32 = this->f0x78_32;
    return;
}
