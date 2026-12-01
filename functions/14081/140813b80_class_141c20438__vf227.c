/* class_141c20438::vf227 @ 0x140813b80
 * name: class_141c20438::vf227 (vtable); C name class_141c20438__vf227
 * 1388 bytes, 42 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140813bd9 sub_1403378d0
 *   0x140813cf5 (indirect)
 *   0x140813ea4 sub_14073d160
 *   0x140813f66 sub_14073d160
 *   0x140813fc5 sqrt (import)
 *   0x14081400e (indirect)
 *   0x14081401e sub_1404267e0
 *   0x140814028 sub_1403378d0
 *   0x140814085 sqrt (import)
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 227, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 227 of 0x141c20438 vtable_141c20438 [code]
 *   slot 227 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 227 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 227 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 227 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 227 of 0x141eda310 vtable_141eda310 [code]
 *   slot 227 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 227 of 0x141edb440 vtable_141edb440 [code]
 *   slot 227 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 227 of 0x141edc570 vtable_141edc570 [code]
 *   slot 227 of 0x141edce08 vtable_141edce08 [code]
 *   slot 227 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf227(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf212 at 0x140814c5e, through class_141c20438::vf227
 * virtual caller (likely): class_141c20438::vf212 at 0x140814c9a, through class_141c20438::vf227
 */
struct s_140813b80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xc9_8, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x288_32, f0x28c_32, f0x2c8_32, f0x340_32, f0x440_64 */

struct s_140813b80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_2) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140813b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140813b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_32) == 1096, "");

struct s_140813b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_33) == 604, "");

struct s_140813b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_34) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140813b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64; /* struct s_140813b80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_35) == 840, "");

struct s_140813b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813b80_36) == 608, "");

// 0x140813b80 class_141c20438__vf227 (1388 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf227(struct class_141c20438 *this, struct s_140813b80_1 *a2, struct s_140813b80_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140813b80_32 *v1;
    struct s_140813b80_34 *v2, *v17, *v23;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v18, v20, v21, v22, v25, v27, v28, v29, v32, v33,
        v34;
    uint8_t v11;
    bool v14, v15, v16;
    struct s_140737860_0 *v19;
    struct s_140737860_0 *v24;
    uint32_t v26;
    uint128_t v30, v31, v35, v36, v37;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;

    v1 = (struct s_140813b80_32 *)sub_1403378d0(this->f0x50_64, 0);
    v2 = (struct s_140813b80_34 *)this->f0x440_64;
    v3 = a3->f0x0_f32 - a2->f0x0_f32;
    v4 = v2->f0x258_f32;
    v5 = a3->f0x4_f32 - a2->f0x4_f32;
    v6 = a3->f0x8_f32 - a2->f0x8_f32;
    v7 = f32_max_x86(v4, *(float_u *)(v1->f0x440_64 + 600));
    v8 = as_f32(a7) + v2->f0x25c_f32 + this->f0x340_f32;
    v9 = v7 + as_f32(a5) + v7 - v4;
    v10 = v4 + as_f32(a6);
    if ((this->f0x2c8_32 & 0x2000) == 0) {
        v11 = this->f0xc9_8;
        if (v11 == 4 || v11 == 3) {
            if (0.0f > v5 * this->f0x1ac_f32 + v3 * this->f0x1a8_f32 + v6 * this->f0x1b0_f32) {
                v8 = v8 + v8;
                v9 = v9 + v9;
                v10 = v10 + v10;
                goto L_b9;
            }
        }
    }
    if (this->f0xc9_8 == 9) {
        if (a4 != NULL) {
            VCALL(a4, 80)(a4, &a6, &a5) /* likely */;
            v9 = f32_max_x86(v9, as_f32(a5));
        }
        v12 = *(float_u *)(this->f0x440_64 + 600);
        v9 = f32_max_x86(v9, v12);
        v10 = f32_max_x86(v12 * 3.0f, v10);
    }
