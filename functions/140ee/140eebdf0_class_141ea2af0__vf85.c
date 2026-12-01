/* class_141ea2af0::vf85 @ 0x140eebdf0
 * name: class_141ea2af0::vf85 (vtable); C name class_141ea2af0__vf85
 * 1597 bytes, 54 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eebf3e sub_1403747c0
 *   0x140eebfea sub_14038ce70
 *   0x140eec00f (indirect)
 *   0x140eec08b sub_14038ce70
 *   0x140eec0b0 (indirect)
 *   0x140eec0fe sub_14036c520
 *   0x140eec1fa sub_140f01220
 *   0x140eec334 sub_140f57d70
 *   0x140eec342 sub_140f44510
 *   0x140eec34a sub_140f3e1a0
 * structure: 29 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 * class: class_141ea2af0 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 85 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 85 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: void class_141ea2af0__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eebdf0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140eebdf0_1) == 12, "");

struct class_141ea2af0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x160_8, f0x160_32, f0x164_32, f0x168_32, f0x170_32, f0x1c0_32 */

struct s_140eebdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140eebdf0_33 * */
    uint8_t _pad_0x4b0[200];
    union { uint32_t f0x578_32; float f0x578_f32; };
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[20];
    uint32_t f0x594_32;
    uint8_t _pad_0x598[28];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
    uint8_t _pad_0x5c0[248];
    uint8_t f0x6b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebdf0_32) == 1721, "");

struct s_140eebdf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[1376];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
    uint8_t _pad_0x608[504];
    uint64_t f0x800_64; /* struct s_140f01220_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebdf0_33) == 2056, "");

struct s_140eebdf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebdf0_34) == 12, "");

struct s_140eebdf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebdf0_35) == 12, "");

struct s_140f01220_0; /* likely: accessed elsewhere (types.h) */

