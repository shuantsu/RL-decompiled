/* class_141bd65c8::vf128 @ 0x14050ba00
 * name: class_141bd65c8::vf128 (vtable); C name class_141bd65c8__vf128
 * 322 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050ba86 sub_1402d7bd0
 *   0x14050baa6 sub_140324c10
 * tail calls:
 *   sub_1404fd710
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bd65c8 (slot 128, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 128 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 128 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf128(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x350_64, f0x358_32, f0x35c_32 */

struct s_14050ba00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ba00_2) == 16, "");

struct s_14050ba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ba00_32) == 24, "");

// 0x14050ba00 class_141bd65c8__vf128 (322 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf128(struct class_141bd65c8 *this, uint64_t a2, struct s_14050ba00_2 *a3)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3;
    int64_t v5;
    struct s_14050ba00_32 *v6;
    uint64_t v10, v11;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = this->f0x358_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x350_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v2 + (int64_t)v4 * 40;
                if (v6 != NULL) goto L_b10;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 40;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = this->f0x35c_32;
    v8 = this->f0x358_32;
    v9 = v8 + 1;
    this->f0x358_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 40);
        this->f0x35c_32 = v10;
        v11 = this->f0x350_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x350_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 3, 8) /* likely */;
        }
    }
    v12 = a3->f0x8_f32 - 1.0f;
    v6 = (struct s_14050ba00_32 *)(this->f0x350_64 + (int64_t)v8 * 40);
    *(uint64_u *)v6 = a2;
    *(uint64_u *)((void *)v6 + 32) = 0;
    *(uint64_u *)((void *)v6 + 24) = 0;
    v6->f0x10_f32 = v12;
L_b10:
    v13 = v6->f0x8_f32;
    v14 = a3->f0x0_f32;
    if (f32_unordered(v13, v14) || f32_lessgreater(v13, v14)) {
        *(uint128_u *)&v6->f0x8_32 = *(uint128_u *)a3;
        sub_1404fd710(this, v6); return;
    }
    v15 = v6->f0xc_f32;
    v16 = a3->f0x4_f32;
    if (f32_unordered(v15, v16) || f32_lessgreater(v15, v16)) {
        *(uint128_u *)&v6->f0x8_32 = *(uint128_u *)a3;
        sub_1404fd710(this, v6); return;
    }
    v17 = v6->f0x10_f32;
    v18 = a3->f0x8_f32;
    if (!f32_unordered(v17, v18) && !f32_lessgreater(v17, v18)) {
        v19 = v6->f0x14_f32;
        v20 = a3->f0xc_f32;
        if (!f32_unordered(v19, v20) && !f32_lessgreater(v19, v20)) {
            return;
        }
    }
    *(uint128_u *)&v6->f0x8_32 = *(uint128_u *)a3;
    sub_1404fd710(this, v6); return;
}
