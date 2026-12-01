/* sub_1418d7250 @ 0x1418d7250
 * 705 bytes, 7 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d7312 sub_1409c4cc0
 *   0x1418d731d (indirect)
 *   0x1418d7338 (indirect)
 *   0x1418d7345 (indirect)
 *   0x1418d73f7 sub_1409c4cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_14209b460 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_1418d7250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b460; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x98_32 */

struct s_1418d7250_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d7250_1) == 24, "");

struct s_1418d7250_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418d7250_32) == 96, "");

// 0x1418d7250 sub_1418d7250 (705 bytes)
// likely: the result (heuristic)
float sub_1418d7250(struct class_14209b460 *this, struct s_1418d7250_1 *a2)
{
    struct s_1418d7250_32 *v1, *v13;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v27,
        v28, v29;
    void *v8, *v14;
    uint32_t v22, v25;
    uint8_t local_98[16];
    uint8_t local_88[16];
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

    v1 = (struct s_1418d7250_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = *(uint128_u *)((void *)this + 40);
        v3 = this->f0x3c_f32;
        v4 = this->f0x40_f32;
        v5 = this->f0x44_f32;
        *(uint128_u *)local_98 = *(uint128_u *)((void *)this + 24);
        *(uint128_u *)local_88 = v2;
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
        sub_1409c4cc0(local_98, (void *)v1 + 48, v8);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v8) /* likely */ == 0) {
            v3 = as_f32(local_74);
            v4 = as_f32(local_70);
            v5 = as_f32(local_6c);
        } else {
            v13 = (struct s_1418d7250_32 *)this->f0x48_64;
            v14 = (void *)VCALL(v13, 4)(v13) /* likely */;
            VCALL(v14, 9)(v14, &local_60) /* likely */;
            v15 = as_f32(local_6c);
            v16 = as_f32(local_70);
            v17 = as_f32(local_74);
            v18 = as_f32(local_34);
            v19 = as_f32(local_44) * v16 + as_f32(local_48) * v17 + as_f32(local_40) * v15;
            v20 = as_f32(local_38) + (as_f32(local_50) * v16 + as_f32(local_54) * v17 + as_f32(local_4c) * v15);
            local_74 = as_u32(as_f32(local_3c) + (as_f32(local_5c) * v16 + as_f32(local_60) * v17 + as_f32(local_58) * v15));
            local_70 = as_u32(v20);
            local_6c = as_u32(v18 + v19);
            sub_1409c4cc0(local_98, &local_60, local_98);
            v3 = as_f32(local_74);
            v4 = as_f32(local_70);
            v5 = as_f32(local_6c);
        }
    }
    v21 = this->f0x98_f32 * 0.5f;
    v22 = *(uint32_u *)local_88;
    a2->f0xc_32 = *(uint32_u *)&local_98[4];
    a2->f0x14_32 = *(uint32_u *)&local_88[12];
    a2->f0x10_32 = v22;
    v23 = v21 * a2->f0xc_f32;
    v24 = v21 * a2->f0x14_f32;
    a2->f0x10_f32 = v21 * a2->f0x10_f32;
    a2->f0xc_f32 = v23;
    a2->f0x14_f32 = v24;
    v25 = a2->f0x14_32;
    v26 = v4 + as_f32(a2->f0x10_32 ^ 0x80000000);
    a2->f0x0_f32 = v3 + as_f32(as_u32(v23) ^ 0x80000000);
    a2->f0x4_f32 = v26;
    v27 = v5 + as_f32(v25 ^ 0x80000000);
    a2->f0x8_f32 = v27;
    v28 = v4 + a2->f0x10_f32;
    v29 = v5 + a2->f0x14_f32;
    a2->f0xc_f32 = v3 + a2->f0xc_f32;
    a2->f0x10_f32 = v28;
    a2->f0x14_f32 = v29;
    return v27;
}
