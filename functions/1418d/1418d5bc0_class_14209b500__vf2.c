/* class_14209b500::vf2 @ 0x1418d5bc0
 * name: class_14209b500::vf2 (vtable); C name class_14209b500__vf2
 * 582 bytes, 6 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d5c82 sub_1409c4cc0
 *   0x1418d5c8d (indirect)
 *   0x1418d5ca8 (indirect)
 *   0x1418d5cb5 (indirect)
 *   0x1418d5d65 sub_1409c4cc0
 *   0x1418d5de3 sub_14185aa50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b500 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14209b500 vtable_14209b500 [code]
 * interface:
 *   signature: void class_14209b500__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b500; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x98_64 */

struct s_1418d5bc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5bc0_1) == 24, "");

struct s_1418d5bc0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418d5bc0_32) == 96, "");

struct s_1418d5bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5bc0_33) == 212, "");

// 0x1418d5bc0 class_14209b500__vf2 (582 bytes)
// likely: that there is no result (heuristic)
void class_14209b500__vf2(struct class_14209b500 *this, struct s_1418d5bc0_1 *a2)
{
    struct s_1418d5bc0_32 *v1, *v13;
    uint128_t v2, v3;
    uint32_t v4, v5;
    float v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    void *v8, *v14;
    struct s_1418d5bc0_33 *v22;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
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

    v1 = (struct s_1418d5bc0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = *(uint128_u *)((void *)this + 24);
        v3 = *(uint128_u *)((void *)this + 40);
        local_78 = this->f0x38_32;
        local_98 = v2;
        local_74 = this->f0x3c_32;
        v4 = this->f0x44_32;
        local_88 = v3;
        v5 = this->f0x40_32;
        local_6c = v4;
        local_70 = v5;
    } else {
        v6 = this->f0x40_f32;
        v7 = this->f0x3c_f32;
        v8 = (void *)this + 24;
        v9 = this->f0x44_f32;
        v10 = v7 * v1->f0x48_f32 + v6 * v1->f0x4c_f32 + v9 * v1->f0x50_f32;
        v11 = v7 * v1->f0x3c_f32 + v6 * v1->f0x40_f32 + v9 * v1->f0x44_f32;
        local_74 = as_u32(v6 * v1->f0x34_f32 + v7 * v1->f0x30_f32 + v9 * v1->f0x38_f32 + v1->f0x54_f32);
        v12 = v11 + v1->f0x58_f32;
        local_6c = as_u32(v10 + v1->f0x5c_f32);
        local_70 = as_u32(v12);
        sub_1409c4cc0(&local_98, (void *)v1 + 48, v8);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v8) /* likely */ != 0) {
            v13 = (struct s_1418d5bc0_32 *)this->f0x48_64;
            v14 = (void *)VCALL(v13, 4)(v13) /* likely */;
            VCALL(v14, 9)(v14, &local_60) /* likely */;
            v15 = as_f32(local_74);
            v16 = as_f32(local_70);
            v17 = as_f32(local_6c);
            v18 = as_f32(local_50) * v16 + as_f32(local_54) * v15 + as_f32(local_4c) * v17;
            v19 = as_f32(local_44) * v16 + as_f32(local_48) * v15;
            v20 = as_f32(local_40) * v17;
            v21 = as_f32(local_34);
            local_74 = as_u32(as_f32(local_3c) + (v16 * as_f32(local_5c) + as_f32(local_60) * v15 + v17 * as_f32(local_58)));
            local_70 = as_u32(as_f32(local_38) + v18);
            local_6c = as_u32(v21 + (v19 + v20));
            sub_1409c4cc0(&local_98, &local_60, &local_98);
        }
    }
    v22 = (struct s_1418d5bc0_33 *)this->f0x98_64;
    a2->f0x0_32 = v22->f0xbc_32;
    a2->f0x4_32 = v22->f0xc0_32;
    a2->f0x8_32 = v22->f0xc4_32;
    a2->f0xc_32 = v22->f0xc8_32;
    a2->f0x10_32 = v22->f0xcc_32;
    a2->f0x14_32 = v22->f0xd0_32;
    sub_14185aa50(a2, &local_98, &local_74);
    return;
}
