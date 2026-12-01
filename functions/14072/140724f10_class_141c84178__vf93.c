/* class_141c84178::vf93 @ 0x140724f10
 * name: class_141c84178::vf93 (vtable); C name class_141c84178__vf93
 * 401 bytes, 37 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140725074 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c84178 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c84178 vtable_141c84178 [code]
 * interface:
 *   signature: void class_141c84178__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140724f10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140724f10_32 * */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724f10_2) == 100, "");

struct class_141c84178; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc8_64, f0xd0_32, f0xd8_8 */

struct s_140724f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140724f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724f10_32) == 72, "");

struct s_140724f10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[540];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724f10_33) == 552, "");

struct s_140724f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140724f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724f10_34) == 72, "");

struct s_140724f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724f10_35) == 228, "");

// 0x140724f10 class_141c84178__vf93 (401 bytes)
// likely: that there is no result (heuristic)
void class_141c84178__vf93(struct class_141c84178 *this, float a2, struct s_140724f10_2 *a3, uint32_t a4)
{
    struct s_140724f10_33 *v1;
    uint32_t v2, v4, v5, v7, v14;
    struct s_140724f10_35 *v3;
    float v6, v9, v10, v12, v15;
    void *v8, *v11;
    uint64_t v13;
    int32_t v16;

    v1 = *(ptr_u *)(a3->f0x40_64 + 64);
    v2 = v1->f0x224_32;
    v3 = *(ptr_u *)(this->f0x40_64 + 64);
    v4 = v2 & 1;
    if (v4 == 0 || (int8_t)v2 > -1) {
        if (a4 == 0) {
            v5 = 0;
            v6 = a3->f0x60_f32;
        } else if (v4 != 0) {
            v5 = 0;
            v6 = a3->f0x60_f32;
        } else {
            v6 = a3->f0x60_f32;
            if (!(v6 > a2)) {
                v5 = 0;
                v6 = a3->f0x60_f32;
            } else {
                v5 = 1;
            }
        }
    } else {
        v5 = 1;
        v6 = a3->f0x60_f32;
    }
    if (a4 == 0) {
        v7 = 1;
    } else {
        if ((this->f0xd8_8 & 4) != 0 && v5 == 0) {
            v8 = (void *)a3 + 96;
            v7 = 1;
            goto L_b14;
        }
        v7 = 0;
    }
    if (v5 != 0) {
        if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
            v9 = a2;
        } else {
            v9 = a2 - 0.0001f;
        }
        if ((this->f0xd8_8 & 2) != 0) {
            v10 = v6;
            v11 = (void *)a3 + 96;
            v6 = v9;
            goto L_b24;
        }
        v8 = (void *)a3 + 96;
        *(float_u *)v8 = a2;
        return;
    }
    v8 = (void *)a3 + 96;
L_b14:
    v12 = v3->f0xe0_f32;
    if (f32_unordered(a2, v12) || f32_lessgreater(a2, v12)) {
        v10 = a2;
        v11 = v8;
    } else {
        v10 = a2 + 0.0001f;
        v11 = (void *)a3 + 96;
    }
    if ((this->f0xd8_8 & 1) == 0) {
        *(float_u *)v8 = a2;
        return;
    }
L_b24:
    if (v7 == 0) {
        *(float_u *)v11 = a2;
        return;
    }
    if ((int32_t)this->f0xd0_32 < 1) {
        *(float_u *)v11 = a2;
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(float_u *)(v13 + this->f0xc8_64);
        if (v5 != 0) {
            if (!(v15 > v6) || !(v10 >= v15)) goto continue_b33;
        } else if (!(v15 >= v6) || !(v10 > v15)) goto continue_b33;
        VCALL(v1, 110)(v1, this, v14) /* likely */;
    continue_b33:
        v16 = v14 + 1;
        v13 = v13 + 12;
        v14 = v16;
    } while ((int32_t)v14 < (int32_t)this->f0xd0_32);
    a3->f0x60_f32 = a2;
    return;
}
