/* class_141d097c8::vf1_off248 @ 0x1409d9c60
 * name: class_141d097c8::vf1_off248 (vtable); C name class_141d097c8__vf1_off248
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d9c70 sub_1403ada40
 *   0x1409d9c7b sub_140a16fc0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d097c8 (slot 1 of its table at +0xf8, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d09a80 vtable_141d09a80 [code]
 * interface:
 *   signature: void class_141d097c8__vf1_off248(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d097c8::vf78 at 0x1409d84ab, through class_141d097c8::vf1_off248 (vf1__purecall)
 */
struct class_141a60828; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1409d9c60 class_141d097c8__vf1_off248 (63 bytes)
void class_141d097c8__vf1_off248(struct class_141a60828 *this)
{
    void *v1, *v2;

    v1 = (void *)this + 64;
    if (*(uint64_u *)v1 != 0) {
        return;
    }
    v2 = (void *)sub_140a16fc0(__noarg, sub_1403ada40());
    *(ptr_u *)v1 = v2;
    VCALL(v2, 78)(v2) /* likely */; return;
}
