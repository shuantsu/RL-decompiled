/* class_141f23bc0::vf5 @ 0x1410a6030
 * name: class_141f23bc0::vf5 (vtable); C name class_141f23bc0__vf5
 * 111 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a603c (indirect)
 *   0x1410a6043 sub_1410a5340
 *   0x1410a6051 Sleep (import)
 *   0x1410a605f (indirect)
 *   0x1410a6068 (indirect)
 *   0x1410a6072 sub_1410ab990
 *   0x1410a607e sub_1410acd40
 *   0x1410a608b (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23bc0 (slot 5, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 5 of 0x141f23bc0 vtable_141f23bc0 [code]
 *   slot 5 of 0x141f23f38 vtable_141f23f38 [code]
 *   slot 5 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: void class_141f23bc0__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): enum AKRESULT AK::StreamMgr::CreateDevice(struct AkDeviceSettings const&, class AK::StreamMgr::IAkLowLevelIOHook*, unsigned int&) at 0x1410a418e, through class_141f23f78::vf5
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h */

// 0x1410a6030 class_141f23bc0__vf5 (111 bytes)
// likely: that there is no result (heuristic)
void class_141f23bc0__vf5(struct class_141f23bc0 *this)
{
    uint8_t v1;

    v1 = (uint8_t)this->vt->vf2__purecall(this) /* likely */;
    for (; v1 == 0; v1 = (uint8_t)this->vt->vf2__purecall(this) /* likely */) {
        if ((uint8_t)sub_1410a5340() == 0) {
            this->vt->vf1__purecall(this) /* likely */;
        } else {
            Sleep(1) /* likely */;
        }
    }
    sub_1410ab990(this);
    sub_1410acd40((void *)this + 192);
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    AK__MemoryMgr__Free(7) /* likely */; return;
}
