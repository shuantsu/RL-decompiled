/* class_141ba3d68::vf82 @ 0x140497650
 * name: class_141ba3d68::vf82 (vtable); C name class_141ba3d68__vf82
 * 153 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049765f class_141b84018::vf82
 *   0x140497684 sub_140bc5710
 *   0x1404976bd sub_140bc7c20
 *   0x1404976d9 sub_140bc7c20
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba3d68 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ba3d68 vtable_141ba3d68 [code]
 * interface:
 *   signature: void class_141ba3d68__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3d68; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc0_64, f0xc8_32, f0xd0_8, f0xd0_32 */

struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

// 0x140497650 class_141ba3d68__vf82 (153 bytes)
// likely: that there is no result (heuristic)
void class_141ba3d68__vf82(struct class_141ba3d68 *this, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140bc7c50_2 *v5;
    uint8_t local_18[16];

    class_141b84018__vf82((struct class_141b84018 *)this);
    if (a2 != 0) {
        return;
    }
    v1 = this->f0xd0_32;
    if (((uint8_t)v1 & 4) == 0) {
        return;
    }
    v2 = this->f0x40_64;
    this->f0xd0_32 = v1 & 0xfffffffb;
    sub_140bc5710(local_18, v2);
    if ((this->f0xd0_8 & 1) == 0) {
        sub_140bc7c20(local_18, this->f0x40_64);
        return;
    }
    v3 = (void *)this->f0xc0_64;
    v4 = v3 + ((int64_t)(int32_t)this->f0xc8_32 << 3);
    if (v3 == v4) {
        sub_140bc7c20(local_18, this->f0x40_64);
        return;
    }
    do {
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_140bc7c20(local_18, v5);
        }
        v3 = v3 + 8;
    } while (v3 != v4);
    sub_140bc7c20(local_18, this->f0x40_64);
    return;
}
