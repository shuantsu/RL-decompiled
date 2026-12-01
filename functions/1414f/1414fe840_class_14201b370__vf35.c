/* class_14201b370::vf35 @ 0x1414fe840
 * name: class_14201b370::vf35 (vtable); C name class_14201b370__vf35
 * 993 bytes, 40 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fe862 class_14201abf8::vf35
 *   0x1414fe89b (indirect)
 *   0x1414fe8a8 sub_141524260
 *   0x1414fe8c2 (indirect)
 *   0x1414fe8ca sub_141524260
 *   0x1414fe8dd (indirect)
 *   0x1414fe8e8 sub_141524260
 *   0x1414fe908 sub_1414e77a0
 *   0x1414fe92f sub_1414e77a0
 *   0x1414fe941 sub_1414e77a0
 *   0x1414fe960 sub_1414e77a0
 *   0x1414fe982 sub_141521f90
 *   0x1414fe98b sub_1414e77a0
 *   0x1414fe99d __security_check_cookie
 *   0x1414fe9b3 (indirect)
 *   0x1414fe9c6 sub_141506510
 *   0x1414fe9dc sub_1413cc480
 *   0x1414fe9e7 (indirect)
 *   0x1414fea05 (indirect)
 *   0x1414fea14 class_14201a758::class_14201a758 (9)
 *   0x1414fea7f sub_14152c090
 *   0x1414fea8a sub_141522040
 *   0x1414feaae sub_14151f780
 *   0x1414feac0 (indirect)
 *   0x1414feb23 (indirect)
 *   0x1414feb41 (indirect)
 *   0x1414feb50 class_14201a758::class_14201a758 (9)
 *   0x1414feb9b sub_14152c090
 *   0x1414feba6 sub_141522040
 *   0x1414febe6 sub_14151f780
 *   0x1414febf8 (indirect)
 * structure: 16 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14201b370 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fe840_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_2) == 9, "");

struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x1f8_8 */

struct s_1414fe840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fe840_38 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_32) == 241, "");

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xb8_32, f0x110_64, f0x130_64, f0x140_8, f0x141_8 */

struct s_1414fe840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fe840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_33) == 240, "");

struct s_1414fe840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_34) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1414fe840_35 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_35) == 32, "");

struct s_1414fe840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fe840_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_36) == 240, "");

struct s_1414fe840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_37) == 56, "");

struct s_1414fe840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fe840_38) == 105, "");

