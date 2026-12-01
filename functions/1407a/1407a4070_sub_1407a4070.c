/* sub_1407a4070 @ 0x1407a4070
 * 794 bytes, 23 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a40bf sub_1407cb0e0
 *   0x1407a41e1 sub_1407cdc10
 *   0x1407a421f sub_14080a340
 *   0x1407a42d8 sub_1402d7bd0
 *   0x1407a42f6 sub_140324c10
 *   0x1407a430b sub_14079d750
 *   0x1407a431a sub_140324820
 *   0x1407a4329 sub_140324820
 *   0x1407a4338 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i16@rax sub_1407a4070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a4070_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4070_1) == 12, "");

struct s_1407a4070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[588];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4070_0) == 924, "");

struct s_1407a4070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4070_32) == 1388, "");

// 0x1407a4070 sub_1407a4070 (794 bytes)
// likely: the result (heuristic)
int16_t sub_1407a4070(struct s_1407a4070_0 *a1, struct s_1407a4070_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v10, v11, v13, v15, v23, v24, v25, v26;
    float v3, v4, v5, v7, v12, v16, v17, v18;
    int32_t v6, v9, v14, v19, v20, v21, v22;
    void *v8;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    v1 = sub_1407cb0e0(a1, a2, a3, -1.0f, 0, 0xbf800000);
    if ((uint16_t)v1 != 0xffff) {
        return v1;
    }
    if ((uint32_t)a3 == 0 || a1->f0x2bc_32 == 0) {
        v2 = a2->f0x0_64;
        local_d0 = a2->f0x8_32;
        *(uint64_u *)local_d8 = v2;
    } else {
        v3 = a2->f0x8_f32;
        v4 = a2->f0x4_f32;
        v5 = a2->f0x0_f32;
        *(float_u *)local_d8 = v4 * a1->f0x370_f32 + v5 * a1->f0x360_f32 + v3 * a1->f0x380_f32 + a1->f0x390_f32;
        *(float_u *)&local_d8[4] = v5 * a1->f0x364_f32 + v4 * a1->f0x374_f32 + v3 * a1->f0x384_f32 + a1->f0x394_f32;
        local_d0 = as_u32(v5 * a1->f0x368_f32 + v4 * a1->f0x378_f32 + v3 * a1->f0x388_f32 + a1->f0x398_f32);
    }
    *(uint64_u *)local_b8 = *(uint64_u *)local_d8;
    local_b0 = local_d0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_cc = 0x40400000;
    local_c8 = 0x40400000;
    local_c4 = 0x40400000;
    sub_1407cdc10(a1, local_b8, &local_cc, &local_a8);
    v6 = *(uint32_u *)local_a0;
    if (v6 >= 1) {
        v7 = as_f32(local_b0);
        v8 = (void *)local_a8;
        v9 = 0;
        do {
            v10 = *(uint16_u *)v8;
            v11 = v10 * 56;
            v12 = *(float_u *)(a1->f0x60_64 + v11 + 8) - v7;
            if (*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v12) & 0x7fffffff)) {
                v13 = v11 + a1->f0x60_64 + 8;
                *(float_u *)v13 = f32_max_x86(*(float_u *)v13, v7);
                goto L_b17;
            }
            v14 = v9 + 1;
            v8 = v8 + 2;
            v9 = v14;
        } while (v9 < v6);
    }
    v15 = *(uint64_u *)local_d8;
    *(uint64_u *)local_b8 = v15;
    local_98 = v15;
    v16 = *(float_u *)&local_b8[4];
    local_94 = as_u32(v16);
    local_90 = local_d0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v17 = as_f32((uint32_t)v15) * 0.2f;
    v18 = v16 * 0.2f;
    local_68 = ((f32_to_i32_nearest(v18 + v18 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v17 + v17 + 0.5f) >> 1);
    v19 = a1->f0x68_32;
    v20 = v19 + 1;
    a1->f0x68_32 = v20;
    v21 = a1->f0x6c_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 56);
        a1->f0x6c_32 = v22;
        v23 = a1->f0x60_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x60_64 = sub_140324c10(v23, (uint32_t)(v22 * 56), 8) /* likely */;
        }
    }
    sub_14079d750((int64_t)v19 * 56 + a1->f0x60_64, &local_98);
    v24 = local_78;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    v25 = local_88;
    if (v25 == 0) {
        v10 = v19;
    } else {
        sub_140324820(v25) /* likely */;
        v10 = v19;
    }
L_b17:
    v26 = local_a8;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return (uint64_t)(uint16_t)v10;
}
