/* class_141f1ab38::class_141f1ab38 @ 0x140ff8f00
 * name: class_141f1ab38::class_141f1ab38 (vtable); C name class_141f1ab38__ctor
 * 164 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff8f19 enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 *   0x140ff8f3d sub_14105af30
 *   0x140ff8f48 sub_14105b1a0
 *   0x140ff8f53 sub_14105b0f0
 *   0x140ff8f5e (indirect)
 *   0x140ff8f64 sub_14105ab70
 *   0x140ff8f8b class_141f1f910::class_141f1f910 (2)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1ab38 g_141f1ab38 stored
 *   0x142518a00 g_142518a00 write 8
 * constructor candidate of class_141f1ab38 [likely: installs]
 * interface:
 *   signature: void class_141f1ab38__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ff8f00 class_141f1ab38__ctor (164 bytes)
// likely: that there is no result (heuristic)
void class_141f1ab38__ctor(struct class_141f1ab38 *this)
{
    struct class_141f1f920 *v1, *v2;

    AK__SoundEngine__UnregisterGlobalCallback(sub_140ff90c0, 16);
    v1 = (struct class_141f1f920 *)this->f0x10_64;
    while (v1 != NULL) {
        v2 = (struct class_141f1f920 *)v1->f0x8_64;
        sub_14105af30(this, v1);
        sub_14105b1a0(this, v1);
        sub_14105b0f0(this, v1);
        v1->vt->vf7(v1) /* likely */;
        sub_14105ab70(v1);
        v1 = v2;
    }
    this->vt = (void *)&g_141f1ab38;
    *(uint64_u *)&g_142518a00 = 0;
    class_141f1f910__ctor_2((struct class_141f1f910 *)this);
    AK__MemoryMgr__Free(0) /* likely */; return;
}