// 0x1414fe840 class_14201b370__vf35 (993 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf35(struct class_14201b370 *this, uint64_t a2, struct s_1414fe840_2 *a3, uint8_t a4)
{
    uint64_t v1, v7, v9, v22;
    uint32_t v2, v5, v20, v32;
    struct s_1414fe840_32 *v3;
    struct class_142011a40 *v4, *v8;
    void *v6, *v14, *v21, *v29;
    uint8_t v10, v11, v12;
    struct s_1414fe840_33 *v13;
    struct class_14201a758 *v15;
    struct class_14201a758 *v16;
    float v17, v18, v19;
    struct s_1414fe840_35 *v23;
    double v24, v25, v26, v27;
    struct s_1414fe840_36 *v28;
    struct class_14201a758 *v30;
    struct class_14201a758 *v31;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = class_14201abf8__vf35((struct class_14201abf8 *)this, a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (uint32_t)a2 - 4;
    if (v2 > 67) {
        v3 = (struct s_1414fe840_32 *)(uint64_t)v2;
        return 0;
    }
    v3 = (struct s_1414fe840_32 *)(uint64_t)*(uint8_t *)((int64_t)(int32_t)v2 + 5390724176);
    switch ((int64_t)(int32_t)v2) {
    case 0:
        v4 = (struct class_142011a40 *)this->f0x20_64;
        v5 = (uint32_t)v4->vt->vf108_Bytes(v4, 0x140000000) /* likely */ + 1;
        sub_141524260(a3, v5, /*out rax*/ &v1);
        return 1;
    case 1:
        v6 = *(ptr_u *)(this->f0x20_64 + 272);
        v7 = VCALL(v6, 10)(v6, 0x140000000) /* likely */;
        sub_141524260(a3, (uint32_t)v7);
        return 1;
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29: case 32: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66:
        return 0;
    case 8:
        v8 = (struct class_142011a40 *)this->f0x20_64;
        v9 = v8->vt->vf112_Bytes(v8, 0x140000000) /* likely */;
        sub_141524260(a3, (uint32_t)v9);
        return 1;
    case 24:
        v10 = *(uint8_t *)(this->f0x20_64 + 320) >> 5;
        goto L_b8;
    case 30:
        v11 = *(uint8_t *)(this->f0x20_64 + 321);
        if (v11 != 0) {
            sub_1414e77a0(a3);
            a3->f0x0_8 = 2;
            a3->f0x8_8 = v11 == 1;
            return 1;
        }
        break;
    case 31:
        v12 = this->f0x1f8_8;
        if (v12 != 0) {
            sub_1414e77a0(a3);
            a3->f0x0_8 = 2;
            a3->f0x8_8 = v12 == 1;
            return 1;
        }
        break;
    case 33:
        v3 = (struct s_1414fe840_32 *)this->vt->vf29(this, 0x140000000) /* likely */;
        if (v3->f0xf0_8 < 8) {
            return 0;
        }
        if ((uint8_t)sub_141506510(this->f0x20_64) != 0) {
            sub_1413cc480(this->f0x20_64, &local_78);
            v13 = (struct s_1414fe840_33 *)this->vt->vf29(this) /* likely */;
            v14 = *(ptr_u *)(v13->f0xe8_64 + 48);
            v15 = (struct class_14201a758 *)VCALL(v14, 10)(v14, 104, 0) /* likely */;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct class_14201a758 *)class_14201a758__ctor_9(v15, v13);
            }
            v17 = as_f32(local_74) * 0.05f;
            v18 = as_f32(local_70) * 0.05f;
            local_98 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_78) * 0.05f));
            v19 = as_f32(local_6c);
            local_90 = v_fconvert32to64x2((uint64_t)as_u32(v17));
            local_88 = v_fconvert32to64x2((uint64_t)as_u32(v18));
            local_80 = v_fconvert32to64x2((uint64_t)as_u32(v19 * 0.05f));
            sub_14152c090(v16, v13, &local_98);
            sub_141522040(a3, v16);
            if (v16 == NULL) {
                return 1;
            }
            v20 = v16->f0x18_32;
            if ((v20 & 0x3ffffff) == 0) {
                return 1;
            }
            v16->f0x18_32 = v20 - 1;
            sub_14151f780(v16);
            return 1;
        }
        break;
    case 34:
        v21 = *(ptr_u *)(this->f0x20_64 + 304);
        if (v21 == NULL) {
            sub_1414e77a0(a3, /*out rax*/ &v3);
            a3->f0x0_8 = 0;
            return 0;
        }
        sub_141521f90(a3, v21);
        return 1;
    case 35:
        v3 = (struct s_1414fe840_32 *)this->vt->vf29(this, 0x140000000) /* likely */;
        if (v3->f0xf0_8 < 8) {
            return 0;
        }
        v22 = this->f0x20_64 + 128;
        if (*(uint64_u *)v22 != 0) {
            v23 = *(ptr_u *)v22;
            v24 = v23->f0x0_f64;
            v25 = v23->f0x8_f64;
            v26 = v23->f0x10_f64;
            v27 = v23->f0x18_f64;
            v28 = (struct s_1414fe840_36 *)this->vt->vf29(this) /* likely */;
            v29 = *(ptr_u *)(v28->f0xe8_64 + 48);
            v30 = (struct class_14201a758 *)VCALL(v29, 10)(v29, 104, 0) /* likely */;
            if (v30 == NULL) {
                v31 = NULL;
            } else {
                v31 = (struct class_14201a758 *)class_14201a758__ctor_9(v30, v28);
            }
            local_98 = as_u64(v24 * 0.05);
            local_90 = as_u64(v25 * 0.05);
            local_88 = as_u64(v26 * 0.05);
            local_80 = as_u64(v27 * 0.05);
            sub_14152c090(v31, v28, &local_98);
            sub_141522040(a3, v31);
            if (v31 == NULL) {
                return 1;
            }
            v32 = v31->f0x18_32;
            if ((v32 & 0x3ffffff) == 0) {
                return 1;
            }
            v31->f0x18_32 = v32 - 1;
            sub_14151f780(v31);
            return 1;
        }
        break;
    case 67:
        v3 = (struct s_1414fe840_32 *)this->vt->vf29(this, 0x140000000) /* likely */;
        if (*(uint8_t *)(v3->f0xe8_64 + 104) != 1) {
            return 0;
        }
        v10 = *(uint32_u *)(this->f0x20_64 + 184) >> 11;
        goto L_b8;
    default:
        __unreachable();
    }
    sub_1414e77a0(a3);
    a3->f0x0_8 = 0;
    return 1;
L_b8:
    sub_1414e77a0(a3);
    a3->f0x0_8 = 2;
    a3->f0x8_8 = v10 & 1;
    return 1;
}
