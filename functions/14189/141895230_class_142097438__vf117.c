/* class_142097438::vf117 @ 0x141895230
 * name: class_142097438::vf117 (vtable); C name class_142097438__vf117
 * 1485 bytes, 26 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418952a7 sub_141872260
 *   0x1418952c2 sub_141870a10
 *   0x14189543a sub_1417bdbe0
 *   0x1418954a1 sub_1417bdbe0
 *   0x14189553d sub_1417bdbe0
 *   0x141895662 sub_141895930
 *   0x141895677 sub_1409618e0
 *   0x14189570f sub_1417bdbe0
 *   0x141895761 sub_14186c650
 *   0x14189577e sub_14186c5f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142097438 (slot 117, overrides class_142093a48::vf117) [likely]
 * vtable slots:
 *   slot 117 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf117(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141895230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[144];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895230_1) == 441, "");

struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x160_64, f0x168_64, f0x1a0_32, f0x1a4_32, f0x1a8_32 */

struct s_141895230_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895230_32) == 12, "");

struct s_141895230_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895230_33) == 12, "");

struct s_141895230_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895230_34) == 12, "");

struct s_141895230_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895230_35) == 12, "");

// 0x141895230 class_142097438__vf117 (1485 bytes)
// likely: that there is no result (heuristic)
void class_142097438__vf117(struct class_142097438 *this, struct s_141895230_1 *a2)
{
    uint32_t v1;
    void *v2, *v14, *v19, *v26;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v24, v25, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50;
    uint8_t v9;
    struct s_141895230_32 *v18;
    struct s_141895230_33 *v23;
    struct s_141895230_34 *v27;
    bool v28;
    uint64_t v29, v30;
    struct s_141895230_35 *v47;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    if ((int8_t)a2->f0x1b8_8 < 0) {
        return;
    }
    v1 = a2->f0x120_32;
    local_128 = a2->f0x11c_32;
    local_120 = a2->f0x124_32;
    v2 = (void *)a2 + 296;
    *(uint128_u *)local_d8 = *(uint128_u *)v2;
    local_124 = v1;
    sub_141872260(this);
    sub_141870a10(this, (void *)this + 264, (void *)this + 276, &local_118);
    v3 = as_f32(local_118);
    v4 = as_f32(local_114);
    v5 = as_f32(local_110);
    v6 = this->f0x1a0_f32;
    v7 = v3 * v3 + v4 * v4 + v5 * v5;
    if (!(v7 >= v6 * v6)) {
        local_110 = 0;
        local_118 = 0;
        local_114 = 0;
        v4 = 0.0f;
        v5 = 0.0f;
        v3 = 0.0f;
        v8 = 0.0f;
        v9 = 0;
    } else {
        if ((uint64_t)a2 == this->f0x160_64) {
            v3 = as_f32(as_u32(v3) ^ 0x80000000);
            local_118 = as_u32(v3);
            v4 = as_f32(as_u32(v4) ^ 0x80000000);
            local_114 = as_u32(v4);
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
            local_110 = as_u32(v5);
        }
        if (f32_lessgreater(v7, 0.0f)) {
            v10 = f32_sqrt(v7);
            v11 = (v10 - v6) / v10;
            v3 = v3 * v11;
            v4 = v4 * v11;
            v5 = v5 * v11;
            local_118 = as_u32(v3);
            local_114 = as_u32(v4);
            local_110 = as_u32(v5);
        }
        v12 = as_f32(local_124) + v4;
        local_128 = as_u32(as_f32(local_128) + v3);
        v13 = as_f32(local_120) + v5;
        local_124 = as_u32(v12);
        local_120 = as_u32(v13);
        v8 = 0.0f;
        v9 = 1;
    }
    if (this->f0x60_32 == 1) {
        v14 = (void *)this->f0x160_64;
        if (v14 == NULL) {
            v15 = this->f0xf8_f32;
            v16 = this->f0xf4_f32;
            v17 = this->f0xf0_f32;
        } else {
            v18 = (struct s_141895230_32 *)sub_1417bdbe0(v14 + 296, &local_e8, (void *)this + 240);
            v15 = v18->f0x8_f32;
            v16 = v18->f0x4_f32;
            v17 = v18->f0x0_f32;
        }
        v19 = (void *)this->f0x168_64;
        local_100 = as_u32(v15);
        local_104 = as_u32(v16);
        local_108 = as_u32(v17);
        if (v19 == NULL) {
            v20 = this->f0x100_f32;
            v21 = as_f32(this->f0xfc_32);
            v22 = as_f32(this->f0x104_32);
        } else {
            v23 = (struct s_141895230_33 *)sub_1417bdbe0(v19 + 296, &local_e8, (void *)this + 252);
            v20 = v23->f0x4_f32;
            v21 = as_f32(v23->f0x0_32);
            v22 = as_f32(v23->f0x8_32);
        }
        v24 = this->f0x1a4_f32;
        local_f4 = as_u32(v20);
        local_f8 = as_u32(v21);
        local_f0 = as_u32(v22);
        v25 = v20 * v16 + v21 * v17 + v22 * v15;
        if (!(v25 >= v24)) {
            v26 = (void *)this + ((uint64_t)(a2 == v19) + 22) * 12;
            v27 = (struct s_141895230_34 *)sub_1417bdbe0(v2, &local_e8, v26);
            v28 = a2 == v14;
            v29 = v28 ? (uint64_t)&local_108 : (uint64_t)&local_f8;
            v30 = v28 ? (uint64_t)&local_f8 : (uint64_t)&local_108;
            v31 = v27->f0x4_f32 + a2->f0x120_f32 + v4;
            v32 = v27->f0x8_f32 + a2->f0x124_f32 + v5;
            v33 = v27->f0x0_f32 + a2->f0x11c_f32 + v3;
            v34 = *(float_u *)(v30 + 8);
            v35 = *(float_u *)v30;
            v36 = *(float_u *)(v30 + 4);
            v37 = this->f0x1a8_f32;
            v38 = 1.0f / f32_sqrt(1.0f - v25 * v25);
            v39 = (*(float_u *)(v29 + 8) - v34 * v25) * v38 * v37;
            v40 = (*(float_u *)v29 - v35 * v25) * v38 * v37 + v24 * v35;
            local_e4 = as_u32((*(float_u *)(v29 + 4) - v36 * v25) * v38 * v37 + v24 * v36);
            local_e8 = as_u32(v40);
            local_e0 = as_u32(v39 + v24 * v34);
            sub_141895930(local_c8, v29, &local_e8);
            sub_1409618e0(local_c8, &local_f8, v2);
            v41 = as_f32(local_f8);
            v42 = as_f32(local_f4);
            v43 = as_f32(local_f0);
            v44 = as_f32(local_ec);
            v45 = f32_sqrt(v41 * v41 + v42 * v42 + v43 * v43 + v44 * v44);
            if (f32_lessgreater(v45, v8)) {
                v46 = 1.0f / v45;
                v41 = v41 * v46;
                v42 = v42 * v46;
                v43 = v43 * v46;
                v44 = v44 * v46;
                local_f8 = as_u32(v41);
                local_f4 = as_u32(v42);
                local_f0 = as_u32(v43);
                local_ec = as_u32(v44);
            }
            v47 = (struct s_141895230_35 *)sub_1417bdbe0(&local_f8, &local_e8, v26);
            v48 = v33 - v47->f0x0_f32;
            v49 = v31 - v47->f0x4_f32;
            v50 = v32 - v47->f0x8_f32;
            *(float_u *)local_d8 = v41;
            *(float_u *)&local_d8[4] = v42;
            local_128 = as_u32(v48);
            local_124 = as_u32(v49);
            local_120 = as_u32(v50);
            *(float_u *)&local_d8[8] = v43;
            *(float_u *)&local_d8[12] = v44;
            sub_14186c650(a2, &local_128, local_d8);
            return;
        }
    }
    if (v9 != 0) {
        sub_14186c5f0(a2, &local_128);
    }
    return;
}
