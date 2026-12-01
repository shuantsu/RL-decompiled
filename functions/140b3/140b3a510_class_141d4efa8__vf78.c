/* class_141d4efa8::vf78 @ 0x140b3a510
 * name: class_141d4efa8::vf78 (vtable); C name class_141d4efa8__vf78
 * 1219 bytes, 21 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3a578 sub_1402f0540
 *   0x140b3a5f0 sub_1402f0880
 *   0x140b3a67c sub_1402f0880
 *   0x140b3a687 sub_140afae90
 *   0x140b3a899 sub_1402f0540
 *   0x140b3a963 sub_1402f0880
 *   0x140b3a97c sub_1402f0540
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d4efa8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d4efa8 vtable_141d4efa8 [code]
 * interface:
 *   signature: void class_141d4efa8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3a510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64; /* struct s_140b3a510_34 * */
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a510_1) == 312, "");

struct class_141d4efa8; /* likely: a class, its layout is in types.h */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b3a510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3a510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a510_32) == 112, "");

struct s_140b3a510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a510_33) == 129, "");

struct s_140b3a510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a510_34) == 268, "");

// 0x140b3a510 class_141d4efa8__vf78 (1219 bytes)
// likely: that there is no result (heuristic)
void class_141d4efa8__vf78(struct class_141d4efa8 *this, struct s_140b3a510_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v46, *v47, *v48, *v49, *v50, *v51;
    uint64_t v2, v4, v25;
    uint128_t v3, v28, v29, v41, v52;
    float v6, v7, v17, v19, v20, v21, v22, v23, v24, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45;
    struct s_140b3a510_32 *v15;
    struct s_140b3a510_34 *v30;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v4 = v2 + (uint64_t)v1;
    v5 = (void *)(v4 + 28);
    v6 = *(float_u *)v5;
    if (!(v6 > 0.0f)) {
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = 1.0f / as_f32((uint32_t)v3);
        }
    } else {
        v7 = 1.0f / (1.0f / v6 + as_f32((uint32_t)v3));
    }
    *(float_u *)v5 = v7;
    v8 = (void *)(v4 + 12);
    *(float_u *)v8 = v7 * a4;
    sub_1402f0880((void *)this + 168, &local_78, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v9 = (void *)(v4 + 80);
    *(float_u *)v9 = as_f32(local_78) + *(float_u *)v9;
    v10 = (void *)(v4 + 84);
    *(float_u *)v10 = as_f32(local_74) + *(float_u *)v10;
    v11 = (void *)(v4 + 88);
    *(float_u *)v11 = as_f32(local_70) + *(float_u *)v11;
    v12 = (void *)(v4 + 64);
    *(float_u *)v12 = as_f32(local_78) + *(float_u *)v12;
    v13 = (void *)(v4 + 68);
    *(float_u *)v13 = as_f32(local_74) + *(float_u *)v13;
    v14 = (void *)(v4 + 72);
    *(float_u *)v14 = as_f32(local_70) + *(float_u *)v14;
    sub_1402f0880((void *)this + 208, &local_88, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v15 = (struct s_140b3a510_32 *)sub_140afae90(a2->f0x8_64, 0);
    v16 = (void *)(v4 + 24);
    v17 = *(float_u *)v16;
    v18 = (void *)(v4 + 16);
    v19 = *(float_u *)v18;
    v20 = *(float_u *)(v4 + 20);
    if ((*(uint8_t *)(v15->f0x68_64 + 128) & 4) == 0) {
        v21 = v19 - a2->f0x40_f32;
        v22 = v20 - a2->f0x44_f32;
        v23 = v17 - a2->f0x48_f32;
        v24 = v22 * v22 + v21 * v21 + v23 * v23;
        if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
            if (1e-8f > v24) {
                v25 = 0;
                v26 = 0.0f;
                goto L_b18;
            }
            v27 = 1.0f / f32_sqrt(v24);
            v28 = (uint128_t)as_u32(v21 * v27);
            v23 = v23 * v27;
            v29 = (uint128_t)as_u32(v22 * v27);
        } else {
            v28 = (uint128_t)as_u32(v21);
            v29 = (uint128_t)as_u32(v22);
        }
        v25 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v26 = v23;
    L_b18:
        v30 = (struct s_140b3a510_34 *)a2->f0x10_64;
        v31 = as_f32(local_88);
        v32 = as_f32(local_84);
        v33 = as_f32(local_80);
        v34 = v33 * v30->f0xf4_f32;
        v35 = v31 * v30->f0xd4_f32 + v32 * v30->f0xe4_f32;
        *(uint64_u *)local_68 = v25;
        v36 = v32 * v30->f0xe0_f32 + v31 * v30->f0xd0_f32 + v33 * v30->f0xf0_f32;
        v37 = v31 * v30->f0xd8_f32 + v32 * v30->f0xe8_f32 + v33 * v30->f0xf8_f32 + v30->f0x108_f32 * 0.0f;
        v38 = v30->f0x100_f32 * 0.0f;
        local_84 = as_u32(v35 + v34 + v30->f0x104_f32 * 0.0f);
        local_80 = as_u32(v37);
        local_88 = as_u32(v36 + v38);
    } else {
        v39 = v19 * v19 + v20 * v20 + v17 * v17;
        if (f32_unordered(v39, 1.0f) || f32_lessgreater(v39, 1.0f)) {
            if (!(1e-8f > v39)) {
                v40 = 1.0f / f32_sqrt(v39);
                *(float_u *)local_68 = v19 * v40;
                *(float_u *)&local_68[4] = v20 * v40;
                v26 = v17 * v40;
            } else {
                *(uint64_u *)local_68 = 0;
                v26 = 0.0f;
            }
        } else {
            v26 = *(float_u *)v16;
            *(uint64_u *)local_68 = *(uint64_u *)v18;
        }
    }
    v41 = sub_1402f0540((void *)this + 248, a2->f0x134_32, a2->f0x10_64, 0);
    v42 = as_f32(local_84);
    v43 = as_f32(local_88) + *(float_u *)local_68 * as_f32((uint32_t)v41);
    v44 = *(float_u *)&local_68[4] * as_f32((uint32_t)v41);
    local_88 = as_u32(v43);
    v45 = as_f32(local_80);
    local_84 = as_u32(v42 + v44);
    local_80 = as_u32(v45 + v26 * as_f32((uint32_t)v41));
    v46 = (void *)(v4 + 48);
    *(float_u *)v46 = v43 + *(float_u *)v46;
    v47 = (void *)(v4 + 52);
    *(float_u *)v47 = as_f32(local_84) + *(float_u *)v47;
    v48 = (void *)(v4 + 56);
    *(float_u *)v48 = as_f32(local_80) + *(float_u *)v48;
    v49 = (void *)(v4 + 32);
    *(float_u *)v49 = as_f32(local_88) + *(float_u *)v49;
    v50 = (void *)(v4 + 36);
    *(float_u *)v50 = as_f32(local_84) + *(float_u *)v50;
    v51 = (void *)(v4 + 40);
    *(float_u *)v51 = as_f32(local_80) + *(float_u *)v51;
    sub_1402f0880((void *)this + 288, &local_58, *(uint32_u *)v8, a2->f0x10_64, 0, 0) /* likely */;
    v52 = sub_1402f0540((void *)this + 328, *(uint32_u *)v8, a2->f0x10_64, 0);
    *(uint32_u *)(v4 + 96) = local_58;
    *(uint32_u *)(v4 + 100) = local_54;
    *(uint32_u *)(v4 + 104) = local_50;
    *(uint32_u *)(v4 + 108) = v52;
    return;
}
