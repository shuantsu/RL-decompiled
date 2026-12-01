/* class_141bd65c8::vf129 @ 0x14050af70
 * name: class_141bd65c8::vf129 (vtable); C name class_141bd65c8__vf129
 * 260 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050aff5 sub_1402d7bd0
 *   0x14050b012 sub_140324c10
 *   0x14050b064 sub_1404fd3f0
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bd65c8 (slot 129, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 129 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 129 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf129(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_32, f0x33c_32 */

struct s_14050af70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050af70_32) == 12, "");

// 0x14050af70 class_141bd65c8__vf129 (260 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf129(struct class_141bd65c8 *this, uint64_t a2, float a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3;
    int64_t v5;
    struct s_14050af70_32 *v6;
    uint64_t v11;
    float v12;

    v1 = this->f0x338_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x330_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 28;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 28;
        if (v6 != NULL) goto L_b11;
    }
L_b6:
    v7 = this->f0x33c_32;
    v8 = this->f0x338_32;
    v9 = v8 + 1;
    this->f0x338_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 28);
        this->f0x33c_32 = v10;
        v11 = this->f0x330_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x330_64 = sub_140324c10(v11, (uint32_t)(v10 * 28), 8) /* likely */;
        }
    }
    v6 = (struct s_14050af70_32 *)((int64_t)v8 * 28 + this->f0x330_64);
    *(uint64_u *)v6 = a2;
    *(uint64_u *)((void *)v6 + 20) = 0;
    *(uint64_u *)((void *)v6 + 12) = 0;
    v6->f0x8_f32 = a3 - 1.0f;
L_b11:
    v12 = v6->f0x8_f32;
    if (f32_unordered(v12, a3) || f32_lessgreater(v12, a3)) {
        v6->f0x8_f32 = a3;
        sub_1404fd3f0(this, v6);
    }
    return;
}
