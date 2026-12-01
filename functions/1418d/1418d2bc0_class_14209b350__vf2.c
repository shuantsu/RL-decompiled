/* class_14209b350::vf2 @ 0x1418d2bc0
 * name: class_14209b350::vf2 (vtable); C name class_14209b350__vf2
 * 585 bytes, 7 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d2c82 sub_1409c4cc0
 *   0x1418d2c8d (indirect)
 *   0x1418d2ca8 (indirect)
 *   0x1418d2cb5 (indirect)
 *   0x1418d2d67 sub_1409c4cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b350 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14209b350 vtable_14209b350 [code]
 * interface:
 *   signature: f32@xmm0 class_14209b350__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b350; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x88_32 */

struct s_1418d2bc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2bc0_1) == 24, "");

struct s_1418d2bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2bc0_32) == 96, "");

// 0x1418d2bc0 class_14209b350__vf2 (585 bytes)
// likely: the result (heuristic)
float class_14209b350__vf2(struct class_14209b350 *this, struct s_1418d2bc0_1 *a2)
{
    struct s_1418d2bc0_32 *v1, *v12;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v7, *v13;
    uint8_t local_98[36];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1418d2bc0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = this->f0x44_f32;
        v3 = this->f0x40_f32;
        v4 = this->f0x3c_f32;
    } else {
        v5 = this->f0x40_f32;
        v6 = this->f0x3c_f32;
        v7 = (void *)this + 24;
        v8 = this->f0x44_f32;
        v9 = v6 * v1->f0x48_f32 + v5 * v1->f0x4c_f32 + v8 * v1->f0x50_f32;
        v10 = v6 * v1->f0x3c_f32 + v5 * v1->f0x40_f32 + v8 * v1->f0x44_f32;
        local_74 = as_u32(v5 * v1->f0x34_f32 + v6 * v1->f0x30_f32 + v8 * v1->f0x38_f32 + v1->f0x54_f32);
        v11 = v10 + v1->f0x58_f32;
        local_6c = as_u32(v9 + v1->f0x5c_f32);
        local_70 = as_u32(v11);
        sub_1409c4cc0(local_98, (void *)v1 + 48, v7);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v7) /* likely */ == 0) {
            v2 = as_f32(local_6c);
            v3 = as_f32(local_70);
            v4 = as_f32(local_74);
        } else {
            v12 = (struct s_1418d2bc0_32 *)this->f0x48_64;
            v13 = (void *)VCALL(v12, 4)(v12) /* likely */;
            VCALL(v13, 9)(v13, &local_60) /* likely */;
            v14 = as_f32(local_6c);
            v15 = as_f32(local_74);
            v16 = as_f32(local_70);
            v17 = as_f32(local_34);
            v18 = as_f32(local_48) * v15 + as_f32(local_44) * v16 + as_f32(local_40) * v14;
            v19 = as_f32(local_38) + (as_f32(local_54) * v15 + as_f32(local_50) * v16 + as_f32(local_4c) * v14);
            local_74 = as_u32(as_f32(local_3c) + (as_f32(local_60) * v15 + as_f32(local_5c) * v16 + as_f32(local_58) * v14));
            local_70 = as_u32(v19);
            local_6c = as_u32(v17 + v18);
            sub_1409c4cc0(local_98, &local_60, local_98);
            v2 = as_f32(local_6c);
            v3 = as_f32(local_70);
            v4 = as_f32(local_74);
        }
    }
    v20 = this->f0x88_f32;
    v21 = v20 + v4;
    a2->f0x8_f32 = v2 - v20;
    a2->f0x4_f32 = v3 - v20;
    a2->f0x0_f32 = v4 - v20;
    a2->f0xc_f32 = v21;
    a2->f0x10_f32 = v20 + v3;
    a2->f0x14_f32 = v20 + v2;
    return v21;
}
