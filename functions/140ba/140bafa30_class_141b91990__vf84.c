/* class_141b91990::vf84 @ 0x140bafa30
 * name: class_141b91990::vf84 (vtable); C name class_141b91990__vf84
 * 292 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bafa5b sub_140ba80c0
 *   0x140bafa80 sub_1402d7bd0
 *   0x140bafaa8 sub_140324c10
 *   0x140bafae7 sub_140ba7ba0
 *   0x140bafaf5 sub_1403488f0
 *   0x140bafb06 sub_140348940
 *   0x140bafb43 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (slot 84, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 84 of 0x141b91990 vtable_141b91990 [code]
 *   slot 84 of 0x141b92158 vtable_141b92158 [code]
 *   slot 84 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 84 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf84(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x194_32, f0x228_32, f0x420_32, f0x10c0_32, f0xb0c8_64, f0xb0d0_32, f0xb0d4_32 */

// 0x140bafa30 class_141b91990__vf84 (292 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf84(struct class_141b91990 *this, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t v7, v8;

    if (this->f0x194_32 != 0) {
        return;
    }
    if (a3 != 0) {
        sub_140ba80c0(this);
        v1 = this->f0xb0d0_32;
        v2 = this->f0xb0d4_32;
        v3 = v1 + 1;
        this->f0xb0d0_32 = v3;
        if (v3 > v2) {
            v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 4);
            this->f0xb0d4_32 = v4;
            v5 = this->f0xb0c8_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                this->f0xb0c8_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(this->f0xb0c8_64 + ((int64_t)v1 << 2)) = a2;
    }
    sub_140ba7ba0(this, 15);
    v6 = (void *)this + 896;
    sub_1403488f0(v6, 1);
    sub_140348940(v6, a2, 0x4000);
    v7 = this->f0x10c0_32 + this->f0x420_32;
    v8 = this->f0x18c_32 << 3;
    this->f0x228_32 = 0;
    if (v7 == v8) {
        this->vt->vf85(this, 0, 0) /* likely */;
    }
    return;
}
