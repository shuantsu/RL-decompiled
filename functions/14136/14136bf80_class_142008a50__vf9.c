/* class_142008a50::vf9 @ 0x14136bf80
 * name: class_142008a50::vf9 (vtable); C name class_142008a50__vf9
 * 205 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136bf9a (indirect)
 *   0x14136bfb2 sub_141374040
 *   0x14136bfbd (indirect)
 *   0x14136bfde (indirect)
 *   0x14136bfef (indirect)
 *   0x14136bffb (indirect)
 *   0x14136c02f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142008d00 "Scaleform::Render::HAL::BeginScene"
 * class: class_142008a50 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i8@rax class_142008a50__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e676, through class_142008a50::vf9
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x210_32, f0x214_32, f0x218_32, f0x218_64, f0x220_16 */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x14136bf80 class_142008a50__vf9 (205 bytes)
// likely: the result (heuristic)
int8_t class_142008a50__vf9(struct class_142008a50 *this)
{
    void *v1, *v2, *v3;
    struct class_141dff640 *v4;
    uint32_t v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->vt->vf57(this, 2) /* likely */;
    v2 = *(ptr_u *)v1;
    v3 = (void *)sub_141374040(shadow_0, "Scaleform::Render::HAL::BeginScene");
    VTCALL(v2, 2)(v1, v3) /* likely */;
    if ((this->f0x10_8 & 2) == 0) {
        return 0;
    }
    if (this->vt->vf58__purecall(this) /* likely */ != 0) {
        v4 = (struct class_141dff640 *)this->vt->vf58__purecall(this) /* likely */;
        v4->vt->vf11_DumpTempAllocsToFile(v4) /* likely */;
    }
    v5 = this->f0x210_32;
    this->f0x10_32 = this->f0x10_32 | 4;
    this->f0x218_64 = 3;
    this->f0x220_16 = 0;
    this->f0x214_32 = v5;
    if (v5 != 3) {
        this->vt->vf73__purecall(this, v5) /* likely */;
        this->f0x218_32 = v5;
    }
    return 1;
}
