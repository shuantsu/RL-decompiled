/* class_141bcf2d8::vf79 @ 0x1404c9d30
 * name: class_141bcf2d8::vf79 (vtable); C name class_141bcf2d8__vf79
 * 307 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9d75 sub_1404fb520
 *   0x1404c9d8a (indirect)
 *   0x1404c9d9f (indirect)
 *   0x1404c9daf (indirect)
 *   0x1404c9e10 (indirect)
 *   0x1404c9e25 (indirect)
 *   0x1404c9e50 (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb4670 u"UMaterialExpressionAntialiasedTextureMask> Missing input tex..."
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 * class: class_141bcf2d8 (slot 79, overrides class_141bce930::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 * interface:
 *   signature: i64@rax class_141bcf2d8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcf2d8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x138_32, f0x138_64, f0x158_32, f0x15c_8 */

// 0x1404c9d30 class_141bcf2d8__vf79 (307 bytes)
// likely: the result (heuristic)
uint64_t class_141bcf2d8__vf79(struct class_141bcf2d8 *this, void *a2)
{
    uint64_t v1, v3, v5, v6;
    void *v2;
    int32_t v4;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"UMaterialExpressionAntialiasedTextureMask> Missing input texture") /* likely */;
    }
    if (this->f0xc8_64 == 0) {
        VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v1) /* likely */;
    } else {
        sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v1);
    }
    if ((uint32_t)this->vt->vf100_Bytes(this, this->f0xc0_64) /* likely */ == 0) {
        v2 = (void *)(uint64_t)this->vt;
        v3 = ((struct class_141bcf2d8_vtbl *)v2)->vf101(this) /* likely */;
        return ((struct class_141bcf2d8_vtbl *)v2)->vf95(this, a2, v3) /* likely */;
    }
    v4 = this->f0x138_32;
    if (v4 < 0 || v4 >= *(int32_u *)&g_1424f1f20 || *(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)v4 << 3)) == 0 || v4 == 0) {
        VCALL(a2, 39)(a2, this->f0xc0_64, /*out rax*/ &v5) /* likely */;
    } else {
        VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64, /*out rax*/ &v5) /* likely */;
    }
    v6 = *(uint64_u *)(*(uint64_u *)a2 + 728);
    return ((fn_t)v6)(a2, (uint32_t)v5, (uint32_t)v1, v6, this->f0x15c_8) /* likely */;
}
