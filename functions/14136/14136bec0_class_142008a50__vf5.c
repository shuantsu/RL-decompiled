/* class_142008a50::vf5 @ 0x14136bec0
 * name: class_142008a50::vf5 (vtable); C name class_142008a50__vf5
 * 181 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136beda (indirect)
 *   0x14136bef2 sub_141374040
 *   0x14136befd (indirect)
 *   0x14136bf2b (indirect)
 *   0x14136bf34 sub_14136ee50
 *   0x14136bf3f (indirect)
 *   0x14136bf4b (indirect)
 *   0x14136bf54 (indirect)
 *   0x14136bf60 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142008cb0 "Scaleform::Render::HAL::BeginFrame"
 * class: class_142008a50 (slot 5, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 5 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i8@rax class_142008a50__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14136ee50_0; /* likely: accessed elsewhere (types.h) */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x14136bec0 class_142008a50__vf5 (181 bytes)
// likely: the result (heuristic)
int8_t class_142008a50__vf5(struct class_142008a50 *this)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4;
    struct class_141dff640 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->vt->vf57(this, 1) /* likely */;
    v2 = *(ptr_u *)v1;
    v3 = (void *)sub_141374040(shadow_0, "Scaleform::Render::HAL::BeginFrame");
    VTCALL(v2, 2)(v1, v3) /* likely */;
    v4 = this->f0x10_32;
    if (((uint8_t)v4 & 1) != 0 && !((v4 >> 13) & 1)) {
        this->f0x10_32 = v4 | 2;
        sub_14136ee50(this->vt->vf61(this) /* likely */);
        v5 = (void *)this->vt->vf59__purecall(this) /* likely */;
        VCALL(v5, 3)(v5) /* likely */;
        v6 = (struct class_141dff640 *)this->vt->vf58__purecall(this) /* likely */;
        v6->vt->vf9(v6) /* likely */;
        return 1;
    }
    return 0;
}
