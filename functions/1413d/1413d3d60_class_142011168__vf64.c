/* class_142011168::vf64 @ 0x1413d3d60
 * name: class_142011168::vf64 (vtable); C name class_142011168__vf64
 * 1062 bytes, 32 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3dcb (indirect)
 *   0x1413d3e13 (indirect)
 *   0x1413d3e3b sub_1413cbcf0
 *   0x1413d3e52 (indirect)
 *   0x1413d3ec4 (indirect)
 *   0x1413d3ed3 sub_1413646c0
 *   0x1413d3ef8 (indirect)
 *   0x1413d3fe1 (indirect)
 *   0x1413d4045 sub_1413d2c50
 *   0x1413d40a6 (indirect)
 *   0x1413d40cc (indirect)
 *   0x1413d40e9 sub_1413903d0
 *   0x1413d4115 (indirect)
 *   0x1413d4141 (indirect)
 *   0x1413d416f __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011168 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 64 of 0x142011168 vtable_142011168 [code]
 *   slot 64 of 0x142052d08 vtable_142052d08 [code]
 *   slot 64 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i64@rax class_142011168__vf64(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xb8_32, f0xd8_64, f0xe0_64 */

struct s_1413d3d60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3d60_1) == 8, "");

struct s_1413d3d60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3d60_32) == 16, "");

struct s_1413d3d60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3d60_33) == 107, "");

// 0x1413d3d60 class_142011168__vf64 (1062 bytes)
// likely: the result (heuristic)
void *class_142011168__vf64(struct class_142011168 *this, struct s_1413d3d60_1 *a2, uint8_t a3)
{
    uint32_t v1, v25, v26, v29;
    struct s_1413d3d60_32 *v2;
    void *v3, *v10, *v11, *v18, *v24, *v32;
    float v4, v5, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    bool v6;
    uint64_t v7, v8, v27, v28, v30;
    struct s_1413d3d60_33 *v9;
    int64_t v23;
    uint8_t v31;
    uint8_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;

    v1 = this->f0xb8_32;
    local_f8 = a3;
    if (((uint8_t)(v1 >> 11) & 1) != 0) {
        v2 = (struct s_1413d3d60_32 *)(uint64_t)(v1 >> 11);
        return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
    }
    if ((this->f0x6a_8 & 1) == 0) {
        v3 = (void *)(uint64_t)this->vt;
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)local_b8 = 0x3f80000000000000;
        *(uint64_u *)&local_b8[8] = 0;
        v2 = (struct s_1413d3d60_32 *)((struct class_142011168_vtbl *)v3)->vf62(this, &local_a8, local_c8) /* likely */;
        v4 = a2->f0x0_f32;
        if (!(v2->f0x8_f32 >= v4) || !(v4 >= v2->f0x0_f32)) {
            return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
        }
        v5 = a2->f0x4_f32;
        if (!(v2->f0xc_f32 >= v5) || !(v5 >= v2->f0x4_f32)) {
            return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
        }
    }
    v6 = (a3 & 2) == 0;
    if (!v6) {
        v7 = this->vt->vf59(this) /* likely */;
        if ((uint8_t)v7 == 0) {
            return (void *)v7;
        }
    }
    v8 = this->f0xe0_64;
    v9 = (struct s_1413d3d60_33 *)sub_1413cbcf0(this);
    if (v9 != NULL) {
        if ((uint8_t)VCALL(v9, 79)(v9) /* likely */ != 0 && ((v9->f0x6a_8 >> 4) & 1) == 0) {
            v10 = (void *)v9->f0x0_64;
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)local_d8 = 0x3f80000000000000;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)local_c8 = 0x3f800000;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)local_b8 = 0x3f80000000000000;
            *(uint64_u *)&local_b8[8] = 0;
            VTCALL(v10, 61)(v9, local_c8) /* likely */;
            sub_1413646c0(local_e8, local_c8);
            v11 = (void *)(uint64_t)this->vt;
            *(uint64_u *)local_c8 = 0x3f800000;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)local_b8 = 0x3f80000000000000;
            *(uint64_u *)&local_b8[8] = 0;
            ((struct class_142011168_vtbl *)v11)->vf61(this, local_c8) /* likely */;
            v12 = *(float_u *)local_e8;
            v13 = *(float_u *)&local_b8[4];
            v14 = *(float_u *)local_c8;
            v15 = *(float_u *)&local_e8[4];
            v16 = *(float_u *)local_d8;
            v17 = *(float_u *)&local_d8[4];
            v18 = (void *)v9->f0x0_64;
            v19 = *(float_u *)local_b8;
            v20 = *(float_u *)&local_d8[12] + (v17 * *(float_u *)&local_b8[12] + v16 * *(float_u *)&local_c8[12]);
            v21 = *(float_u *)&local_e8[12] + (v15 * *(float_u *)&local_b8[12] + v12 * *(float_u *)&local_c8[12]);
            v22 = (v19 * v15 + v14 * v12) * a2->f0x0_f32 + (v12 * *(float_u *)&local_c8[4] + v13 * v15) * a2->f0x4_f32;
            local_a4 = as_u32((v19 * v17 + v14 * v16) * a2->f0x0_f32 + (v16 * *(float_u *)&local_c8[4] + v13 * v17) * a2->f0x4_f32 + v20);
            local_a8 = as_u32(v22 + v21);
            v7 = VTCALL(v18, 64)(v9, &local_a8, a3, v20) /* likely */;
            if ((uint8_t)v7 == 0) {
                return (void *)v7;
            }
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)local_d8 = 0;
    sub_1413d2c50(this, local_e8, a2);
    v23 = v8 - 1;
    v24 = *(ptr_u *)local_e8;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    v25 = a2->f0x0_32;
    *(uint64_u *)local_b8 = 0x3f80000000000000;
    *(uint64_u *)&local_b8[8] = 0;
    v26 = a2->f0x4_32;
    local_f0 = v25;
    local_ec = v26;
    if (v23 >= 0) {
        v27 = v23 << 4;
        do {
            v9 = *(ptr_u *)(v27 + this->f0xd8_64);
            if (!v6) {
                if ((uint8_t)VCALL(v9, 59)(v9) /* likely */ == 0) goto continue_b21;
            }
            if (*(uint64_u *)&local_e8[8] != 0 && (*(uint8_t *)(v24 + v23) == 0 || v9->f0x68_16 != 0)) goto continue_b21;
            v28 = VCALL(v9, 2)(v9) /* likely */;
            *(uint128_u *)local_c8 = *(uint128_u *)v28;
            *(uint128_u *)local_b8 = *(uint128_u *)(v28 + 16);
            sub_1413903d0(local_c8, &local_a8, a2);
            v29 = local_a4;
            v30 = local_f8;
            local_f0 = local_a8;
            local_ec = v29;
            if ((uint8_t)VCALL(v9, 64)(v9, &local_f0, v30) /* likely */ != 0) {
                v31 = 1;
                goto L_b23;
            }
        continue_b21:
            v23 = v23 - 1;
            v27 = v27 - 16;
        } while (v23 > -1);
    }
    v31 = 0;
L_b23:
    if (v24 != NULL) {
        v32 = *(ptr_u *)&g_14251f348;
        VCALL(v32, 12)(v32, v24) /* likely */;
    }
    return (void *)(uint64_t)v31;
}