L_b9:
    if (v3 * v3 + v5 * v5 + 0.0f > v8 * v8) {
        return 0;
    }
    v13 = as_f32((uint32_t)((uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v14 = !(v6 > 0.0f);
    if (v14) {
        v15 = !(v13 > v10);
    } else {
        v15 = !(v13 > v9);
    }
    if (v15) {
        return 1;
    }
    if (v14) {
        v16 = !(v13 > v10 + v10);
    } else {
        v16 = !(v13 > v9 + v9);
    }
    if (!v16) {
        return 0;
    }
    *(uint64_u *)local_e8 = 0;
    local_e0 = 0x3f800000;
    local_dc = 0xffffffff;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0xffffffff;
    local_a4 = 0;
    local_108 = 0;
    *(uint128_u *)local_f8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    if (0.0f > v6) {
        v17 = (struct s_140813b80_34 *)this->f0x440_64;
        v18 = v17->f0x258_f32;
        if (v17->f0x25c_f32 > v18) {
            v19 = *(ptr_u *)&g_1424ffc98;
            v20 = a2->f0x4_f32 - 0.0f;
            local_11c = as_u32(a2->f0x0_f32 - 0.0f);
            v21 = a2->f0x8_f32 - v18;
            local_128 = as_u32(v18);
            local_124 = as_u32(v18);
            local_120 = as_u32(v18);
            local_118 = as_u32(v20);
            local_114 = as_u32(v21);
            sub_14073d160(v19, &local_108, this, &local_11c, a2, 8326, &local_128, 0);
            v6 = a3->f0x8_f32 - *(float_u *)&local_f8[8];
            if (!(1.0f > as_f32(local_e0))) {
                return 0;
            }
            v22 = *(float_u *)&local_e8[4];
            goto L_b24;
        }
    }
    v23 = (struct s_140813b80_34 *)this->f0x440_64;
    v24 = *(ptr_u *)&g_1424ffc98;
    v25 = a2->f0x0_f32 - 0.0f;
    v26 = v23->f0x25c_32;
    local_11c = v26;
    local_118 = v26;
    local_114 = v23->f0x258_32;
    v27 = a2->f0x4_f32 - 0.0f;
    local_128 = as_u32(v25);
    v28 = this->f0x28c_f32 + 2.0f;
    local_124 = as_u32(v27);
    local_120 = as_u32(a2->f0x8_f32 - v28);
    sub_14073d160(v24, &local_108, this, &local_128, a2, 8326, &local_11c, 0);
    v29 = *(float_u *)&local_e8[4];
    if (!(0.95f > v29) || !(v29 >= this->f0x288_f32)) {
        return 0;
    }
    v22 = v29;
L_b24:
    if (0.0f > v6) {
        v30 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(1.0f / (v22 * v22) - 1.0f), 0, 32));
        if (0.0 > as_f64((uint64_t)v30)) {
            v31 = sqrt(v30) /* likely */;
        } else {
            v31 = v_fsqrt64x2(v30);
        }
        if ((float)as_f64((uint64_t)v31) * *(float_u *)(this->f0x440_64 + 604) + v7 > v6 * -1.0f) {
            return 1;
        }
    }
    a5 = 0;
    if (a4 == NULL) {
        v32 = *(float_u *)(*(uint64_u *)(sub_1403378d0(sub_1404267e0(), 0) + 832) + 604);
        a5 = as_u32(v32);
    } else {
        VCALL(a4, 80)(a4, &a5, &a6) /* likely */;
        v32 = as_f32(a5);
    }
    v33 = *(float_u *)(this->f0x440_64 + 604);
    if (!(v32 > v33)) {
        return 0;
    }
    v34 = *(float_u *)&local_e8[4];
    v35 = insert128(0x3f800000, as_u32(1.0f / (v34 * v34) - 1.0f), 0, 32);
    v36 = v_fconvert32to64x2((uint64_t)v35);
    if (0.0 > as_f64((uint64_t)v36)) {
        v37 = sqrt(v36, v35) /* likely */;
    } else {
        v37 = v_fsqrt64x2(v36);
    }
    if (!((float)as_f64((uint64_t)v37) * (v32 + 15.0f - v33) + v7 > v6)) {
        return 0;
    }
    return 1;
}
