/* class_141f23d50::vf6_off144 @ 0x1410a8730
 * name: class_141f23d50::vf6_off144 (vtable); C name class_141f23d50__vf6_off144
 * 188 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a875d EnterCriticalSection (import)
 *   0x1410a8772 sub_1410a5b70
 *   0x1410a879e (indirect)
 *   0x1410a87a4 sub_1410a8e40
 *   0x1410a87b8 (indirect)
 *   0x1410a87c2 SetEvent (import)
 *   0x1410a87cb LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 6 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf6_off144(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

// 0x1410a8730 class_141f23d50__vf6_off144 (188 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf6_off144(struct class_141ca4a50 *this, uint32_t a2)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2;
    uint64_t v5;

    v1 = (void *)this + 48;
    v2 = *(uint32_u *)v1;
    v3 = (void *)this - 144;
    v4 = (void *)this - 96;
    EnterCriticalSection(v4) /* likely */;
    *(uint32_u *)v1 = a2;
    *(uint32_u *)((void *)this + 44) = 0;
    *(uint32_u *)((void *)this + 52) = 0;
    v5 = sub_1410a5b70(v3);
    if ((uint32_t)v5 != 1) {
        v6 = (void *)(uint64_t)this->vt;
        *(uint8_t *)((void *)this + 91) = 1;
        ((struct class_141ca4a50_vtbl *)v6)->vf12__purecall(this, __noarg, __noarg) /* likely */;
        SetEvent(*(uint64_u *)((void *)this - 48), v3) /* likely */;
    } else if (*(uint32_u *)v1 > v2 && *(uint64_u *)((void *)this - 104) != 0) {
        VCALL(v3, 17)(v3, a2) /* likely */;
        sub_1410a8e40(v3);
    }
    LeaveCriticalSection(v4) /* likely */;
    return v5;
}
