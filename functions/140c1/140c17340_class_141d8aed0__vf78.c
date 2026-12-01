/* class_141d8aed0::vf78 @ 0x140c17340
 * name: class_141d8aed0::vf78 (vtable); C name class_141d8aed0__vf78
 * 275 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c173a6 (indirect)
 *   0x140c173e6 sub_140324820
 *   0x140c17425 sub_140324c10
 * tail calls:
 *   class_141d8a7d0::vf78
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8aed0 (slot 78, overrides class_141d8a7d0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: void class_141d8aed0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8, f0xb0_64, f0xb8_32, f0xbc_32 */

// 0x140c17340 class_141d8aed0__vf78 (275 bytes)
// likely: that there is no result (heuristic)
void class_141d8aed0__vf78(struct class_141d8aed0 *this)
{
    uint64_t v1, v6, v7, v8, v10, v11;
    int32_t v2, v4, v5;
    void *v3, *v9;

    if (this->f0x70_64 == 0 || (this->f0x78_8 & 1) != 0) {
        class_141d8a7d0__vf78((struct class_141d8a7d0 *)this); return;
    }
    if ((int32_t)this->f0xb8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_14250ade0;
            VCALL(v3, 9)(v3, *(uint64_u *)(this->f0xb0_64 + v1 + 80)) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 88;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xb8_32);
    }
    v5 = this->f0xb8_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = this->f0xb0_64 + v6;
            *(uint64_u *)(v8 + 56) = 0;
            v9 = (void *)(v8 + 48);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v6 = v6 + 88;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    this->f0xb8_32 = 0;
    if (this->f0xbc_32 != 0) {
        this->f0xbc_32 = 0;
        v11 = this->f0xb0_64;
        if (v11 != 0) {
            this->f0xb0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    class_141d8a7d0__vf78((struct class_141d8a7d0 *)this); return;
}
