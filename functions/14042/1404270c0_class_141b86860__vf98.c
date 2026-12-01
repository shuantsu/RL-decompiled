/* class_141b86860::vf98 @ 0x1404270c0
 * name: class_141b86860::vf98 (vtable); C name class_141b86860__vf98
 * 1105 bytes, 29 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404270d5 class_141b852b0::vf98
 *   0x1404270fd sub_1406566b0
 *   0x140427109 sub_14065a750
 *   0x14042722e sub_140657a20
 *   0x14042732c sub_140654030
 *   0x14042734c sub_140657a20
 *   0x1404274b5 sqrt (import)
 *   0x1404274d4 sub_140412cd0
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * class: class_141b86860 (slot 98, overrides class_141b852b0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141b86860 vtable_141b86860 [code]
 * interface:
 *   signature: void class_141b86860__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b86860; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb4_64, f0xbc_32 */

struct s_1404270c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404270c0_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[756];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[60];
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
    uint8_t _pad_0x3dc[4];
    union { uint32_t f0x3e0_32; float f0x3e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404270c0_32) == 996, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404270c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404270c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404270c0_33) == 136, "");

struct s_140657a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404270c0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404270c0_34) == 12, "");

struct s_1404270c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404270c0_35) == 28, "");

// 0x1404270c0 class_141b86860__vf98 (1105 bytes)
// likely: that there is no result (heuristic)
void class_141b86860__vf98(struct class_141b86860 *this)
{
    struct s_1404270c0_32 *v1;
    void *v2, *v43;
    struct s_1404270c0_33 *v3;
    uint64_t v4, v20, v31, v35;
    float v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v38, v39, v40;
    uint32_t v12, v32;
    uint8_t v13;
    uint128_t v14;
    struct s_140657a20_0 *v33;
    struct s_1404270c0_34 *v34;
    int32_t v36, v37;
    double v41, v42;
    struct s_1404270c0_35 *v44;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c0[4];
    uint8_t local_b8[24];

    class_141b852b0__vf98((struct class_141b852b0 *)this);
    v1 = (struct s_1404270c0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb648;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
        sub_14065a750();
        v2 = *(ptr_u *)&g_1424fb648;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_1404270c0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_1404270c0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = v1->f0x90_64;
    v5 = v1->f0x3d8_f32;
    v6 = as_f32((uint32_t)v4) + v5;
    v7 = v1->f0x98_f32 + v5;
    v8 = as_f32((uint32_t)v4) - v5;
    v9 = v1->f0x98_f32 - v5;
    v10 = as_f32((uint32_t)(v4 >> 32)) + v5;
    v11 = as_f32((uint32_t)(v4 >> 32)) - v5;
    *(uint64_u *)local_b8 = v4;
    *(uint64_u *)&local_b8[12] = v4;
    if ((int32_t)v1->f0x398_32 >= 1) {
        v12 = 0;
        v13 = 1;
        v14 = insert128((uint128_t)v4, as_u32(v8), 0, 32);
        v15 = v11;
        v16 = v9;
        v17 = v6;
        v18 = v10;
        v19 = v7;
        v20 = 0;
        do {
            sub_140657a20(v1, &local_118, v12);
            v21 = v1->f0x3e0_f32;
            v22 = as_f32(local_118);
            v23 = as_f32(local_114);
            v24 = as_f32(local_110);
            *(uint8_t *)local_c0 = 1;
            v25 = v22 + v21;
            v26 = v22 - v21;
            v27 = v23 - v21;
            v28 = v24 - v21;
            v29 = v23 + v21;
            *(float_u *)&local_d8[12] = v25;
            v30 = v24 + v21;
            *(float_u *)local_d8 = v26;
            *(float_u *)&local_d8[4] = v27;
            *(float_u *)&local_d8[8] = v28;
            if (v13 == 0) {
                v14 = *(uint128_u *)local_d8;
                v13 = *(uint32_u *)local_c0;
                *(float_u *)&local_b8[16] = v29;
                *(float_u *)&local_b8[20] = v30;
                v18 = *(float_u *)&local_b8[16];
                *(uint128_u *)local_b8 = v14;
                v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
                v16 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6));
                v17 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7));
                v19 = v30;
            } else {
                v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v26)), 0, 32);
                v15 = f32_min_x86(v15, v27);
                v16 = f32_min_x86(v16, v28);
                v17 = f32_max_x86(v17, v25);
                v18 = f32_max_x86(v18, v29);
                v19 = f32_max_x86(v19, v30);
            }
            v31 = v1->f0x390_64 + v20 + 64;
            if (*(int32_u *)v31 < 1) goto continue_b20;
            v32 = 0;
            do {
                *(uint64_u *)local_f8 = 0;
                local_f0 = 0;
                if ((uint32_t)sub_140654030(v1, v12, v32, local_f8, 0) /* likely */ == 0) goto continue_b19;
                v33 = *(ptr_u *)local_f8;
                if (v33 == NULL) goto continue_b19;
                v34 = (struct s_1404270c0_34 *)sub_140657a20(v33, local_108, local_f0);
                if (v13 == 0) {
                    v35 = v34->f0x0_64;
                    v16 = v34->f0x8_f32;
                    *(uint64_u *)&local_b8[12] = v35;
                    v15 = *(float_u *)&local_b8[16];
                    v13 = 1;
                    v14 = v35;
                    v17 = as_f32((uint32_t)v35);
                    v18 = v15;
                    v19 = v16;
                } else {
                    v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v34->f0x0_f32)), 0, 32);
                    v15 = f32_min_x86(v15, v34->f0x4_f32);
                    v16 = f32_min_x86(v16, v34->f0x8_f32);
                    v17 = f32_max_x86(v17, v34->f0x0_f32);
                    v18 = f32_max_x86(v18, v34->f0x4_f32);
                    v19 = f32_max_x86(v19, v34->f0x8_f32);
                }
            continue_b19:
                v36 = v32 + 1;
                v32 = v36;
            } while ((int32_t)v32 < *(int32_u *)v31);
        continue_b20:
            v37 = v12 + 1;
            v12 = v37;
            v20 = v20 + 152;
        } while ((int32_t)v12 < (int32_t)v1->f0x398_32);
        v10 = v18;
        v11 = v15;
        v6 = v17;
        v8 = as_f32((uint32_t)v14);
        v7 = v19;
        v9 = v16;
    }
    v38 = (v10 - v11) * 0.5f;
    v39 = (v6 - v8) * 0.5f;
    v40 = (v7 - v9) * 0.5f;
    local_e8 = as_u32(v38);
    local_ec = as_u32(v39);
    *(float_u *)local_f8 = v39 + v8;
    local_e4 = as_u32(v40);
    *(float_u *)&local_f8[4] = v38 + v11;
    local_f0 = as_u32(v40 + v9);
    v41 = (double)(v38 * v38 + v39 * v39 + v40 * v40);
    if (0.0 > v41) {
        v42 = as_f64((uint64_t)sqrt(v41) /* likely */);
    } else {
        v42 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v41)));
    }
    v43 = (void *)this + 164;
    local_e0 = as_u32((float)v42);
    v44 = (struct s_1404270c0_35 *)sub_140412cd0(v43, local_b8, local_f8);
    *(uint128_u *)v43 = *(uint128_u *)v44;
    this->f0xb4_64 = v44->f0x10_64;
    this->f0xbc_32 = v44->f0x18_32;
    return;
}
