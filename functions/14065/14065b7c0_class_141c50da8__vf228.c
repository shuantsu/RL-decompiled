/* class_141c50da8::vf228 @ 0x14065b7c0
 * name: class_141c50da8::vf228 (vtable); C name class_141c50da8__vf228
 * 601 bytes, 24 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b848 (indirect)
 *   0x14065b905 sub_140657a20
 *   0x14065b9a3 sub_140657a20
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 228, introduced)
 * vtable slots:
 *   slot 228 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i32@rax class_141c50da8__vf228(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c50da8::vf226 at 0x140654151, through class_141c50da8::vf228
 * virtual caller (likely): class_141c50da8::vf226 at 0x140654219, through class_141c50da8::vf228
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x388_32, f0x390_64, f0x3a0_64, f0x3a8_32, f0x3c0_32 */

struct s_14065b7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b7c0_32) == 21, "");

struct s_14065b7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b7c0_33) == 908, "");

struct s_14065b7c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b7c0_34) == 12, "");

struct s_14065b7c0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b7c0_35) == 12, "");

// 0x14065b7c0 class_141c50da8__vf228 (601 bytes)
// likely: the result (heuristic)
int32_t class_141c50da8__vf228(struct class_141c50da8 *this, int32_t a2, int32_t a3, uint8_t a4)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v16, v17, v23, v24;
    bool v4;
    struct s_14065b7c0_32 *v7;
    struct s_14065b7c0_33 *v8;
    uint32_t v9;
    float v10, v11, v12, v13, v14, v19, v20, v21, v25, v26, v27, v29, v30, v31;
    uint16_t v15, v22;
    struct s_14065b7c0_34 *v18;
    struct s_14065b7c0_35 *v28;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (void *)this->f0x390_64;
    v2 = (int64_t)a2 * 152;
    local_78 = 0;
    v3 = (int64_t)a3 * 24;
    local_70 = 0;
    v4 = a4 != 1;
    if (v4) {
        v5 = *(ptr_u *)(v1 + v2 + 56);
    } else {
        v5 = *(ptr_u *)(v1 + v2 + 72);
    }
    if ((uint32_t)this->vt->vf231(this, *(uint16_u *)(v5 + v3 + 16), &local_78) /* likely */ == 0) {
        return 0;
    }
    v6 = (void *)this->f0x390_64;
    if (v4) {
        v7 = (struct s_14065b7c0_32 *)(v3 + *(uint64_u *)(v6 + v2 + 56));
    } else {
        v7 = (struct s_14065b7c0_32 *)(v3 + *(uint64_u *)(v6 + v2 + 72));
    }
    v8 = (struct s_14065b7c0_33 *)local_78;
    v9 = v8->f0x388_32;
    if (!(((v9 | this->f0x388_32) >> 8) & 1)) {
        return 1;
    }
    v10 = this->f0x3c0_f32;
    v11 = v10 * v10;
    if ((v9 >> 8) & 1) {
        if ((v7->f0x14_8 & 2) == 0) {
            v12 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
        } else {
            v15 = v7->f0x12_16;
            if ((int32_t)this->f0x3a8_32 <= v15) {
                v12 = 0.0f;
                v13 = 0.0f;
                v14 = 0.0f;
            } else {
                v16 = this->f0x3a0_64 + (uint64_t)v15 * 24;
                v17 = *(uint64_u *)v16;
                v13 = *(float_u *)(v16 + 8);
                local_88 = v17;
                v12 = as_f32((uint32_t)v17);
                v14 = as_f32((uint32_t)(v17 >> 32));
            }
        }
        v18 = (struct s_14065b7c0_34 *)sub_140657a20(v8, &local_88, local_70);
        v19 = v12 - v18->f0x0_f32;
        v20 = v13 - v18->f0x8_f32;
        v21 = v14 - v18->f0x4_f32;
        if (v19 * v19 + v21 * v21 + v20 * v20 > v11) {
            return 0;
        }
    }
    if ((this->f0x388_32 & 0x100) == 0) {
        return 1;
    }
    if ((v7->f0x14_8 & 2) != 0) {
        v22 = v7->f0x12_16;
        if ((int32_t)this->f0x3a8_32 > v22) {
            v23 = this->f0x3a0_64 + (uint64_t)v22 * 24;
            v24 = *(uint64_u *)(v23 + 12);
            v25 = *(float_u *)(v23 + 20);
            local_88 = v24;
            v26 = as_f32((uint32_t)v24);
            v27 = as_f32((uint32_t)(v24 >> 32));
            v28 = (struct s_14065b7c0_35 *)sub_140657a20(this, &local_88, (uint32_t)a2);
            v29 = v26 - v28->f0x0_f32;
            v30 = v27 - v28->f0x4_f32;
            v31 = v25 - v28->f0x8_f32;
            return (uint32_t)!(v29 * v29 + v30 * v30 + v31 * v31 > v11);
        }
    }
    v26 = 0.0f;
    v27 = 0.0f;
    v25 = 0.0f;
    v28 = (struct s_14065b7c0_35 *)sub_140657a20(this, &local_88, (uint32_t)a2);
    v29 = v26 - v28->f0x0_f32;
    v30 = v27 - v28->f0x4_f32;
    v31 = v25 - v28->f0x8_f32;
    return (uint32_t)!(v29 * v29 + v30 * v30 + v31 * v31 > v11);
}
