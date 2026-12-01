/* class_141bd6a58::vf129 @ 0x14050b080
 * name: class_141bd6a58::vf129 (vtable); C name class_141bd6a58__vf129
 * 324 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b10e sub_1402d7bd0
 *   0x14050b12e sub_140324c10
 *   0x14050b1b4 sub_1404fde00
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bd6a58 (slot 129, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 129 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf129(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_32, f0x33c_32 */

struct s_14050b080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b080_32) == 52, "");

// 0x14050b080 class_141bd6a58__vf129 (324 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf129(struct class_141bd6a58 *this, uint64_t a2, float a3)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050b080_32 *v6;
    uint64_t v10, v11;
    float v15;

    v1 = this->f0x338_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x330_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 80;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 80;
        if (v6 != NULL) goto L_b11;
    }
L_b6:
    v7 = this->f0x33c_32;
    v8 = this->f0x338_32;
    v9 = v8 + 1;
    this->f0x338_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 80);
        this->f0x33c_32 = v10;
        v11 = this->f0x330_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x330_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 4, 8) /* likely */;
        }
    }
    v6 = (struct s_14050b080_32 *)((int64_t)v8 * 80 + this->f0x330_64);
    *(uint128_u *)((void *)v6 + 56) = 0;
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 2;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint32_u *)((void *)v6 + 16) = 0xbf800000;
    v6->f0x30_f32 = a3 - 1.0f;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
L_b11:
    v15 = v6->f0x30_f32;
    if (f32_unordered(v15, a3) || f32_lessgreater(v15, a3)) {
        v6->f0x30_f32 = a3;
        sub_1404fde00(this, v6);
    }
    return;
}
