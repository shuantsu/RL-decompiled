/* ExtensionScreenSpaceSurface::vf2 @ 0x141726490
 * name: ExtensionScreenSpaceSurface::vf2 (vtable); C name ExtensionScreenSpaceSurface__vf2
 * 219 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141726537 sub_1417259d0
 *   0x14172654f sub_141727620
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionScreenSpaceSurface (slot 2, introduced) [likely]
 * vtable slots:
 *   slot 2 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: void ExtensionScreenSpaceSurface__vf2(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_8, f0x274_32, f0x278_32 */

// 0x141726490 ExtensionScreenSpaceSurface__vf2 (219 bytes)
// likely: that there is no result (heuristic)
void ExtensionScreenSpaceSurface__vf2(struct ExtensionScreenSpaceSurface *this, void *a2, float a3, float a4)
{
    void *v1;
    uint64_t v2, v3;

    v1 = a2 + 4;
    v2 = 2;
    do {
        v3 = (uint64_t)this - (uint64_t)a2 + (uint64_t)v1;
        *(uint32_u *)(v3 + 488) = *(uint32_u *)(v1 - 4);
        *(uint32_u *)(v3 + 492) = *(uint32_u *)v1;
        *(uint32_u *)(v3 + 496) = *(uint32_u *)(v1 + 4);
        *(uint32_u *)(v3 + 500) = *(uint32_u *)(v1 + 8);
        *(uint32_u *)(v3 + 504) = *(uint32_u *)(v1 + 12);
        *(uint32_u *)(v3 + 508) = *(uint32_u *)(v1 + 16);
        *(uint32_u *)(v3 + 512) = *(uint32_u *)(v1 + 20);
        *(uint32_u *)(v3 + 516) = *(uint32_u *)(v1 + 24);
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1417259d0((void *)this + 492, (void *)this + 556);
    this->f0x274_32 = as_u32(a3);
    this->f0x278_32 = as_u32(a4);
    sub_141727620(this);
    this->f0x1e8_8 = 1;
    return;
}