// 0x140eebdf0 class_141ea2af0__vf85 (1597 bytes)
// likely: that there is no result (heuristic)
void class_141ea2af0__vf85(struct class_141ea2af0 *this, struct s_140eebdf0_1 *a2)
{
    uint64_t v1, v28;
    struct s_140eebdf0_32 *v2, *v29, *v47, *v50;
    float v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v24, v25, v31, v32,
        v33, v34, v35, v38, v39, v40, v41, v43, v52, v53, v54, v55;
    struct s_140eebdf0_33 *v4, *v22, *v27, *v30, *v51;
    uint128_t v18, v36, v46;
    struct s_140eebdf0_35 *v21;
    bool v23;
    struct s_140eebdf0_34 *v26;
    struct s_140f01220_0 *v37;
    uint32_t v42, v44, v45, v48, v49;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = a2->f0x0_64;
    v2 = (struct s_140eebdf0_32 *)this->f0x78_64;
    v3 = a2->f0x8_f32;
    v4 = (struct s_140eebdf0_33 *)v2->f0x4a8_64;
    v5 = v2->f0x5b4_f32;
    v6 = v2->f0x5b8_f32;
    v7 = v2->f0x5bc_f32;
    v8 = v4->f0x90_f32;
    v9 = as_f32((uint32_t)v1) - v8;
    v10 = v4->f0x94_f32;
    v11 = a2->f0x8_f32;
    v12 = v4->f0x98_f32;
    *(uint64_u *)local_f8 = v1;
    v13 = v11 - v12;
    *(uint64_u *)local_108 = v1;
    v14 = as_f32((uint32_t)(v1 >> 32)) - v10;
    v15 = v6 * v14 + v5 * v9 + v7 * v13;
    a2->f0x0_f32 = v9 - v15 * v5 + v8;
    a2->f0x4_f32 = v14 - v15 * v6 + v10;
    a2->f0x8_f32 = v13 - v15 * v7 + v12;
    local_118 = 0x3f800000;
    local_110 = 0;
    sub_1403747c0((void *)v4 + 1504, local_108, &local_118);
    v16 = this->f0x168_f32;
    v17 = *(float_u *)&local_108[4] * v4->f0x600_f32 + *(float_u *)local_108 * v4->f0x5fc_f32 + as_f32(local_100) * v4->f0x604_f32;
    if ((this->f0x160_8 & 1) != 0) {
        if (!(v16 >= 0.0f) || !(0.0f > v17)) {
            v18 = 0xbf800000;
            v19 = as_f32((uint32_t)v18);
        } else {
            v20 = (as_f32(as_u32(v16) ^ 0x80000000) - v17) / 100.0f;
            if (-1.0f > v20) {
                v18 = 0xbf800000;
                v19 = as_f32((uint32_t)v18);
            } else {
                v19 = f32_min_x86(v20, 1.0f);
                v18 = 0xbf800000;
            }
        }
        v2->f0x578_f32 = v19;
        v21 = (struct s_140eebdf0_35 *)sub_14038ce70(*(uint64_u *)(this->f0x78_64 + 1192) + 156, local_108);
        if (!(as_f32((uint32_t)((uint128_t)v21->f0x8_32 ^ 0x80000000)) > this->f0x1c0_f32)) goto L_b21;
        v22 = *(ptr_u *)(this->f0x78_64 + 1192);
        if ((uint32_t)VCALL(v22, 263)(v22) /* likely */ == 0) goto L_b21;
        v23 = !(this->f0x164_f32 > as_f32(as_u32(v17) ^ 0x80000000));
    } else {
        if (!(v16 >= 0.0f) || !(v17 > 0.0f)) {
            v24 = 1.0f;
        } else {
            v25 = (v16 - v17) / 100.0f;
            if (!(-1.0f > v25)) {
                v24 = f32_min_x86(v25, 1.0f);
            } else {
                v24 = -1.0f;
            }
        }
        v2->f0x578_f32 = v24;
        v26 = (struct s_140eebdf0_34 *)sub_14038ce70(*(uint64_u *)(this->f0x78_64 + 1192) + 156, local_108);
        if (!(v26->f0x8_f32 > this->f0x1c0_f32)) {
            v18 = 0xbf800000;
            goto L_b21;
        }
        v27 = *(ptr_u *)(this->f0x78_64 + 1192);
        if ((uint32_t)VCALL(v27, 263)(v27) /* likely */ == 0) {
            v18 = 0xbf800000;
            goto L_b21;
        }
        v18 = 0xbf800000;
        v23 = !(this->f0x164_f32 > v17);
    }
    if (!v23) {
        v28 = this->f0x78_64 + 1400;
        *(float_u *)v28 = *(float_u *)v28 * as_f32((uint32_t)v18);
    }
L_b21:
    v29 = (struct s_140eebdf0_32 *)this->f0x78_64;
    sub_14036c520(&local_d8, (void *)v29 + 1448, &g_1423e7980);
    v30 = (struct s_140eebdf0_33 *)v29->f0x4a8_64;
    v31 = a2->f0x0_f32 - v30->f0x90_f32;
    v32 = a2->f0x4_f32 - v30->f0x94_f32;
    v33 = a2->f0x8_f32 - v30->f0x98_f32;
    v34 = as_f32(local_d4) * v32 + as_f32(local_d8) * v31 + as_f32(local_d0) * v33 + as_f32(local_cc) * 0.0f;
    v35 = as_f32(local_c4) * v32 + as_f32(local_c8) * v31 + as_f32(local_c0) * v33 + as_f32(local_bc) * 0.0f;
    if (!(v35 > 0.0f)) {
        v36 = v18;
    } else {
        v36 = 0x3f800000;
    }
    if ((this->f0x160_8 & 4) != 0) {
        v37 = (struct s_140f01220_0 *)v30->f0x800_64;
        *(uint64_u *)local_108 = 0;
        local_100 = 0;
        local_118 = 0;
        local_110 = 0;
        sub_140f01220(v37, &local_e8, v36, v17, &local_118, local_108);
        v38 = as_f32(local_e0) - a2->f0x8_f32;
        v39 = as_f32(local_e4) - a2->f0x4_f32;
        v40 = as_f32(local_e8) - a2->f0x0_f32;
        v41 = as_f32(local_dc);
        if (v41 * v41 > v39 * v39 + v40 * v40 + v38 * v38) {
            v42 = this->f0x160_32;
            v43 = this->f0x164_f32;
            if (((uint8_t)v42 & 1) != 0) {
                if (!(v17 > as_f32((uint32_t)((uint128_t)as_u32(v43) ^ 0x80000000)))) {
                    *(uint32_u *)(this->f0x78_64 + 1400) = 0x3f800000;
                } else {
                    this->f0x160_32 = v42 | 8;
                }
            } else if (v43 > v17) {
                this->f0x160_32 = v42 | 8;
            } else {
                *(uint32_u *)(this->f0x78_64 + 1400) = 0xbf800000;
            }
        }
    }
    v44 = this->f0x160_32;
    v45 = v44 & 1;
    if (((uint8_t)v44 & 8) == 0) {
        if (v45 == 0) {
            v46 = (uint128_t)as_u32(v34);
        } else {
            v46 = (uint128_t)as_u32(v34 * as_f32((uint32_t)v18));
        }
        *(uint64_u *)local_108 = v_shuffle32x4(v46, (uint128_t)as_u32(v35), 0, 4, 1, 5);
        local_100 = 0;
        sub_140f57d70(this, local_108);
    } else {
        v47 = (struct s_140eebdf0_32 *)this->f0x78_64;
        if (v45 != 0) {
            v47->f0x578_32 = 0x3f800000;
            if (0.0f > v17) {
                v48 = v36;
            } else {
                v48 = (uint32_t)v36 ^ 0x80000000;
            }
            *(uint32_u *)(this->f0x78_64 + 1404) = v48;
            if (v17 > this->f0x164_f32) {
                this->f0x160_32 = this->f0x160_32 & 0xfffffff7;
            }
        } else {
            v47->f0x578_32 = 0xbf800000;
            if (v17 > 0.0f) {
                v49 = v36;
            } else {
                v49 = (uint32_t)v36 ^ 0x80000000;
            }
            *(uint32_u *)(this->f0x78_64 + 1404) = v49;
            if (as_f32((uint32_t)((uint128_t)this->f0x164_32 ^ 0x80000000)) > v17) {
                this->f0x160_32 = this->f0x160_32 & 0xfffffff7;
            }
        }
    }
    if (v17 > 0.0f) {
        sub_140f44510(this);
        sub_140f3e1a0(this);
    }
    if ((this->f0x160_8 & 2) == 0) {
        return;
    }
    v50 = (struct s_140eebdf0_32 *)this->f0x78_64;
    if ((v50->f0x6b8_8 & 2) == 0) {
        return;
    }
    if (v50->f0x578_f32 >= 1.0f) {
        if (1.0f > as_f32((uint32_t)((uint128_t)v50->f0x57c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v51 = (struct s_140eebdf0_33 *)v50->f0x4a8_64;
            v52 = this->f0x170_f32;
            v53 = *(float_u *)&local_f8[4] - v51->f0x94_f32;
            v54 = *(float_u *)local_f8 - v51->f0x90_f32;
            v55 = v3 - v51->f0x98_f32;
            if (v53 * v53 + v54 * v54 + v55 * v55 > v52 * v52) {
                v50->f0x594_32 = v50->f0x594_32 | 4;
            }
        }
    }
    return;
}
