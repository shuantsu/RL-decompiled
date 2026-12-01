/* class_141c89fd8::vf93 @ 0x140727460
 * name: class_141c89fd8::vf93 (vtable); C name class_141c89fd8__vf93
 * 593 bytes, 46 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140727488 (indirect)
 *   0x14072761a sub_1405ca510
 *   0x140727653 sub_1403a9c70
 *   0x140727664 (indirect)
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fbc70 g_1424fbc70 read 8
 * class: class_141c89fd8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c89fd8 vtable_141c89fd8 [code]
 * interface:
 *   signature: void class_141c89fd8__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c89fd8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc8_64, f0xd0_32, f0xd8_8 */

struct s_140727460_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140727460_32 * */
    uint8_t _pad_0x48[28];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_2) == 104, "");

struct s_140727460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140727460_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_32) == 72, "");

struct s_140727460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_33) == 252, "");

struct s_140727460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140727460_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_34) == 72, "");

struct s_140727460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_35) == 552, "");

struct s_140727460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727460_36) == 228, "");

// 0x140727460 class_141c89fd8__vf93 (593 bytes)
// likely: that there is no result (heuristic)
void class_141c89fd8__vf93(struct class_141c89fd8 *this, float a2, struct s_140727460_2 *a3, uint32_t a4)
{
    struct s_140727460_32 *v1;
    struct s_140727460_33 *v2;
    struct s_140727460_36 *v3;
    uint64_t v4, v17, v24, v25, v26, v28;
    uint32_t v5, v6, v7, v8;
    float v9, v10, v12, v13, v18, v19, v20;
    bool v11;
    int32_t v14, v15, v16, v29, v30;
    void *v21, *v27;
    uint8_t v22, v23;

    v1 = (struct s_140727460_32 *)a3->f0x40_64;
    v2 = (struct s_140727460_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(this->f0x40_64 + 64);
    v4 = *(uint64_u *)(a3->f0x40_64 + 64) + 548;
    v5 = *(uint32_u *)v4;
    v6 = v5 & 1;
    if (v6 == 0 || (int8_t)v5 >= 0) {
        if (a4 == 0) {
            v7 = 0;
        } else if (v6 != 0) {
            v7 = 0;
        } else if (!(a3->f0x64_f32 > a2)) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    } else {
        v7 = 1;
    }
    if (a4 == 0) {
        v8 = 1;
    } else {
        v8 = ((uint32_t)this->f0xd8_8 >> 2) & 1;
    }
    v9 = a3->f0x64_f32;
    if (v7 != 0) {
        if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
            v10 = a2;
        } else {
            v10 = a2 - 0.0001f;
        }
        v11 = (this->f0xd8_8 & 2) == 0;
        v12 = v9;
        v9 = v10;
    } else {
        v13 = v3->f0xe0_f32;
        if (f32_unordered(a2, v13) || f32_lessgreater(a2, v13)) {
            v12 = a2;
        } else {
            v12 = a2 + 0.0001f;
        }
        v11 = (this->f0xd8_8 & 1) == 0;
    }
    if (v11 || v8 == 0) {
        a3->f0x64_f32 = a2;
        return;
    }
    v14 = this->f0xd0_32;
    if (v14 < 1) {
        a3->f0x64_f32 = a2;
        return;
    }
    v15 = 0;
    v16 = v14;
    do {
        if (v7 == 0) {
            v17 = this->f0xc8_64 + ((int64_t)v15 << 3);
            v18 = *(float_u *)v17;
            if (!(v18 >= v9)) goto continue_b41;
            v19 = v18;
        } else {
            v17 = this->f0xc8_64 + ((int64_t)(~v15 + v16) << 3);
            v20 = *(float_u *)v17;
            if (!(v20 > v9)) goto continue_b41;
            v19 = v20;
        }
        if (!(v12 >= v19)) goto continue_b41;
        v21 = (void *)(v17 + 5);
        v22 = *(uint8_t *)v21;
        if (v22 != 1) {
            if (v22 == 2 && (*(uint32_u *)v4 & 0x8000) != 0) goto continue_b41;
        } else if ((*(uint32_u *)v4 & 0x8000) == 0) goto continue_b41;
        v23 = *(uint8_t *)(v17 + 4);
        if (v23 != 1) {
            if (v23 != 0) {
                if (v23 == 2) {
                    v24 = ~(v2->f0xf8_32 >> 2) & 1;
                    sub_1405ca510(v2, v24);
                }
            } else {
                v25 = v7 ^ 1;
                sub_1405ca510(v2, v25);
            }
        } else {
            v26 = v7;
            sub_1405ca510(v2, v26);
        }
        if ((*(uint32_u *)v4 & 0x800) == 0 && *(uint8_t *)v21 == 0) {
            v27 = (void *)v2->f0x0_64;
            v2->f0xf8_32 = v2->f0xf8_32 | 0x200000;
            v28 = *(uint64_u *)(v27 + 536);
            ((fn_t)v28)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fbc70, 0), 0, 0) /* likely */;
        }
    continue_b41:
        v29 = this->f0xd0_32;
        v30 = v15 + 1;
        v15 = v30;
        v16 = v29;
    } while (v15 < v16);
    a3->f0x64_f32 = a2;
    return;
}
