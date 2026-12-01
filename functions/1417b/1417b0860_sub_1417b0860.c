/* sub_1417b0860 @ 0x1417b0860
 * 814 bytes, 8 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b08d3 (indirect)
 *   0x1417b0ad4 sub_1417b98e0
 *   0x1417b0b7e __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1417b0860(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* struct s_1417b0860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0860_0) == 128, "");

struct s_1417b0860_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0860_32) == 64, "");

// 0x1417b0860 sub_1417b0860 (814 bytes)
// likely: the result (heuristic)
int8_t sub_1417b0860(struct s_1417b0860_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v23;
    void *v2;
    uint32_t v3, v33, v35, v37;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v32;
    struct s_1417b0860_32 *v31, *v34, *v36;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint64_t local_64;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_4c;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (void *)a1->f0x40_64;
        v3 = *(uint32_u *)a3;
        VCALL(v2, 95)(v2, &local_90, 0, 0, v3, 1, 1) /* likely */;
        v4 = as_f32(local_8c);
        v5 = as_f32(local_90);
        v6 = as_f32(local_88);
        v7 = as_f32(local_80);
        v8 = as_f32(local_7c);
        v9 = v8 * a1->f0x10_f32;
        v10 = v5 * a1->f0x14_f32 + v4 * a1->f0x18_f32 + v6 * a1->f0x1c_f32 + a1->f0x30_f32;
        v11 = v5 * a1->f0x20_f32 + v4 * a1->f0x24_f32 + v6 * a1->f0x28_f32 + a1->f0x34_f32;
        local_90 = as_u32(v4 * a1->f0xc_f32 + v5 * a1->f0x8_f32 + v6 * a1->f0x10_f32 + a1->f0x2c_f32);
        v12 = v7 * a1->f0xc_f32;
        local_8c = as_u32(v10);
        local_88 = as_u32(v11);
        v13 = as_f32(local_84);
        v14 = as_f32(local_78);
        v15 = v13 * a1->f0x20_f32 + v7 * a1->f0x24_f32 + v8 * a1->f0x28_f32;
        v16 = v14 * a1->f0x8_f32;
        v17 = v13 * a1->f0x14_f32 + v7 * a1->f0x18_f32 + v8 * a1->f0x1c_f32;
        v18 = as_f32(local_70);
        local_84 = as_u32(v12 + v13 * a1->f0x8_f32 + v9 + a1->f0x2c_f32);
        v19 = v17 + a1->f0x30_f32;
        v20 = v18 * a1->f0x10_f32;
        local_7c = as_u32(v15 + a1->f0x34_f32);
        v21 = as_f32(local_74);
        local_80 = as_u32(v19);
        v22 = v21 * a1->f0xc_f32 + v16 + v20 + a1->f0x2c_f32;
        v23 = a1->f0x60_64;
        local_64 = 0;
        v24 = v21 * a1->f0x18_f32;
        v25 = v21 * a1->f0x24_f32;
        v26 = v14 * a1->f0x14_f32;
        local_68 = 0;
        v27 = v14 * a1->f0x20_f32;
        local_58 = 0;
        v28 = v18 * a1->f0x1c_f32;
        local_5c = 0;
        v29 = v18 * a1->f0x28_f32;
        local_4c = 0;
        local_78 = as_u32(v22);
        local_50 = 0;
        local_b8 = 0x7f7fffff;
        v30 = v25 + v27 + v29 + a1->f0x34_f32;
        local_74 = as_u32(v24 + v26 + v28 + a1->f0x30_f32);
        local_70 = as_u32(v30);
        if ((uint8_t)sub_1417b98e0(&local_90, &local_68, 7, (void *)a1 + 72, v23, (void *)a1 + 104, &local_a0, &local_b0, &local_b8) == 0) goto continue_b5;
        v31 = (struct s_1417b0860_32 *)a1->f0x78_64;
        v32 = as_f32(local_b8);
        if (!(v32 >= v31->f0x0_f32)) {
            v33 = local_ac;
            v31->f0x0_f32 = v32;
            v34 = (struct s_1417b0860_32 *)a1->f0x78_64;
            v34->f0x34_32 = local_b0;
            v34->f0x3c_32 = local_a8;
            v35 = local_a0;
            v34->f0x38_32 = v33;
            v36 = (struct s_1417b0860_32 *)a1->f0x78_64;
            v37 = local_9c;
            v36->f0x28_32 = v35;
            v36->f0x30_32 = local_98;
            v36->f0x2c_32 = v37;
            *(uint32_u *)(a1->f0x78_64 + 32) = v3;
            a1->f0x38_8 = 1;
        }
    continue_b5:
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
