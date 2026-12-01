/* class_141d88ba0::vf78 @ 0x140c170a0
 * name: class_141d88ba0::vf78 (vtable); C name class_141d88ba0__vf78
 * 309 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17106 (indirect)
 *   0x140c1714d sub_140324820
 *   0x140c17166 sub_140324820
 *   0x140c171a7 sub_140324c10
 * tail calls:
 *   class_141d88650::vf78
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d88ba0 (slot 78, overrides class_141d88650::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d88ba0 vtable_141d88ba0 [code]
 * interface:
 *   signature: void class_141d88ba0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88ba0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8, f0xa8_64, f0xb0_32, f0xb4_32 */

// 0x140c170a0 class_141d88ba0__vf78 (309 bytes)
// likely: that there is no result (heuristic)
void class_141d88ba0__vf78(struct class_141d88ba0 *this)
{
    uint64_t v1, v6, v7, v8, v10, v12, v13;
    int32_t v2, v4, v5;
    void *v3, *v9, *v11;

    if (this->f0x70_64 == 0 || (this->f0x78_8 & 1) != 0) {
        class_141d88650__vf78((struct class_141d88650 *)this); return;
    }
    if ((int32_t)this->f0xb0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_14250ade0;
            VCALL(v3, 9)(v3, *(uint64_u *)(this->f0xa8_64 + v1 + 80)) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 184;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xb0_32);
    }
    v5 = this->f0xb0_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = this->f0xa8_64 + v6;
            *(uint64_u *)(v8 + 168) = 0;
            v9 = (void *)(v8 + 160);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v8 + 56) = 0;
            v11 = (void *)(v8 + 48);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v6 = v6 + 184;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    this->f0xb0_32 = 0;
    if (this->f0xb4_32 != 0) {
        this->f0xb4_32 = 0;
        v13 = this->f0xa8_64;
        if (v13 != 0) {
            this->f0xa8_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    class_141d88650__vf78((struct class_141d88650 *)this); return;
}
